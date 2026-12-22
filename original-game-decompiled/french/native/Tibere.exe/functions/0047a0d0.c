/* Tibere.exe 0047a0d0 FUN_0047a0d0 | reconstructed */

undefined4 __thiscall FUN_0047a0d0(int param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  HANDLE pvVar2;
  
  puVar1 = param_3;
  if (*(char *)(param_1 + 8) != '\0') {
    pvVar2 = FUN_00487ede(*(ushort **)(param_1 + 0x2c),param_2,param_3,(int *)&param_3,0);
    if ((pvVar2 != (HANDLE)0x0) && (param_3 == puVar1)) {
      return 1;
    }
  }
  return 0;
}

