/* BEAR.EXE 0046a8a0 FUN_0046a8a0 | reconstructed */

char __thiscall FUN_0046a8a0(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_24 [8];
  undefined4 auStack_1c [4];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ae090;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  cVar2 = FUN_00467f80(this,param_1);
  if (((cVar2 == '\0') && (*(int *)(param_1 + 0x30) == -1)) && (*(char *)((int)this + 0x70) != '\0')
     ) {
    iVar1 = *(int *)this;
    this_00 = (void *)(param_1 + 0x10);
    cVar3 = (**(code **)(iVar1 + 0xcc))(param_1,this_00,1);
    if (cVar3 != '\0') {
      if (*(char *)((int)this + 0x71) == '\0') {
        cVar2 = (**(code **)(iVar1 + 0x140))(this_00);
        if (cVar2 != '\0') {
          iVar4 = (**(code **)(iVar1 + 0x70))(auStack_24);
          pcStack_8 = (code *)0x0;
          uVar5 = FUN_0040b430(this_00,auStack_1c,iVar4);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
          (**(code **)(iVar1 + 0x148))(uVar5);
          cVar2 = '\x01';
          goto LAB_0046a95e;
        }
      }
      else {
        cVar2 = (**(code **)(iVar1 + 0x144))();
        if (cVar2 != '\0') {
          (**(code **)(iVar1 + 0x14c))(this_00);
          cVar2 = '\x01';
          goto LAB_0046a95e;
        }
      }
      cVar2 = '\x01';
    }
  }
LAB_0046a95e:
  *unaff_FS_OFFSET = local_c;
  return cVar2;
}

