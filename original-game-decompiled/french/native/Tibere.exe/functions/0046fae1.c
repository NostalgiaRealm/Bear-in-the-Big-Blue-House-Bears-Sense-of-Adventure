/* Tibere.exe 0046fae1 FUN_0046fae1 | reconstructed */

undefined4 * __fastcall
FUN_0046fae1(uint *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            SIZE_T param_6,SIZE_T param_7)

{
  undefined4 uVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  
  lpAddress = VirtualAlloc((LPVOID)0x0,param_7,0x2000,1);
  if (lpAddress == (undefined4 *)0x0) {
    FUN_0046fa03(8,param_1,param_2);
  }
  pvVar2 = VirtualAlloc(lpAddress,param_6,0x1000,4);
  if (pvVar2 == (LPVOID)0x0) {
    FUN_0046fa03(8,param_1,param_2);
  }
  iVar3 = 0;
  if (param_1 != (uint *)0x0) {
    iVar3 = FUN_0048f43e(param_1);
  }
  uVar4 = iVar3 + 0x44;
  if ((uVar4 & 3) != 0) {
    uVar4 = uVar4 + (4 - (uVar4 & 3));
  }
  lpAddress[1] = param_3;
  uVar1 = (&DAT_004cc2e4)[param_4];
  lpAddress[2] = param_4;
  lpAddress[9] = 0;
  lpAddress[7] = uVar4 + (int)lpAddress;
  lpAddress[8] = uVar4 + (int)lpAddress;
  lpAddress[0xb] = param_5;
  *lpAddress = uVar1;
  lpAddress[0xc] = param_6;
  lpAddress[4] = 1;
  lpAddress[10] = 4;
  lpAddress[0xd] = param_7;
  lpAddress[0xf] = param_2;
  if (param_1 == (uint *)0x0) {
    *(undefined1 *)(lpAddress + 0x10) = 0;
  }
  else {
    FUN_0049142f(lpAddress + 0x10,param_1,iVar3 + 1);
  }
  local_c = CONCAT22(0x6f6d,(short)((uint)lpAddress >> 0x10));
  lpAddress[3] = local_c;
  (&DAT_004cc2e4)[param_4] = lpAddress;
  return lpAddress;
}

