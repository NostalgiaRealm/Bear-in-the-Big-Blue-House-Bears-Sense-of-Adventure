/* BEAR.EXE 0046fe80 FUN_0046fe80 | reconstructed */

void __thiscall FUN_0046fe80(void *this,char param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_00491057(2,*(int *)((int)this + 8));
  if (param_1 == '\0') {
    iVar1 = FUN_004913dc((int)this + 0x1d64,*(int *)((int)this + 0x1f84));
  }
  if ((iVar1 == 0) || (param_1 != '\0')) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0x280;
    local_4 = 0x1e0;
    FUN_0049126d((int)&local_10);
  }
  if (*(char *)((int)this + 0x811) != '\0') {
    FUN_0046f3d0(this,(PALETTEENTRY *)((int)this + 0x411));
    *(undefined1 *)((int)this + 0x811) = 0;
  }
  *(undefined4 *)((int)this + 8) = 0;
  return;
}

