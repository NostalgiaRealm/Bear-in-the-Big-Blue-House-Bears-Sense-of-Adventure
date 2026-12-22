/* Tibere.exe 00402c30 FUN_00402c30 | reconstructed */

void FUN_00402c30(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca774);
  if (cVar1 != '\0') {
    FUN_00471170(s_EntryHallMidScreen_004c0588);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca7fc);
  if (cVar1 != '\0') {
    FUN_00471170(s_UpstairsHallMidScreen_004c0570);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca74c);
  if (cVar1 != '\0') {
    FUN_00471170(s_KitchenMidScreen_004c055c);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca80c);
  if (cVar1 != '\0') {
    FUN_00471170(s_LivingRoomMidScreen_004c0548);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca7dc);
  if (cVar1 != '\0') {
    FUN_00471170(s_BedroomMidScreen_004c0534);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca82c);
  if (cVar1 != '\0') {
    FUN_00471170(s_BathroomMidScreen_004c0520);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca7cc);
  if (cVar1 != '\0') {
    FUN_00471170(s_AtticMidScreen_004c0510);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ca794);
  if (cVar1 != '\0') {
    FUN_00471170(s_OtterPondMidScreen_004c04fc);
  }
  return;
}

