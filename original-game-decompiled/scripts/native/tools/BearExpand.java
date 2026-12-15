// @category Bear
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.DoubleDataType;
import java.util.*;
import java.nio.file.*;
import java.io.*;

public class BearExpand extends GhidraScript {
    Listing listing;
    PrintWriter log;
    String mod;
    boolean prefix(Address a, int... pattern) throws Exception {
        for(int i=0;i<pattern.length;i++) if ((getByte(a.add(i))&255)!=pattern[i]) return false;
        return true;
    }
    int filler(Address a, long left) throws Exception {
        long off=a.getOffset();
        if (mod.equals("AUTORUN.EXE") && off==0x4054f8) return 312;
        if (mod.equals("SMACKW32.DLL") && off>=0x10012b51L) return (int)left;
        int b=getByte(a)&255;
        if(b==0xcc||b==0x90)return 1;
        if(b==0x56 && left>=8 && prefix(a,0x56,0x43,0x32,0x30,0x58,0x43,0x30,0x30)) return 8;
        if(left>=2 && (prefix(a,0x8b,0xff)||prefix(a,0x8b,0xc0)||prefix(a,0x87,0xc9)||prefix(a,0x87,0xdb))) return 2;
        if(left>=3 && (prefix(a,0x8d,0x49,0)||prefix(a,0x2e,0x8b,0xc0))) return 3;
        if(left>=4 && prefix(a,0x8d,0x64,0x24,0)) return 4;
        if(left>=7 && prefix(a,0x8d,0xa4,0x24,0,0,0,0)) return 7;
        if (b==0xeb && mod.equals("SMACKW32.DLL") && left>=4 && prefix(a.add(2),0x87,0xdb)) return 2;
        return 0;
    }
    void recover(Address a,String why) throws Exception {
        if (getFunctionContaining(a)!=null) return;
        try {
            var f=createFunction(a,null);
            log.println(a+"\t"+why+"\t"+(f==null?"unassigned":f.getBody().getNumAddresses()));
        } catch(Exception e) { log.println(a+"\t"+why+"\t"+e); }
    }
    public void run() throws Exception {
        mod=currentProgram.getName();
        listing=currentProgram.getListing();
        var out=Paths.get(getScriptArgs()[0]); Files.createDirectories(out);
        try(PrintWriter file=new PrintWriter(Files.newBufferedWriter(out.resolve("supplement.tsv")))){
            log=file;
            log.println("address\tevidence\tresult");
            AddressSet gaps=new AddressSet();
            // PE sections can have alignment bytes past VirtualSize. Keep these out of the code pass.
            var base=currentProgram.getImageBase();
            var pe=base.add(getInt(base.add(0x3c)));
            var first=pe.add(24+getShort(pe.add(20)));
            for(int j=0;j<getShort(pe.add(6));j++){
                var section=first.add(40*j);
                if((getInt(section.add(36))&0x20000000)==0) continue;
                var b=base.add(getInt(section.add(12)));
                gaps.add(b,b.add(Math.min(getInt(section.add(8)),getInt(section.add(16)))-1));
            }
            for(Instruction i:listing.getInstructions(true)) gaps.delete(i.getMinAddress(),i.getMaxAddress());
            for(Data d:listing.getDefinedData(true)) gaps.delete(d.getMinAddress(),d.getMaxAddress());
            for(AddressRange gap:gaps){
                var a=gap.getMinAddress(); var end=gap.getMaxAddress();
                while(a.compareTo(end)<=0){
                    monitor.checkCancelled();
                    var unit=listing.getCodeUnitContaining(a);
                    if(unit instanceof Instruction || (unit instanceof Data && ((Data)unit).isDefined())) { a=unit.getMaxAddress().add(1); continue; }
                    int skip=filler(a,end.subtract(a)+1);
                    if(skip>0){ a=a.add(skip); continue; }
                    boolean ok=disassemble(a);
                    log.println(a+"\tgap\t"+ok);
                    if(!ok || listing.getInstructionAt(a)==null)break;
                }
            }
            // Block returns to the middle of the same caller after a generated row kernel.
            if(mod.equals("BEAR.EXE")){
                // Caller 492181 pushes two doubles, uses ST0 then removes 16 bytes.
                // Override erroneous inferred __thiscall with overlapping ST0/stack inputs.
                var pow=getFunctionAt(toAddr(0x49f829));
                pow.updateFunction("__cdecl",new ReturnParameterImpl(DoubleDataType.dataType,currentProgram),
                    Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS,true,SourceType.USER_DEFINED,
                    new ParameterImpl("baseValue",DoubleDataType.dataType,currentProgram),
                    new ParameterImpl("exponent",DoubleDataType.dataType,currentProgram));
                var f=getFunctionAt(toAddr(0x48f1bd));
                var body=new AddressSet(f.getBody());
                body.add(toAddr(0x48f286),toAddr(0x48f295+2));
                f.setBody(body);
                log.println("0048f286\tgenerated row continuation\t0048f1bd");
            }
            println("Reconnecting address-taken functions");
            var rm=currentProgram.getReferenceManager();
            List<Address> starts=new ArrayList<>(), rest=new ArrayList<>();
            for(Instruction i:listing.getInstructions(true)){
                var a=i.getAddress();
                if(getFunctionContaining(a)!=null) continue;
                rest.add(a);
                for(Reference r:rm.getReferencesTo(a)){
                    if (r.getReferenceType().isCall() || r.getReferenceType().isData()) { starts.add(a); break; }
                }
            }
            for(Address a:starts) recover(a,"address or call reference");
            println("Reconnecting orphan blocks");
            for(Address a:rest) recover(a,"orphan code interval");
            log.flush();
        }
    }
}
