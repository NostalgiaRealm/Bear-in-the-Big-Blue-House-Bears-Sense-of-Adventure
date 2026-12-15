/* BEAR.EXE 00493a50 FUN_00493a50 | reconstructed */

undefined4 * __thiscall FUN_00493a50(void *this,undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b03e9;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x24) = &PTR_FUN_004b1000;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined ***)((int)this + 0x30) = &PTR_FUN_004b1000;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_004b11f8;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  local_4 = 3;
  *(undefined ***)this = &PTR_FUN_004bc5c0;
  FUN_004938c0((int)this);
  puVar1 = param_2;
  FUN_00494d1d(&param_1,(char *)param_2,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  puVar2 = FUN_00494ab8(puVar1);
  *(ushort **)((int)this + 0x20) = puVar2;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x28) = iVar3;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x2c) = iVar3;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x34) = iVar3;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x38) = iVar3;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x40) = iVar3;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x44) = iVar3;
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x48) = iVar3 + *(int *)((int)this + 0x40);
  FUN_00494d1d(&param_1,(char *)puVar1,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
  iVar3 = FUN_0049d4e0((byte *)puVar1);
  *(int *)((int)this + 0x4c) = iVar3 + *(int *)((int)this + 0x44);
  *unaff_FS_OFFSET = local_c;
  return this;
}

