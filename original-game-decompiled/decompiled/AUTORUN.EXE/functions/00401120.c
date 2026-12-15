/* AUTORUN.EXE 00401120 FUN_00401120 | reconstructed */

void __fastcall FUN_00401120(int param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0040fa0c;
  pvStack_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if (*(undefined4 **)(param_1 + 0xb4) != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)**(undefined4 **)(param_1 + 0xb4))(1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0xb8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00403b30(puVar1);
    FUN_004077f0(puVar1);
  }
  FUN_004077f0(*(LPVOID *)(param_1 + 0xd0));
  pvVar2 = *(LPVOID *)(param_1 + 0x74);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_00405fd0((int)pvVar2);
    FUN_004077f0(pvVar2);
  }
  if (*(undefined4 **)(param_1 + 0xbc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xbc))(1);
  }
  local_4._0_1_ = 2;
  FUN_00403210((undefined4 *)(param_1 + 0x90));
  local_4._0_1_ = 1;
  FUN_00405fd0(param_1 + 0x78);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00407290((undefined4 *)(param_1 + 0x48));
  local_4 = 0xffffffff;
  FUN_004075b0(param_1);
  ExceptionList = pvStack_c;
  return;
}

