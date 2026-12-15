/* BEAR.EXE 004032d0 FUN_004032d0 | reconstructed */

void FUN_004032d0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x1c);
  cVar2 = (*pcVar1)(DAT_004cf6e4);
  if (cVar2 != '\0') {
    FUN_00474c80(s_EntryHallMidScreen_004c5588);
    return;
  }
  cVar2 = (*pcVar1)(DAT_004cf76c);
  if (cVar2 != '\0') {
    FUN_00474c80(s_UpstairsHallMidScreen_004c5570);
    return;
  }
  cVar2 = (*pcVar1)(DAT_004cf6bc);
  if (cVar2 != '\0') {
    FUN_00474c80(s_KitchenMidScreen_004c555c);
    return;
  }
  cVar2 = (*pcVar1)(DAT_004cf77c);
  if (cVar2 != '\0') {
    FUN_00474c80(s_LivingRoomMidScreen_004c5548);
    return;
  }
  cVar2 = (*pcVar1)(DAT_004cf74c);
  if (cVar2 != '\0') {
    FUN_00474c80(s_BedroomMidScreen_004c5534);
    return;
  }
  cVar2 = (*pcVar1)(DAT_004cf79c);
  if (cVar2 != '\0') {
    FUN_00474c80(s_BathroomMidScreen_004c5520);
    return;
  }
  cVar2 = (*pcVar1)(DAT_004cf73c);
  if (cVar2 != '\0') {
    FUN_00474c80(s_AtticMidScreen_004c5510);
    return;
  }
  cVar2 = (*pcVar1)(DAT_004cf704);
  if (cVar2 != '\0') {
    FUN_00474c80(s_OtterPondMidScreen_004c54fc);
  }
  return;
}

