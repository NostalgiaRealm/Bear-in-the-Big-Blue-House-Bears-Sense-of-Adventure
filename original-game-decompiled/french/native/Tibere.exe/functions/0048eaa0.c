/* Tibere.exe 0048eaa0 FUN_0048eaa0 | reconstructed */

void __thiscall FUN_0048eaa0(void *this,uint param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  uint unaff_retaddr;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  
  if ((*(char *)((int)this + 0x10) != '\0') && (*(int **)this != (int *)0x0)) {
    cVar2 = (**(code **)(**(int **)this + 0x1c))(DAT_004cde98);
    if (cVar2 != '\0') {
      piVar1 = *(int **)this;
      cVar2 = *(char *)((int)this + 0x11);
      puVar7 = &stack0xfffffff7;
      piVar6 = (int *)((int)this + 4);
      iVar3 = (**(code **)(*piVar1 + 0x48))();
      iVar5 = 0;
      uVar4 = (**(code **)(*piVar1 + 0x4c))();
      FUN_00463aa0((uint *)((int)this + 8),unaff_retaddr,param_1,uVar4,iVar5,iVar3,piVar6,puVar7,
                   cVar2);
      if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
        FUN_0048ea90((int)this);
      }
    }
  }
  return;
}

