/* BEAR.EXE 004828f0 FUN_004828f0 | reconstructed */

void __fastcall FUN_004828f0(void *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_24;
  undefined1 *local_20;
  int local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afb10;
  *unaff_FS_OFFSET = &local_c;
  uVar1 = DAT_004cafe4;
  if (*(int *)((int)param_1 + 0x44) == 0) {
    FUN_00482a10((int)param_1);
    *unaff_FS_OFFSET = local_c;
    return;
  }
  local_20 = (undefined1 *)(*(int *)((int)param_1 + 100) - *(int *)((int)param_1 + 0x5c));
  local_1c = *(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 0x60);
  local_24 = &PTR_FUN_004b1000;
  local_4 = 0;
  if (((local_20 != (undefined1 *)0x0) && (local_1c != 0)) && (*(int *)((int)param_1 + 0x40) == 0))
  {
    uVar2 = (int)local_20 * local_1c;
    puVar3 = FUN_00473000(uVar2,(uint *)s_D__work_stucco_code_Drawable_Tex_004caff4,0x126,0);
    FUN_004968cd(puVar3,uVar2,(byte)uVar1);
    local_18 = &PTR_FUN_004b1000;
    local_14 = 0;
    local_10 = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00482b40(param_1,puVar3,local_20,(int)&local_18,(int)&local_24);
    FUN_0048a8e2((int)puVar3,(int)local_20,local_1c,8,(ushort *)0x0,uVar1,
                 (int *)((int)param_1 + 0x40));
    FUN_004738ac(puVar3,(uint *)s_D__work_stucco_code_Drawable_Tex_004caff4,0x12d);
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

