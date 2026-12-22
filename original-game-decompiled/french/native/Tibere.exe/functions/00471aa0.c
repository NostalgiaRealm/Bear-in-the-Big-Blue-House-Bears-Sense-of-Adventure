/* Tibere.exe 00471aa0 FUN_00471aa0 | reconstructed */

int * __thiscall FUN_00471aa0(void *this,char *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  ushort *puVar3;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8dce;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_00471a60(this,param_1);
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x1c))(param_2), cVar1 == '\0')) {
    if (param_2 == DAT_004ca884) {
      FUN_004780d0((byte *)s_Missing_Ubersprite___s_004c5cd4);
      puVar3 = FUN_0046f980(0x110,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      uStack_4 = 0;
      if (puVar3 == (ushort *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_0045de20((undefined4 *)puVar3);
      }
      ppuStack_18 = &PTR_FUN_004ab310;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_4 = 1;
      (**(code **)(*piVar2 + 0x78))(&ppuStack_18);
      pcStack_8 = (code *)0xffffffff;
      (**(code **)(*(int *)this + 0xac))(piVar2,0);
      (**(code **)(*piVar2 + 0xe4))(0x17d4);
      FUN_00476b00(piVar2 + 0x20,param_1);
      FUN_00471c70(this,(int)piVar2,param_1);
      if (piVar2[1] == 0) {
        FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)piVar2);
      }
      (**(code **)(*piVar2 + 0xa8))();
    }
    else if (param_2 == DAT_004ccd18) {
      FUN_004780d0((byte *)s_Missing_Polygon___s_004c5cbc);
      puVar3 = FUN_0046f980(0x98,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      uStack_4 = 2;
      if (puVar3 == (ushort *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_0047bb80((int *)puVar3);
      }
      uStack_4 = 0xffffffff;
      (**(code **)(*(int *)this + 0xac))(piVar2,0);
      FUN_00471c70(this,(int)piVar2,param_1);
      if (piVar2[1] == 0) {
        FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)piVar2);
      }
      (**(code **)(*piVar2 + 0xa8))();
    }
    else {
      piVar2 = (int *)0x0;
    }
  }
  ExceptionList = pvStack_c;
  return piVar2;
}

