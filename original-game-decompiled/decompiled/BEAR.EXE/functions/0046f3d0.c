/* BEAR.EXE 0046f3d0 FUN_0046f3d0 | reconstructed */

void __thiscall FUN_0046f3d0(void *this,PALETTEENTRY *param_1)

{
  PALETTEENTRY PVar1;
  PALETTEENTRY *pPVar2;
  int iVar3;
  
  iVar3 = 0x100;
  pPVar2 = (PALETTEENTRY *)((int)this + 0x11);
  do {
    PVar1 = *param_1;
    param_1 = param_1 + 1;
    *pPVar2 = PVar1;
    pPVar2 = pPVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00491137(0,0x100,(PALETTEENTRY *)((int)this + 0x11),1);
  return;
}

