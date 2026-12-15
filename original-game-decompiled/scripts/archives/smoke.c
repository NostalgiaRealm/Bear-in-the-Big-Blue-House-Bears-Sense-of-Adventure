/* Disc inspection only. Feed original SMK2 streams through libsmacker. */
#include "smacker.h"
#include <assert.h>
#include <openssl/evp.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
static void printsum(EVP_MD_CTX *ctx) {
  unsigned char out[32];
  assert(EVP_DigestFinal_ex(ctx,out,NULL));
  for (int i=0;i<32;i++)printf("%02x",out[i]);
  EVP_MD_CTX_free(ctx);
}
int main(int argc,char **argv){
  assert(argc==2);
  smk movie=smk_open_file(argv[1],SMK_MODE_MEMORY);
  assert(movie);
  unsigned long n,w,h,rate[7];
  unsigned char audio,ch[7],bits[7];
  double us;
  smk_info_all(movie,NULL,&n,&us);
  smk_info_video(movie,&w,&h,NULL);
  smk_info_audio(movie,&audio,ch,bits,rate);
  assert(audio==0||(audio==1&&bits[0]==16&&rate[0]==22050&&ch[0]==1));
  smk_enable_all(movie,SMK_VIDEO_TRACK|audio);
  EVP_MD_CTX *v=EVP_MD_CTX_new(),*p=EVP_MD_CTX_new(),*a=EVP_MD_CTX_new();
  EVP_DigestInit_ex(v,EVP_sha256(),NULL);
  EVP_DigestInit_ex(p,EVP_sha256(),NULL);
  EVP_DigestInit_ex(a,EVP_sha256(),NULL);
  unsigned long bytes=0;
  for(unsigned long i=0;i<n;i++){
    int result=i?smk_next(movie):smk_first(movie);
    assert(result==(i+1==n?SMK_LAST:SMK_MORE));
    EVP_DigestUpdate(v,smk_get_video(movie),w*h);
    EVP_DigestUpdate(p,smk_get_palette(movie),768);
    if(audio){
      unsigned long len=smk_get_audio_size(movie,0);
      if(len)EVP_DigestUpdate(a,smk_get_audio(movie,0),len);
      bytes+=len;
    }
  }
  printf("%s\t%lu\t%lu\t%lu\t%.0f\t%lu\t",argv[1],w,h,n,us,bytes);
  printsum(v);putchar('\t');printsum(p);putchar('\t');printsum(a);putchar('\n');
  smk_close(movie);
}
