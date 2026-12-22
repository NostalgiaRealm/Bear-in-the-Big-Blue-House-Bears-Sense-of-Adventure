/* Tibere.exe 0047d1a0 FUN_0047d1a0 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x0047d27f) */
/* WARNING: Removing unreachable block (ram,0x0047d28e) */
/* WARNING: Removing unreachable block (ram,0x0047d2bf) */
/* WARNING: Removing unreachable block (ram,0x0047d2c7) */

char __thiscall FUN_0047d1a0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_EBX;
  bool bVar3;
  undefined4 uStack_4;
  
  uStack_4 = (uint)this & 0xffffff;
  FUN_00466500(this,param_1);
  if (*(int *)((int)this + 0x40) != 0) {
    uStack_4 = CONCAT13(*(undefined1 *)(*(int *)((int)this + 0x40) + 9),(undefined3)uStack_4);
  }
  cVar1 = (**(code **)(*param_1 + 0x80))((int)&uStack_4 + 3);
  bVar3 = cVar1 != '\0';
  if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
LAB_0047d2cd:
    if (bVar3) goto LAB_0047d2d5;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x38))();
    if (iVar2 == 2) {
      if ((!bVar3) ||
         (cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x28))(param_1), cVar1 == '\0'))
      goto LAB_0047d204;
    }
    else if ((!bVar3) || (bVar3 = FUN_00476230((int *)&stack0x00000000,param_1), !bVar3)) {
      bVar3 = false;
      goto LAB_0047d2cd;
    }
LAB_0047d2d5:
    cVar1 = (**(code **)(*(int *)((int)this + 0x74) + 0x28))(param_1);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
      goto LAB_0047d206;
    }
  }
LAB_0047d204:
  cVar1 = '\0';
LAB_0047d206:
  iVar2 = (**(code **)(*param_1 + 0x154))(DAT_004ccd18);
  if (iVar2 < 1) {
    return cVar1;
  }
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x80))((int)this + 100), cVar1 != '\0'))
     && (cVar1 = (**(code **)(*param_1 + 0x54))((int)this + 0x60), cVar1 != '\0')) {
    return '\x01';
  }
  return '\0';
}

