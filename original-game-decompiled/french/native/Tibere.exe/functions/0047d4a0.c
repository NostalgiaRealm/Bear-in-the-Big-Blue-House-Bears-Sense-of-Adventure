/* Tibere.exe 0047d4a0 FUN_0047d4a0 | reconstructed */

undefined4 __thiscall FUN_0047d4a0(void *this,void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *unaff_ESI;
  undefined **local_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9a88;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 8);
  ExceptionList = &pvStack_c;
  FUN_0040aa90(param_1,local_18,(int)this + 0x74);
  local_4 = 0;
  FUN_004644e0(this);
  local_4 = 0xffffffff;
  local_18[0] = &PTR_FUN_004ab4e0;
  uVar2 = (**(code **)(*piVar1 + 0x148))(*(undefined4 *)((int)this + 0x80));
  ExceptionList = unaff_ESI;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

