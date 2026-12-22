/* Tibere.exe 00468b10 FUN_00468b10 | reconstructed */

void __thiscall FUN_00468b10(void *this,char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  FUN_0046cfc0(DAT_004caacc,this,0);
  *(undefined4 *)((int)this + 0xc48) = 0;
  *(undefined4 *)((int)this + 0xc5c) = 0;
  *(undefined4 *)((int)this + 0xc4c) = 0;
  *(char *)((int)this + 0xc51) = param_1;
  *(undefined1 *)((int)this + 0xc50) = 1;
  uVar5 = __aulldiv(0x1f4000,0,*(uint *)((int)this + 0xc40),*(uint *)((int)this + 0xc44));
  *(int *)((int)this + 0xc60) = (int)uVar5;
  *(undefined4 *)((int)this + 0xc54) = param_2;
  *(undefined4 *)((int)this + 0xc58) = param_3;
  if (param_1 == '\0') {
    puVar2 = (undefined4 *)FUN_0046aec0((int)DAT_004caacc);
    puVar3 = (undefined4 *)((int)this + 0x40);
    iVar4 = 0x100;
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

