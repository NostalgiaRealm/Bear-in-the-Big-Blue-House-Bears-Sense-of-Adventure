/* Tibere.exe 00467680 FUN_00467680 | reconstructed */

uint __thiscall FUN_00467680(void *this,int param_1)

{
  void *this_00;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_24 [8];
  undefined4 auStack_1c [4];
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a82a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = FUN_00464f30(this,param_1);
  cVar1 = (char)uVar2;
  if (((cVar1 == '\0') && (*(int *)(param_1 + 0x30) == -1)) &&
     (uVar2 = CONCAT31((int3)(uVar2 >> 8),*(char *)((int)this + 0x70)),
     *(char *)((int)this + 0x70) != '\0')) {
    this_00 = (void *)(param_1 + 0x10);
    uVar2 = (**(code **)(*(int *)this + 0xcc))(param_1,this_00,1);
    if ((char)uVar2 != '\0') {
      if (*(char *)((int)this + 0x71) == '\0') {
        uVar3 = (**(code **)(*(int *)this + 0x140))(this_00);
        if ((char)uVar3 != '\0') {
          iVar4 = (**(code **)(*(int *)this + 0x70))(auStack_24);
          pcStack_8 = (code *)0x0;
          uVar3 = FUN_0040aa90(this_00,auStack_1c,iVar4);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
          uVar3 = (**(code **)(*(int *)this + 0x148))(uVar3);
        }
      }
      else {
        uVar3 = (**(code **)(*(int *)this + 0x144))();
        if ((char)uVar3 != '\0') {
          uVar3 = (**(code **)(*(int *)this + 0x14c))(this_00);
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}

