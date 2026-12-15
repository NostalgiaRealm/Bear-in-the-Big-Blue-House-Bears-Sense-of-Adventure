// @category Bear
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.util.*;
import java.nio.file.*;
import java.io.*;

public class BearExport extends GhidraScript {
    Path dir;
    Listing listing;
    PrintWriter table(String name, String header) throws Exception {
        PrintWriter out = new PrintWriter(Files.newBufferedWriter(dir.resolve(name)));
        out.println(header);
        return out;
    }
    void row(PrintWriter out, Object ...values) {
        StringJoiner line = new StringJoiner("\t");
        for (Object s : values) line.add(String.valueOf(s).replace('\t',' ').replace('\r',' ').replace('\n',' '));
        out.println(line);
    }
    String owner(Address a) {
        Function f=currentProgram.getFunctionManager().getFunctionContaining(a);
        return f==null ? "" : f.getEntryPoint().toString();
    }
    public void run() throws Exception {
        dir=Paths.get(getScriptArgs()[0]); Files.createDirectories(dir.resolve("functions"));
        listing=currentProgram.getListing();
        Files.writeString(dir.resolve("analysis.txt"),currentProgram.getExecutableSHA256()+"\n"+ghidra.framework.Application.getApplicationVersion()+"\n"+currentProgram.getLanguageID()+"\n");
        var dc=new DecompInterface();
        dc.toggleSyntaxTree(false);
        dc.toggleCCode(true);
        if (!dc.openProgram(currentProgram)) throw new IOException(dc.getLastMessage());
        try (var index=table("functions.tsv","address\tname\tstatus\tbytes\tranges\tsignature\tnote");
             var all=table("reconstructed.c","/* Reconstructed Ghidra pseudocode. Inferred types and names. "+currentProgram.getExecutableSHA256()+" */")) {
            int n=0;
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                monitor.checkCancelled();
                if (f.isExternal()) continue;
                Address start=f.getEntryPoint();
                StringJoiner ranges=new StringJoiner(",");
                for (AddressRange r : f.getBody()) ranges.add(r.getMinAddress()+"-"+r.getMaxAddress());
                String body="", note="";
                for (int timeout : new int[]{40,160}) {
                    var r=dc.decompileFunction(f, timeout, monitor);
                    note=r.getErrorMessage();
                    if (r.decompileCompleted() && r.getDecompiledFunction()!=null) body=r.getDecompiledFunction().getC();
                    if (body!=null && !body.isBlank()) break;
                    dc.flushCache();
                }
                boolean ok=body!=null && !body.isBlank();
                row(index,start,f.getName(true),ok?"decompiled":"failed",f.getBody().getNumAddresses(),ranges,f.getSignature(),note);
                String text="/* "+currentProgram.getName()+" "+start+" "+f.getName(true)+" | reconstructed */\n"+(ok?body:"/* see assembly.tsv */\n");
                all.println(text);
                Files.writeString(dir.resolve("functions/"+start+".c"),text);
                if (++n%100==0) { index.flush(); all.flush(); println("Functions: "+n); }
            }
        } finally { dc.dispose(); }
        try(var asm=table("assembly.tsv","address\tbytes\towner\ttext");
            var flow=table("control.tsv","address\towner\tflow\tcomputed\ttargets\ttext");
            var refs=table("refs.tsv","from\tto\towner\ttype\toperand\tsource");
            var sym=table("symbols.tsv","address\ttype\tname\tprovenance");
            var data=table("data.tsv","address\tbytes\ttype\tvalue");
            var issues=table("bookmarks.tsv","address\ttype\tcategory\tcomment")) {
            var rm=currentProgram.getReferenceManager();
            for (Instruction i:listing.getInstructions(true)) {
                var a=i.getAddress(); var t=i.getFlowType(); String f=owner(a);
                row(asm,a,HexFormat.of().formatHex(i.getBytes()),f,i);
                if(t.isCall() || t.isJump()) {
                    StringJoiner targets=new StringJoiner(",");
                    for(Address dest:i.getFlows()) targets.add(dest.toString());
                    row(flow,a,f,t,t.isComputed(),targets,i);
                }
            }
            var sources=rm.getReferenceSourceIterator(currentProgram.getMemory(),true);
            while(sources.hasNext()){
                Address a=sources.next(); String f=owner(a);
                for(Reference r:rm.getReferencesFrom(a)) row(refs,a,r.getToAddress(),f,r.getReferenceType(),r.getOperandIndex(),r.getSource());
            }
            for(Symbol s:currentProgram.getSymbolTable().getAllSymbols(true)) row(sym,s.getAddress(),s.getSymbolType(),s.getName(true),s.getSource());
            for(Data d:listing.getDefinedData(true)) row(data,d.getAddress(),d.getLength(),d.getDataType().getName(),d.getDefaultValueRepresentation());
            var bookmarks=currentProgram.getBookmarkManager().getBookmarksIterator();
            while(bookmarks.hasNext()){var x=bookmarks.next(); row(issues,x.getAddress(),x.getTypeString(),x.getCategory(),x.getComment());}
        }
        println("BEAR EXPORT OK "+currentProgram.getName());
    }
}
