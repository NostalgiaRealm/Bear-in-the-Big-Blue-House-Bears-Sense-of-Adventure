/* AUTORUN.EXE 00407d93 FUN_00407d93 | reconstructed */

float10 __thiscall FUN_00407d93(undefined *param_1,byte *param_2)

{
  uint uVar1;
  byte *this;
  undefined *puVar2;
  
  while( true ) {
    if (DAT_00413204 < 2) {
      uVar1 = (byte)PTR_DAT_00412ff8[(uint)*param_2 * 2] & 8;
      param_1 = PTR_DAT_00412ff8;
    }
    else {
      puVar2 = (undefined *)0x8;
      uVar1 = FUN_00408d08(param_1,(uint)*param_2,8);
      param_1 = puVar2;
    }
    if (uVar1 == 0) break;
    param_2 = param_2 + 1;
  }
  this = param_2;
  _strlen((char *)param_2);
  puVar2 = FUN_004096d3(this,param_2);
  return (float10)*(double *)(puVar2 + 0x10);
}

