/* KAMENU.EXE 0040468f FUN_0040468f | reconstructed */

float10 __thiscall FUN_0040468f(undefined *param_1,byte *param_2)

{
  uint uVar1;
  byte *this;
  undefined *puVar2;
  
  while( true ) {
    if (DAT_0040cbfc < 2) {
      uVar1 = (byte)PTR_DAT_0040c9f0[(uint)*param_2 * 2] & 8;
      param_1 = PTR_DAT_0040c9f0;
    }
    else {
      puVar2 = (undefined *)0x8;
      uVar1 = FUN_00405808(param_1,(uint)*param_2,8);
      param_1 = puVar2;
    }
    if (uVar1 == 0) break;
    param_2 = param_2 + 1;
  }
  this = param_2;
  _strlen((char *)param_2);
  puVar2 = FUN_004058b4(this,param_2);
  return (float10)*(double *)(puVar2 + 0x10);
}

