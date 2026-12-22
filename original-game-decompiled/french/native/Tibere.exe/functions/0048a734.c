/* Tibere.exe 0048a734 FUN_0048a734 | reconstructed */

bool FUN_0048a734(uint param_1,uint param_2)

{
  uint *puVar1;
  ushort *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
  puVar1 = FUN_0048a6fe(param_1,param_2);
  if (puVar1 != (uint *)0x0) {
    puVar2 = FUN_0046f980(0x10,(uint *)"sevt.cpp",0x11a,0);
    FUN_0048a798((int *)puVar2,(int *)puVar1[3]);
    *(uint *)(puVar2 + 6) = puVar1[3];
    puVar1[3] = (uint)puVar2;
    DAT_004ccfdc = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
  return puVar1 != (uint *)0x0;
}

