/* Tibere.exe 00469f30 FUN_00469f30 | reconstructed */

void __fastcall FUN_00469f30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8558;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004b47f4;
  local_4 = 0;
  piVar4 = param_1 + 2;
  iVar2 = 0x100;
  do {
    if (*piVar4 != 0) {
      iVar3 = 0;
      do {
        puVar1 = *(undefined4 **)(*piVar4 + iVar3);
        if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
          (**(code **)*puVar1)(1);
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 < 0x400);
      if ((void *)*piVar4 != (void *)0x0) {
        FUN_00470210((void *)*piVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
    piVar4 = piVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_4 = 0xffffffff;
  FUN_004762f0(param_1);
  ExceptionList = pvStack_c;
  return;
}

