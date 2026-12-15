/* KADETECT.DLL 10001010 supportsSSE | reconstructed */

bool supportsSSE(void)

{
  char cVar1;
  int *local_4;
  
                    /* 0x1010  1  supportsSSE */
  FUN_10001080(&local_4);
  cVar1 = (**(code **)(*local_4 + 0xc))();
  FUN_100012a0((int *)&local_4);
  return (bool)('\x01' - (cVar1 != '\x01'));
}

