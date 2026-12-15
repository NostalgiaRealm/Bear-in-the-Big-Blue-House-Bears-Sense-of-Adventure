/* BEAR.EXE 0048f956 FUN_0048f956 | reconstructed */

bool FUN_0048f956(uint param_1,uint param_2)

{
  uint *puVar1;
  ushort *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
  puVar1 = FUN_0048f920(param_1,param_2);
  if (puVar1 != (uint *)0x0) {
    puVar2 = FUN_00473000(0x10,(uint *)"sevt.cpp",0x11a,0);
    FUN_0048f9ba((int *)puVar2,(int *)puVar1[3]);
    *(uint *)(puVar2 + 6) = puVar1[3];
    puVar1[3] = (uint)puVar2;
    DAT_004d1f7c = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
  return puVar1 != (uint *)0x0;
}

