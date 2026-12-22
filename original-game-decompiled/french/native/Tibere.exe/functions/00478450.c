/* Tibere.exe 00478450 FUN_00478450 | reconstructed */

undefined4 __fastcall FUN_00478450(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00476bb0((int)param_1);
  if (0 < iVar1) {
    puVar2 = FUN_004768d0(param_1,0,iVar1);
    FUN_00476660(param_1,(char *)puVar2[1],*(ushort *)(puVar2 + 2));
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    return 1;
  }
  return 0;
}

