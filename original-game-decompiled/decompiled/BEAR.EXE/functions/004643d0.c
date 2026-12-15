/* BEAR.EXE 004643d0 FUN_004643d0 | reconstructed */

void __thiscall FUN_004643d0(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *this_00;
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_3c;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ad853;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar4 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 0xcc) == 0) {
    this_00 = FUN_00473000(0xc4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (this_00 == (ushort *)0x0) {
      this_00 = (ushort *)0x0;
    }
    else {
      FUN_00481610((undefined4 *)this_00);
      *(undefined ***)(this_00 + 0x5a) = &PTR_FUN_004b9ad4;
      this_00[0x5e] = 0;
      this_00[0x5f] = 0;
      this_00[0x5c] = 0;
      this_00[0x5d] = 0;
      this_00[0x60] = 0;
      this_00[0x61] = 0;
      *(undefined ***)this_00 = &PTR_FUN_004b99e8;
    }
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00481a50(this_00,&PTR_FUN_004b1000,0x96,300);
    (**(code **)(*(int *)this_00 + 0x78))();
    FUN_0047a190(&uStack_3c,s_Add_SubEntry_004ca9e8);
    FUN_00487130(this_00);
    FUN_0047a190(&uStack_3c,s_Play_Entry_004ca9dc);
    FUN_00487130(this_00);
    FUN_0047a190(&uStack_3c,s____________004ca920);
    FUN_00487130(this_00);
    if (0 < *(int *)(param_3 * 0x44 + 0x38 + *(int *)((int)this + 0xb0))) {
      do {
        uStack_3c = 0x464526;
        iVar2 = iVar4;
        iVar1 = FUN_004645c0((void *)((int)this + 0xa4),param_3);
        iVar2 = FUN_004645b0((void *)(iVar1 + 0x34),iVar2);
        pcVar3 = (char *)FUN_00463b80(iVar2 + 8);
        FUN_0047a190(&uStack_3c,pcVar3);
        FUN_00487130(this_00);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_3 * 0x44 + 0x38 + *(int *)((int)this + 0xb0)));
    }
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)((int)this + 0xcc) = 4;
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

