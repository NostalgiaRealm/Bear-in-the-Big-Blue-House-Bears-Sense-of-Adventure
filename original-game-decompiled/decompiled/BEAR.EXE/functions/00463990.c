/* BEAR.EXE 00463990 FUN_00463990 | reconstructed */

void __fastcall FUN_00463990(int param_1)

{
  ushort *this;
  char *pcVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  short sStack_14;
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004ad79b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar2 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0xcc) == 0) {
    uStack_44 = 0x4639d7;
    this = FUN_00473000(0xc4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (this == (ushort *)0x0) {
      this = (ushort *)0x0;
    }
    else {
      FUN_00481610((undefined4 *)this);
      *(undefined ***)(this + 0x5a) = &PTR_FUN_004b9ad4;
      this[0x5e] = 0;
      this[0x5f] = 0;
      this[0x5c] = 0;
      this[0x5d] = 0;
      this[0x60] = 0;
      this[0x61] = 0;
      *(undefined ***)this = &PTR_FUN_004b99e8;
    }
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00481a50(this,&PTR_FUN_004b1000,0x96,300);
    (**(code **)(*(int *)this + 0x78))();
    FUN_0047a190(auStack_48,s_Edit_Sprite_004ca938);
    FUN_00487130(this);
    FUN_0047a190(auStack_48,s_Add_Entry_004ca92c);
    FUN_00487130(this);
    FUN_0047a190(auStack_48,s____________004ca920);
    FUN_00487130(this);
    FUN_0047a110(&local_1c);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
    if (0 < *(int *)(param_1 + 0xa8)) {
      iVar3 = 0;
      do {
        FUN_0047a310(&local_1c,iVar3 + 0x20 + *(int *)(param_1 + 0xb0));
        if (sStack_14 == 0) {
          FUN_0047a2f0(&local_1c,s____EMPTY____004ca914);
        }
        pcVar1 = (char *)FUN_00463b80((int)&local_1c);
        FUN_0047a190(auStack_48,pcVar1);
        FUN_00487130(this);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar2 < *(int *)(param_1 + 0xa8));
    }
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)(param_1 + 0xcc) = 2;
    local_4 = local_4 & 0xffffff00;
    FUN_0047a240(&local_18);
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

