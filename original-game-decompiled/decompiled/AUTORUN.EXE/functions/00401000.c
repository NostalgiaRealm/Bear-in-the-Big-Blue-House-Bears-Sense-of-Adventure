/* AUTORUN.EXE 00401000 FUN_00401000 | reconstructed */

int __fastcall FUN_00401000(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040f9c7;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00407550(param_1);
  local_4 = 0;
  FUN_00407260((undefined4 *)(param_1 + 0x48));
  local_4._0_1_ = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_00405fb0((undefined1 *)(param_1 + 0x78));
  local_4._0_1_ = 2;
  FUN_004031e0((undefined4 *)(param_1 + 0x90));
  local_4._0_1_ = 3;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined2 *)(param_1 + 0xe4) = 0xffff;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  puVar1 = operator_new(8);
  local_4._0_1_ = 4;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00406900(puVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  *(undefined4 **)(param_1 + 0xb4) = puVar1;
  piVar2 = (int *)FUN_004016f0(param_1);
  pvVar3 = (void *)0x0;
  (**(code **)(*piVar2 + 0x20))(100,100,0);
  piVar2 = (int *)FUN_004016f0(param_1);
  (**(code **)(*piVar2 + 0x34))(0x90840000);
  FUN_00404700();
  ExceptionList = pvVar3;
  return param_1;
}

