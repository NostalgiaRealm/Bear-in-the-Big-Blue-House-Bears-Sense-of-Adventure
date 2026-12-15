/* BEAR.EXE 004857e0 FUN_004857e0 | reconstructed */

void __thiscall FUN_004857e0(void *this,int param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afddb;
  *unaff_FS_OFFSET = &local_c;
  if ((*(int *)((int)this + 4) != param_1) || (*(int *)((int)this + 8) < *(int *)((int)this + 4))) {
    iVar1 = *(int *)((int)this + 0xc);
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00460890);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
    if (0 < param_1) {
      puVar2 = FUN_00473000(param_1 * 0x18 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4 = 0;
      if (puVar2 == (ushort *)0x0) {
        puVar3 = (ushort *)0x0;
      }
      else {
        puVar3 = puVar2 + 2;
        *(int *)puVar2 = param_1;
        FUN_0049d440(puVar3,0x18,param_1,FUN_00484e50);
      }
      *(ushort **)((int)this + 0xc) = puVar3;
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

