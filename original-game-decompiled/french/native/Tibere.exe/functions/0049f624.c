/* Tibere.exe 0049f624 FUN_0049f624 | reconstructed */

uint __cdecl FUN_0049f624(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 local_8;
  
  uVar4 = param_1;
  if (param_1 < 0x100) {
    if ((*(byte *)((int)&DAT_004ce3c0 + param_1 + 1) & 0x10) == 0x10) {
      uVar4 = (uint)(byte)(&DAT_004ce2c0)[param_1];
    }
  }
  else {
    uVar5 = (undefined1)param_1;
    uVar2 = param_1 >> 8;
    uVar1 = param_1 >> 8;
    param_1 = CONCAT13(uVar5,CONCAT12((char)uVar1,(undefined2)param_1));
    if (((*(byte *)((int)&DAT_004ce3c0 + (uVar2 & 0xff) + 1) & 4) != 0) &&
       (iVar3 = FUN_0049de1d(DAT_004ce4c4,0x100,(char *)((int)&param_1 + 2),2,&local_8,2,
                             DAT_004ce298,1), iVar3 != 0)) {
      uVar4 = (uint)CONCAT11((undefined1)local_8,local_8._1_1_);
    }
  }
  return uVar4;
}

