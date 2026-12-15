/* BEAR.EXE 00480dc0 FUN_00480dc0 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x00480e57) */
/* WARNING: Removing unreachable block (ram,0x00480e66) */
/* WARNING: Removing unreachable block (ram,0x00480e8f) */
/* WARNING: Removing unreachable block (ram,0x00480e97) */

char __thiscall FUN_00480dc0(void *this,int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 unaff_EBX;
  bool bVar4;
  undefined4 uStack_4;
  
  uStack_4 = (uint)this & 0xffffff;
  FUN_004695b0(this,param_1);
  if (*(int *)((int)this + 0x40) != 0) {
    uStack_4 = CONCAT13(*(undefined1 *)(*(int *)((int)this + 0x40) + 9),(undefined3)uStack_4);
  }
  iVar1 = *param_1;
  cVar2 = (**(code **)(iVar1 + 0x80))((int)&uStack_4 + 3);
  bVar4 = cVar2 != '\0';
  if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
    iVar3 = (**(code **)(iVar1 + 0x38))();
    if (iVar3 == 2) {
      if ((bVar4) &&
         (cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x28))(param_1), cVar2 != '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
    }
    else if ((bVar4) && (bVar4 = FUN_00479ae0((int *)&stack0x00000000,param_1), bVar4)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  if ((bVar4) && (cVar2 = (**(code **)(*(int *)((int)this + 0x74) + 0x28))(param_1), cVar2 != '\0'))
  {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  iVar3 = (**(code **)(iVar1 + 0x154))(DAT_004d1ca8);
  if (0 < iVar3) {
    if (((cVar2 != '\0') && (cVar2 = (**(code **)(iVar1 + 0x80))((int)this + 100), cVar2 != '\0'))
       && (cVar2 = (**(code **)(iVar1 + 0x54))((int)this + 0x60), cVar2 != '\0')) {
      return '\x01';
    }
    cVar2 = '\0';
  }
  return cVar2;
}

