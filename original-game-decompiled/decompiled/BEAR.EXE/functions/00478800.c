/* BEAR.EXE 00478800 FUN_00478800 | reconstructed */

undefined4 __thiscall FUN_00478800(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  
  cVar7 = '\0';
  uVar4 = (**(code **)(*param_1 + 0x1c))(DAT_004d1c24);
  if ((char)uVar4 != '\0') {
    cVar7 = (char)param_1[0xc];
  }
  if ((param_1[4] == 9) && (piVar1 = (int *)param_1[5], piVar1 != (int *)0x0)) {
    puVar2 = (undefined4 *)*piVar1;
    uVar4 = (*(code *)puVar2[7])(DAT_004d1cb8);
    if ((char)uVar4 != '\0') {
      if (cVar7 == '\0') {
        pcVar3 = (code *)puVar2[0x55];
        pcVar5 = (char *)(*pcVar3)(0);
        FUN_0047a2f0((void *)((int)this + 0x80),pcVar5);
        iVar6 = (*(code *)puVar2[0x57])(1);
        if (iVar6 != 0) {
          (**(code **)(*(int *)this + 0xe4))(iVar6);
        }
        pcVar5 = (char *)(*pcVar3)(2);
        FUN_0047a2f0((void *)((int)this + 0x8c),pcVar5);
        uVar4 = (*(code *)puVar2[0x57])(3);
        *(undefined4 *)((int)this + 0x98) = uVar4;
      }
      (*(code *)puVar2[0x2a])();
      (**(code **)(*DAT_004d1ad0 + 0xb4))(piVar1);
      (*(code *)*puVar2)(1);
      *(undefined4 *)((int)this + 0x9c) = 0;
      uVar4 = FUN_00475730(DAT_004d1ad0,(int)this,*(char **)((int)this + 0x84));
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

