/* BEAR.EXE 00483b50 FUN_00483b50 | reconstructed */

void __fastcall FUN_00483b50(int *param_1)

{
  code *pcVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afc76;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar2 = FUN_00473000(0xd4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00483500((undefined4 *)puVar2);
  }
  param_1[0x10] = (int)puVar3;
  puVar2 = FUN_00473000(0xb4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 1;
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00481610((undefined4 *)puVar2);
  }
  uVar4 = 0;
  local_4 = 0xffffffff;
  pcVar1 = *(code **)(*param_1 + 0xac);
  param_1[0x11] = (int)puVar3;
  (*pcVar1)(puVar3);
  (*pcVar1)(param_1[0x10],0);
  *unaff_FS_OFFSET = uVar4;
  return;
}

