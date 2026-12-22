/* Tibere.exe 0049e396 FUN_0049e396 | reconstructed */

bool __cdecl FUN_0049e396(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_004c7e94 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_004c7f28) || (uVar5 != DAT_004c7f38)) {
      if (DAT_004ce128 == 0) {
        FUN_0049e542(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_0049e542(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_004ce1c8 != 0) {
          uVar6 = (uint)DAT_004ce1ce;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_004ce1cc;
          uVar6 = 0;
          uVar4 = (uint)DAT_004ce1ce;
        }
        FUN_0049e542(1,(uint)(DAT_004ce1c8 == 0),uVar5,(uint)DAT_004ce1ca,uVar4,uVar3,uVar6,
                     (uint)DAT_004ce1d0,(uint)DAT_004ce1d2,(uint)DAT_004ce1d4,(uint)DAT_004ce1d6);
        if (DAT_004ce174 != 0) {
          uVar6 = (uint)DAT_004ce17a;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_004ce178;
          uVar6 = 0;
          uVar4 = (uint)DAT_004ce17a;
          uVar5 = param_1[5];
        }
        FUN_0049e542(0,(uint)(DAT_004ce174 == 0),uVar5,(uint)DAT_004ce176,uVar4,uVar3,uVar6,
                     (uint)DAT_004ce17c,(uint)DAT_004ce17e,(uint)DAT_004ce180,(uint)DAT_004ce182);
      }
    }
    iVar1 = param_1[7];
    if (DAT_004c7f2c < DAT_004c7f3c) {
      if ((DAT_004c7f2c <= iVar1) && (iVar1 <= DAT_004c7f3c)) {
        if ((DAT_004c7f2c < iVar1) && (iVar1 < DAT_004c7f3c)) {
          return true;
        }
LAB_0049e50e:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_004c7f2c) {
          return DAT_004c7f30 <= iVar2;
        }
        return iVar2 < DAT_004c7f40;
      }
    }
    else {
      if (iVar1 < DAT_004c7f3c) {
        return true;
      }
      if (DAT_004c7f2c < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_004c7f3c) || (DAT_004c7f2c <= iVar1)) goto LAB_0049e50e;
    }
  }
  return false;
}

