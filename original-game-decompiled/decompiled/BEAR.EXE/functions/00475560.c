/* BEAR.EXE 00475560 FUN_00475560 | reconstructed */

int * __thiscall FUN_00475560(void *this,char *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aecae;
  *unaff_FS_OFFSET = &uStack_c;
  piVar3 = (int *)FUN_00475520(this,param_1);
  if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x1c))(param_2), cVar2 == '\0')) {
    piVar3 = (int *)0x0;
  }
  if (piVar3 == (int *)0x0) {
    if (param_2 == DAT_004cf7f8) {
      FUN_0047b980(s_Missing_Ubersprite___s_004cacd4);
      puVar4 = FUN_00473000(0x110,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
      uStack_4 = 0;
      if (puVar4 == (ushort *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00460fb0((undefined4 *)puVar4);
      }
      ppuStack_18 = &PTR_FUN_004b1000;
      uStack_14 = 0;
      uStack_10 = 0;
      iVar1 = *piVar3;
      uStack_4 = 1;
      (**(code **)(iVar1 + 0x78))(&ppuStack_18);
      pcStack_8 = (code *)0xffffffff;
      (**(code **)(*(int *)this + 0xac))(piVar3,0);
      (**(code **)(iVar1 + 0xe4))(0x17d4);
      FUN_0047a2f0(piVar3 + 0x20,param_1);
      FUN_00475730(this,(int)piVar3,param_1);
      if (piVar3[1] == 0) {
        FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)piVar3);
      }
      (**(code **)(iVar1 + 0xa8))();
    }
    else if (param_2 == DAT_004d1ca8) {
      FUN_0047b980(s_Missing_Polygon___s_004cacbc);
      puVar4 = FUN_00473000(0x98,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
      uStack_4 = 2;
      if (puVar4 == (ushort *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_0047f5b0((int *)puVar4);
      }
      uStack_4 = 0xffffffff;
      (**(code **)(*(int *)this + 0xac))(piVar3,0);
      FUN_00475730(this,(int)piVar3,param_1);
      if (piVar3[1] == 0) {
        FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)piVar3);
      }
      (**(code **)(*piVar3 + 0xa8))();
    }
    else {
      piVar3 = (int *)0x0;
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return piVar3;
}

