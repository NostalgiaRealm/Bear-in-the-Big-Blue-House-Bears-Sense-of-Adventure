/* Tibere.exe 00485c4e FUN_00485c4e | reconstructed */

undefined4 FUN_00485c4e(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_00491410(0x57);
  }
  else if ((((-1 < param_2) && (-1 < param_3)) && (param_2 < *(int *)(param_1 + 0x18))) &&
          (param_3 < *(int *)(param_1 + 0x1c))) {
    pbVar4 = (byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8));
    for (; param_3 != 0; param_3 = param_3 + -1) {
      do {
        sVar3 = *(short *)pbVar4;
        pbVar4 = pbVar4 + 2;
      } while (sVar3 != 0);
    }
    while( true ) {
      bVar1 = *pbVar4;
      bVar2 = pbVar4[1];
      pbVar4 = pbVar4 + 2;
      if ((bVar1 == 0) && (bVar2 == 0)) break;
      if (param_2 < (int)(uint)bVar1) {
        return 1;
      }
      iVar5 = param_2 - (uint)bVar1;
      if (iVar5 < (int)(uint)bVar2) {
        return 0;
      }
      param_2 = iVar5 - (uint)bVar2;
    }
  }
  return 0;
}

