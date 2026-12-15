/* BEAR.EXE 00468260 FUN_00468260 | reconstructed */

uint __thiscall FUN_00468260(void *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  
  iVar1 = *(int *)this;
  pcVar2 = *(code **)(iVar1 + 0xcc);
  cVar3 = (*pcVar2)(param_1,param_1 + 0x10,0);
  if (cVar3 == '\0') {
    uVar4 = (*pcVar2)(param_1,param_1 + 0x38,0);
    if ((char)uVar4 == '\0') {
      return CONCAT31((int3)((uint)uVar4 >> 8),(char)((uint)unaff_ESI >> 0x18));
    }
  }
  uVar5 = (**(code **)(iVar1 + 0xdc))(param_1);
  return uVar5;
}

