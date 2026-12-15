/* BEAR.EXE 0047efc0 FUN_0047efc0 | reconstructed */

undefined4 __thiscall FUN_0047efc0(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  
  cVar8 = '\0';
  uVar5 = (**(code **)(*param_1 + 0x1c))(DAT_004d1c24);
  if ((char)uVar5 != '\0') {
    cVar8 = (char)param_1[0xc];
  }
  if ((param_1[4] == 9) && (piVar1 = (int *)param_1[5], piVar1 != (int *)0x0)) {
    puVar2 = (undefined4 *)*piVar1;
    uVar5 = (*(code *)puVar2[7])(DAT_004d1cb8);
    if ((char)uVar5 != '\0') {
      if (cVar8 == '\0') {
        pcVar6 = (char *)(*(code *)puVar2[0x55])(0);
        FUN_0047a2f0((void *)((int)this + 0x74),pcVar6);
        iVar7 = (*(code *)puVar2[0x57])(1);
        pcVar3 = (code *)puVar2[0x56];
        *(int *)((int)this + 0xa0) = iVar7;
        *(int *)((int)this + 0xa4) = iVar7 >> 0x1f;
        uVar4 = (*pcVar3)(2);
        *(undefined1 *)((int)this + 0xc1) = uVar4;
        uVar4 = (*pcVar3)(3);
        *(undefined1 *)((int)this + 0xc2) = uVar4;
        uVar4 = (*pcVar3)(4);
        *(undefined1 *)((int)this + 0xac) = uVar4;
        uVar5 = (*(code *)puVar2[0x57])(5);
        *(undefined4 *)((int)this + 0xc4) = uVar5;
      }
      (*(code *)puVar2[0x2a])();
      (**(code **)(*DAT_004d1ad0 + 0xb4))(piVar1);
      (*(code *)*puVar2)(1);
      *(undefined4 *)((int)this + 0x80) = 0;
      uVar5 = FUN_00475730(DAT_004d1ad0,(int)this,*(char **)((int)this + 0x78));
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

