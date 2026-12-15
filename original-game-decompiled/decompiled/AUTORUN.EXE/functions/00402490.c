/* AUTORUN.EXE 00402490 FUN_00402490 | reconstructed */

void __thiscall FUN_00402490(void *this,undefined4 param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  uint uVar2;
  byte local_800 [2048];
  
  FUN_00403c30(*(void **)((int)this + 0xb8),s_LaunchKeys_004121c8,local_800,0x800,param_2,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  pcVar1 = (char *)FUN_00407ca5(local_800,&DAT_004121c4);
  while (pcVar1 != (char *)0x0) {
    FUN_00405d20(param_3,(int)*pcVar1);
    pcVar1 = (char *)FUN_00407ca5((byte *)0x0,&DAT_004121c4);
  }
  uVar2 = FUN_00403c30(*(void **)((int)this + 0xb8),s_SingleInstanceOnly_004121b0,local_800,0x800,
                       param_2,s__EXTRNSTR_DEFAULT_STR__004120a8);
  if ((local_800[0] == 0x31) && ((short)uVar2 == 1)) {
    *(char *)((int)this + 0xe6) = (char)uVar2;
    uVar2 = FUN_00405a50((int)param_3);
    FUN_00405a40(param_3,uVar2 | 1);
  }
  return;
}

