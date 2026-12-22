/* Tibere.exe 00492350 FUN_00492350 | reconstructed */

uint __thiscall FUN_00492350(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  undefined1 uVar5;
  
  cVar1 = (**(code **)(*param_1 + 0x74))((int)this + 4);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x74))(&stack0xfffffff8);
    uVar5 = 1;
    if (cVar1 != '\0') goto LAB_0049238b;
  }
  uVar5 = 0;
LAB_0049238b:
  iVar2 = (**(code **)(*param_1 + 0x38))();
  if (iVar2 == 1) {
    iVar2 = *(int *)((int)this + 0x14);
    if (iVar2 != 0) {
      FUN_00499102(iVar2,0x18,*(int *)(iVar2 + -4),FUN_004932f0);
      if ((void *)(iVar2 + -4) != (void *)0x0) {
        FUN_00470210((void *)(iVar2 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    FUN_00492f50((void *)((int)this + 8),unaff_EBX);
  }
  iVar2 = 0;
  if (0 < unaff_EBX) {
    iVar4 = 0;
    do {
      uVar3 = FUN_004922f0((void *)(*(int *)((int)this + 0x14) + iVar4),param_1);
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x18;
    } while (iVar2 < unaff_EBX);
    return uVar3;
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),uVar5);
}

