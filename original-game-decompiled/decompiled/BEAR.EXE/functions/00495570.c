/* BEAR.EXE 00495570 FUN_00495570 | reconstructed */

void __thiscall FUN_00495570(void *this,int param_1,int param_2,int *param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0598;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_44 = &PTR_FUN_004b1000;
  local_40 = *(undefined4 *)((int)this + 0x40);
  local_3c = *(undefined4 *)((int)this + 0x44);
  local_4 = 0;
  FUN_004014c0(param_4,&local_38,(int)&local_44);
  iVar1 = param_3[2];
  if (local_34 <= iVar1) {
    iVar2 = param_3[3];
    if (local_30 <= iVar2) {
      iVar3 = *param_3;
      local_24 = *(int *)((int)this + 0x28) + local_34;
      if (iVar3 <= local_24) {
        iVar4 = param_3[1];
        local_20 = *(int *)((int)this + 0x2c) + local_30;
        if (iVar4 <= local_20) {
          local_28 = iVar4;
          if (iVar4 <= local_30) {
            local_28 = local_30;
          }
          local_2c = iVar3;
          if (iVar3 <= local_34) {
            local_2c = local_34;
          }
          if (iVar2 <= local_20) {
            local_20 = iVar2;
          }
          if (iVar1 <= local_24) {
            local_24 = iVar1;
          }
          local_18 = (iVar4 - local_30 < 0) - 1 & iVar4 - local_30;
          local_1c = (iVar3 - local_34 < 0) - 1 & iVar3 - local_34;
          local_10 = *(int *)((int)this + 0x2c);
          if (iVar2 - local_30 <= *(int *)((int)this + 0x2c)) {
            local_10 = iVar2 - local_30;
          }
          iVar2 = *(int *)((int)this + 0x28);
          local_14 = iVar2;
          if (iVar1 - local_34 <= iVar2) {
            local_14 = iVar1 - local_34;
          }
          if (*(int *)((int)this + 0x50) == 0) {
            FUN_0048f427(param_1,&local_2c,(int *)0x0,param_2,*(int *)((int)this + 0x54),
                         (int *)&local_1c,(int *)0x0,iVar2,0,0xcc0020);
          }
          else {
            FUN_0048a69f(param_1,local_2c,local_28,param_2,(int *)&local_1c,
                         *(int *)((int)this + 0x54));
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

