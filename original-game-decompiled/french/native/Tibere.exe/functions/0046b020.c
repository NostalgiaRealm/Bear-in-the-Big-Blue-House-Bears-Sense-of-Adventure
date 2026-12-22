/* Tibere.exe 0046b020 FUN_0046b020 | reconstructed */

void __thiscall
FUN_0046b020(void *this,uint param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 & 0xff000000) == 0) {
    *param_2 = (char)param_1;
    *param_3 = (char)(param_1 >> 8);
    *param_4 = (char)(param_1 >> 0x10);
    return;
  }
  iVar1 = FUN_0046aec0((int)this);
  uVar2 = param_1 & 0xff;
  *param_2 = *(undefined1 *)(iVar1 + uVar2 * 4);
  *param_3 = *(undefined1 *)(iVar1 + 1 + uVar2 * 4);
  *param_4 = *(undefined1 *)(iVar1 + 2 + uVar2 * 4);
  return;
}

