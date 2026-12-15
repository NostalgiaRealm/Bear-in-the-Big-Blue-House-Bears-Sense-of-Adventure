/* BEAR.EXE 00477c50 FUN_00477c50 | reconstructed */

undefined4 __thiscall FUN_00477c50(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  
  cVar6 = '\0';
  uVar4 = (**(code **)(*param_1 + 0x1c))(DAT_004d1c24);
  if ((char)uVar4 != '\0') {
    cVar6 = (char)param_1[0xc];
  }
  if ((param_1[4] == 9) && (piVar1 = (int *)param_1[5], piVar1 != (int *)0x0)) {
    puVar2 = (undefined4 *)*piVar1;
    uVar4 = (*(code *)puVar2[7])(DAT_004d1cb8);
    if ((char)uVar4 != '\0') {
      if (cVar6 == '\0') {
        pcVar3 = (code *)puVar2[0x55];
        pcVar5 = (char *)(*pcVar3)(0);
        FUN_0047a2f0((void *)((int)this + 0x74),pcVar5);
        pcVar5 = (char *)(*pcVar3)(1);
        FUN_0047a2f0((void *)((int)this + 0x98),pcVar5);
        uVar4 = (*(code *)puVar2[0x57])(2);
        *(undefined4 *)((int)this + 0x60) = uVar4;
      }
      (*(code *)puVar2[0x2a])();
      (**(code **)(*DAT_004d1ad0 + 0xb4))(piVar1);
      (*(code *)*puVar2)(1);
      *(undefined4 *)((int)this + 0x80) = 0;
      uVar4 = FUN_00475730(DAT_004d1ad0,(int)this,*(char **)((int)this + 0x78));
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

