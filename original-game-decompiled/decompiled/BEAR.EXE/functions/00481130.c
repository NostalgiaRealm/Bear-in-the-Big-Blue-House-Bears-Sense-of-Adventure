/* BEAR.EXE 00481130 FUN_00481130 | reconstructed */

undefined4 __thiscall FUN_00481130(void *this,void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af998;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  piVar1 = *(int **)((int)this + 8);
  FUN_0040b430(param_1,local_18,(int)this + 0x74);
  local_4 = 0;
  FUN_00467440(this);
  local_4 = 0xffffffff;
  local_18[0] = &PTR_FUN_004b11d0;
  uVar2 = (**(code **)(*piVar1 + 0x148))(*(undefined4 *)((int)this + 0x80));
  *unaff_FS_OFFSET = unaff_ESI;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

