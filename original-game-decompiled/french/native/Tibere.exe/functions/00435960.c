/* Tibere.exe 00435960 FUN_00435960 | reconstructed */

void __fastcall FUN_00435960(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  void *pvVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a704b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c0408);
  }
  param_1[0x28] = (int)piVar2;
  pvVar3 = (void *)0x4;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x26] + 0x158))(s_Music_004c1c64,param_1[1]);
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  cVar1 = FUN_00406dc0(s_Applesauce_004c0714);
  if (cVar1 != '\0') {
    param_1[0x27] = param_1[0x22];
    (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_SmellsLikeApplesauce_004c4ec0);
  }
  cVar1 = FUN_00406dc0(s_Honey_004c0720);
  if (cVar1 != '\0') {
    param_1[0x27] = param_1[0x24];
    (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_SmellsLikeHoney_004c4eb0);
  }
  cVar1 = FUN_00406dc0(s_StrawberryJam_004c0704);
  if (cVar1 != '\0') {
    param_1[0x27] = param_1[0x25];
    (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_SmellsLikeJam_004c4ea0);
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Rollover_004c2d48);
    FUN_0045f100((void *)param_1[0x27],param_1[1],1);
    (**(code **)(*(int *)param_1[0x27] + 0x9c))();
  }
  ExceptionList = pvVar3;
  return;
}

