/* BEAR.EXE 0047bd10 FUN_0047bd10 | reconstructed */

undefined4 __fastcall FUN_0047bd10(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0047a3a0((int)param_1);
  if (0 < iVar1) {
    puVar2 = FUN_0047a070(param_1,0,iVar1);
    FUN_00479e10(param_1,(char *)puVar2[1],*(ushort *)(puVar2 + 2));
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    return 1;
  }
  return 0;
}

