/* AUTORUN.EXE 00402550 FUN_00402550 | reconstructed */

void __thiscall FUN_00402550(void *this,char *param_1,char *param_2)

{
  HWND pHVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  CHAR local_204 [4];
  byte local_200 [256];
  byte local_100 [256];
  
  pHVar1 = FUN_00402660(this,param_1,param_2);
  uVar5 = 1;
  pbVar4 = local_200;
  pbVar3 = local_100;
  while (((pbVar4 != (byte *)0x0 || (pbVar3 != (byte *)0x0)) && (pHVar1 == (HWND)0x0))) {
    wsprintfA(local_204,&DAT_004121d8,uVar5 & 0xffff);
    uVar2 = FUN_00403c30(*(void **)((int)this + 0xb8),local_204,local_200,0x100,s_Tasks_00412040,
                         s__EXTRNSTR_DEFAULT_STR__004120a8);
    pbVar4 = (byte *)(((short)uVar2 < 1) - 1 & (uint)local_200);
    wsprintfA(local_204,&DAT_004121d4,uVar5 & 0xffff);
    uVar2 = FUN_00403c30(*(void **)((int)this + 0xb8),local_204,local_100,0x100,s_Tasks_00412040,
                         s__EXTRNSTR_DEFAULT_STR__004120a8);
    pbVar3 = (byte *)(((short)uVar2 < 1) - 1 & (uint)local_100);
    pHVar1 = FUN_00402660(this,(char *)pbVar4,(char *)pbVar3);
    uVar5 = uVar5 + 1;
  }
  return;
}

