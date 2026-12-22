/* Tibere.exe 00404ba0 FUN_00404ba0 | reconstructed */

void __fastcall FUN_00404ba0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a579e;
  local_c = ExceptionList;
  iVar5 = *(int *)(param_1 + 8);
  puVar4 = (ushort *)0x0;
  iVar2 = *(int *)(param_1 + 4) + 1;
  local_4 = 0;
  if (iVar5 < iVar2) {
    if (iVar5 == 0) {
      ExceptionList = &local_c;
      if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
        ExceptionList = &local_c;
        (**(code **)**(undefined4 **)(param_1 + 0xc))(3);
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      *(undefined4 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 8) = 1;
      puVar4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 1;
      if (puVar4 == (ushort *)0x0) {
        local_4 = (uint)local_4._1_3_ << 8;
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      else {
        puVar4[0] = 1;
        puVar4[1] = 0;
        FUN_004991e0(puVar4 + 2,0xc,1,FUN_00476970);
        local_4 = (uint)local_4._1_3_ << 8;
        *(ushort **)(param_1 + 0xc) = puVar4 + 2;
      }
    }
    else {
      ExceptionList = &local_c;
      *(int *)(param_1 + 8) = iVar5 * 2;
      if (iVar5 * 2 < iVar2) {
        *(int *)(param_1 + 8) = iVar2;
      }
      iVar5 = *(int *)(param_1 + 8);
      puVar1 = *(undefined4 **)(param_1 + 0xc);
      puVar3 = FUN_0046f980(iVar5 * 0xc + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      local_4._0_1_ = 2;
      if (puVar3 != (ushort *)0x0) {
        puVar4 = puVar3 + 2;
        *(int *)puVar3 = iVar5;
        FUN_004991e0(puVar4,0xc,iVar5,FUN_00476970);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(ushort **)(param_1 + 0xc) = puVar4;
      if ((0 < *(int *)(param_1 + 4)) && (iVar5 = 0, 0 < *(int *)(param_1 + 4))) {
        iVar2 = 0;
        do {
          FUN_00476b20((void *)(*(int *)(param_1 + 0xc) + iVar2),iVar2 + (int)puVar1);
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0xc;
        } while (iVar5 < *(int *)(param_1 + 4));
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(3);
      }
    }
  }
  else {
    ExceptionList = &local_c;
    *(int *)(param_1 + 4) = iVar2;
  }
  FUN_00476b20((void *)(*(int *)(param_1 + 0xc) + -0xc + *(int *)(param_1 + 4) * 0xc),
               (int)&stack0x00000004);
  local_4 = 0xffffffff;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  ExceptionList = local_c;
  return;
}

