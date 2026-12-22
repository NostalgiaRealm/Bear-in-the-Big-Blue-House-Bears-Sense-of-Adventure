/* Tibere.exe 00460870 FUN_00460870 | reconstructed */

void __thiscall FUN_00460870(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *this_00;
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uStack_3c;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a7aa3;
  local_c = ExceptionList;
  iVar4 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 0xcc) == 0) {
    ExceptionList = &local_c;
    this_00 = FUN_0046f980(0xcc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (this_00 == (ushort *)0x0) {
      this_00 = (ushort *)0x0;
    }
    else {
      FUN_0047db20((undefined4 *)this_00);
      *(undefined ***)(this_00 + 0x5e) = &PTR_FUN_004b3b1c;
      this_00[0x62] = 0;
      this_00[99] = 0;
      this_00[0x60] = 0;
      this_00[0x61] = 0;
      this_00[100] = 0;
      this_00[0x65] = 0;
      *(undefined ***)this_00 = &PTR_FUN_004b3a30;
    }
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_0047dda0(this_00,&PTR_FUN_004ab310,0x96,300);
    (**(code **)(*(int *)this_00 + 0x78))();
    FUN_004769d0(&uStack_3c,s_Add_SubEntry_004c59d8);
    FUN_00481fe0(this_00);
    FUN_004769d0(&uStack_3c,s_Play_Entry_004c59cc);
    FUN_00481fe0(this_00);
    FUN_004769d0(&uStack_3c,s____________004c5910);
    FUN_00481fe0(this_00);
    if (0 < *(int *)(*(int *)((int)this + 0xb0) + 0x38 + param_3 * 0x44)) {
      do {
        uStack_3c = 0x4609c4;
        iVar2 = iVar4;
        iVar1 = FUN_00462960((void *)((int)this + 0xa4),param_3);
        iVar2 = FUN_004627c0((void *)(iVar1 + 0x34),iVar2);
        pcVar3 = (char *)FUN_004600f0(iVar2 + 8);
        FUN_004769d0(&uStack_3c,pcVar3);
        FUN_00481fe0(this_00);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(*(int *)((int)this + 0xb0) + 0x38 + param_3 * 0x44));
    }
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)((int)this + 0xcc) = 4;
  }
  ExceptionList = local_c;
  return;
}

