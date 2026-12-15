#include "StormLib.h"
#include <cassert>
#include <cstdio>
#include <vector>
#include <string>
#include <fstream>
#include <filesystem>
namespace fs=std::filesystem;
int main(int argc,char **argv){
  assert(argc>=2);
  auto prefix=fs::path("blocks")/fs::path(argv[1]).stem();
  fs::create_directories(prefix);
  HANDLE mpq;
  assert(SFileOpenArchive(argv[1],0,MPQ_OPEN_READ_ONLY,&mpq));
  fprintf(stderr,"%s listfile=%d\n",argv[1],SFileHasFile(mpq,"(listfile)"));
  SFILE_FIND_DATA data;
  HANDLE find=SFileFindFirstFile(mpq,"*",&data,argc>2?argv[2]:nullptr);
  assert(find);
  do {
    HANDLE member;
    assert(SFileOpenFileEx(mpq,data.cFileName,SFILE_OPEN_FROM_MPQ,&member));
    ULONGLONG pos;
    assert(SFileGetFileInfo(member,SFileInfoByteOffset,&pos,sizeof(pos),nullptr));
    const auto &h=((TMPQArchive*)mpq)->pHashTable[data.dwHashIndex];
    assert(h.dwBlockIndex==data.dwBlockIndex);
    printf("%u\t%u\t%08x\t%08x\t%llu\t%u\t%u\t%08x\t%s\n",data.dwBlockIndex, data.dwHashIndex,h.dwHashCheck1,h.dwHashCheck2,(unsigned long long)pos,data.dwCompSize,data.dwFileSize,data.dwFileFlags,data.cFileName);
    std::vector<char> bytes(data.dwFileSize);
    DWORD actual;
    if(!SFileReadFile(member,bytes.data(),data.dwFileSize,&actual,nullptr)||actual!=data.dwFileSize){
      fprintf(stderr,"Read error %d %u %u\n",data.dwBlockIndex,actual,data.dwFileSize);
      return 2;
    }
    char name[64]; snprintf(name,sizeof(name),"%04u.bin",data.dwBlockIndex);
    auto dest=prefix/name;
    if(argc==2){
      std::ofstream out(dest,std::ios::binary);
      out.write(bytes.data(),bytes.size());
      out.close();
      assert(out);
    }else{
      std::vector<char> prior(bytes.size());
      std::ifstream in(dest,std::ios::binary);
      in.read(prior.data(),prior.size());
      assert(in && prior==bytes);
    }
    SFileCloseFile(member);
  }while(SFileFindNextFile(find,&data));
  SFileFindClose(find);
  SFileCloseArchive(mpq);
}
