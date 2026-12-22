/* Tibere.exe 00493882 FUN_00493882 | reconstructed */

undefined4 __fastcall
FUN_00493882(int param_1,int param_2,int param_3,byte *param_4,uint param_5,int *param_6,
            int *param_7,uint *param_8)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  bVar1 = *(byte *)(param_1 + 3);
  iVar2 = ((uint)*(ushort *)(param_1 + 8) - (uint)*(ushort *)(param_1 + 4)) + 1;
  iVar4 = ((uint)*(ushort *)(param_1 + 10) - (uint)*(ushort *)(param_1 + 6)) + 1;
  if (param_6 != (int *)0x0) {
    *param_6 = iVar2;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = iVar4;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = (uint)bVar1;
  }
  if (param_4 != (byte *)0x0) {
    uVar5 = iVar4 * iVar2;
    if (param_5 < uVar5) {
      uVar5 = param_5;
    }
    FUN_0049392a(param_4,(byte *)(param_1 + 0x80),uVar5,param_2 + -0x80);
  }
  if ((param_3 != 0) && (bVar1 == 8)) {
    puVar3 = (undefined1 *)(param_3 + 2);
    puVar6 = (undefined1 *)(param_1 + param_2 + -0x2fe);
    iVar2 = 0x100;
    do {
      puVar3[-2] = puVar6[-2];
      puVar3[-1] = puVar6[-1];
      *puVar3 = *puVar6;
      puVar3[1] = 0;
      puVar6 = puVar6 + 3;
      puVar3 = puVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 1;
}

