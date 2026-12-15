/* BEAR.EXE 00474b40 FUN_00474b40 | reconstructed */

int __cdecl
FUN_00474b40(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_24;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  cVar1 = DAT_004d1ad8;
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aebd0;
  *unaff_FS_OFFSET = &uStack_c;
  if (cVar1 == '\0') {
    DAT_004d1ad8 = '\x01';
    DAT_004d1abc = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    if (DAT_004d1abc == (ushort *)0x0) {
      DAT_004d1abc = (ushort *)0x0;
    }
    else {
      *(undefined ***)DAT_004d1abc = &PTR_FUN_004bacc4;
      DAT_004d1abc[4] = 0;
      DAT_004d1abc[5] = 0;
      DAT_004d1abc[2] = 0;
      DAT_004d1abc[3] = 0;
      DAT_004d1abc[6] = 0;
      DAT_004d1abc[7] = 0;
    }
  }
  iVar2 = FUN_00479780(param_1,param_2,param_4);
  pcVar3 = (char *)(*(code *)param_2)();
  ppuStack_24 = &PTR_FUN_004b11d0;
  uStack_4 = 0;
  FUN_0047a110(auStack_20);
  uStack_10 = param_3;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  ppuStack_24 = &PTR_FUN_004baa38;
  FUN_0047a2f0(auStack_20,pcVar3);
  uStack_14 = param_1;
  uStack_4 = 2;
  FUN_00474750((int)&ppuStack_24);
  uStack_4 = 3;
  FUN_0047a240(auStack_20);
  *unaff_FS_OFFSET = uStack_c;
  return iVar2;
}

