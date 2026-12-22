/* Tibere.exe 0046af10 FUN_0046af10 | reconstructed */

uint __thiscall FUN_0046af10(void *this,uint param_1)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint local_c;
  ushort uStack_6;
  
  if ((param_1 & 0x1000000) == 0) {
    uVar4 = param_1 >> 8 & 0xff;
    uVar7 = param_1 & 0xff;
    uVar3 = param_1 >> 0x10 & 0xff;
    puVar9 = (uint *)((int)this + 0x11);
    iVar8 = 0x7fffffff;
    param_1 = 0;
    while( true ) {
      uVar1 = *puVar9;
      uStack_6 = (ushort)(uVar1 >> 0x10);
      uVar2 = (uint3)(uVar1 >> 8);
      if (((uVar7 == (uVar1 & 0xff)) && (uVar4 == (uVar2 & 0xff))) &&
         (uVar3 == ((uint3)uStack_6 & 0xff))) break;
      iVar6 = uVar7 - (uVar1 & 0xff);
      iVar10 = uVar4 - (uVar2 & 0xff);
      iVar5 = uVar3 - ((uint3)uStack_6 & 0xff);
      iVar5 = iVar5 * iVar5 + iVar10 * iVar10 + iVar6 * iVar6;
      if (iVar5 < iVar8) {
        local_c = param_1;
        iVar8 = iVar5;
      }
      param_1 = param_1 + 1;
      puVar9 = puVar9 + 1;
      if (0xff < (int)param_1) {
        return local_c & 0xffff | 0x1000000;
      }
    }
    param_1 = param_1 & 0xffff | 0x1000000;
  }
  return param_1;
}

