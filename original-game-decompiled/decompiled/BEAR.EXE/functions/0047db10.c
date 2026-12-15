/* BEAR.EXE 0047db10 FUN_0047db10 | reconstructed */

undefined4 __thiscall FUN_0047db10(int param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  puVar1 = param_3;
  if (*(char *)(param_1 + 8) != '\0') {
    bVar2 = FUN_0048d0eb(*(ushort **)(param_1 + 0x2c),param_2,param_3,(int *)&param_3,0);
    if ((CONCAT31(extraout_var,bVar2) != 0) && (param_3 == puVar1)) {
      return 1;
    }
  }
  return 0;
}

