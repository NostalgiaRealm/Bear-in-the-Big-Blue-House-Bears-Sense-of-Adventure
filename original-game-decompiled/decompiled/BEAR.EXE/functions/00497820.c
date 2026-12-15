/* BEAR.EXE 00497820 FUN_00497820 | reconstructed */

void __thiscall FUN_00497820(void *this,uint param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0678;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  if ((*(undefined1 **)((int)this + 0x10) != (undefined1 *)0x0) && (param_1 != 0)) {
    puVar1 = *(undefined4 **)(param_3 + 4);
    iVar5 = *(int *)(param_3 + 8);
    local_4 = 0;
    if (((int)puVar1 < param_4[2]) && (iVar5 < param_4[3])) {
      iVar2 = *(int *)((int)this + 8);
      puVar3 = (undefined4 *)*param_4;
      if ((int)puVar3 < (int)puVar1 + iVar2) {
        iVar4 = param_4[1];
        if (iVar4 < iVar5 + *(int *)((int)this + 0xc)) {
          local_18 = iVar4;
          if (iVar4 <= iVar5) {
            local_18 = iVar5;
          }
          local_1c = puVar3;
          if ((int)puVar3 <= (int)puVar1) {
            local_1c = puVar1;
          }
          local_28 = (iVar4 - iVar5 < 0) - 1 & iVar4 - iVar5;
          local_2c = ((int)puVar3 - (int)puVar1 < 0) - 1 & (int)puVar3 - (int)puVar1;
          iVar5 = param_4[3] - iVar5;
          local_20 = *(int *)((int)this + 0xc) + -1;
          if (iVar5 <= local_20) {
            local_20 = iVar5;
          }
          iVar5 = param_4[2] - (int)puVar1;
          local_24 = iVar2 + -1;
          if (iVar5 <= iVar2 + -1) {
            local_24 = iVar5;
          }
          FUN_00497f20(param_1,*(undefined1 **)((int)this + 0x10),local_1c,local_18,param_2,iVar2,
                       (int *)&local_2c,*(byte **)((int)this + 0x14));
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

