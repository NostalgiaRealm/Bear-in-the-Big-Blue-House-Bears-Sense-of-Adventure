/* BEAR.EXE 004864b0 FUN_004864b0 | reconstructed */

undefined4 * __thiscall FUN_004864b0(void *this,undefined4 param_1,uint *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  void *local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afee8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_10 = this;
  FUN_00495210(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_004bbb70;
  local_14 = param_1;
  FUN_00486430((int)this);
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  puVar1 = FUN_00494ab8(param_2);
  *(ushort **)((int)this + 0x20) = puVar1;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x28) = iVar2;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x2c) = iVar2;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x34) = iVar2;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x38) = iVar2;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x50) = iVar2;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x40) = iVar2;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x44) = iVar2;
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x48) = iVar2 + *(int *)((int)this + 0x40);
  FUN_00494d1d(&local_14,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar2 = FUN_0049d4e0((byte *)param_2);
  *(int *)((int)this + 0x4c) = iVar2 + *(int *)((int)this + 0x44);
  *unaff_FS_OFFSET = local_c;
  return this;
}

