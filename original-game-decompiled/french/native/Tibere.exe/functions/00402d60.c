/* Tibere.exe 00402d60 FUN_00402d60 | reconstructed */

undefined1 FUN_00402d60(void)

{
  bool bVar1;
  
  bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_EntryHallMidScreen_004c0588);
  if (((((!bVar1) &&
        (bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_UpstairsHallMidScreen_004c0570), !bVar1)) &&
       (bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_KitchenMidScreen_004c055c), !bVar1)) &&
      ((bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_LivingRoomMidScreen_004c0548), !bVar1 &&
       (bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_BedroomMidScreen_004c0534), !bVar1)))) &&
     ((bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_BathroomMidScreen_004c0520), !bVar1 &&
      ((bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_AtticMidScreen_004c0510), !bVar1 &&
       (bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_OtterPondMidScreen_004c04fc), !bVar1)))))) {
    return 0;
  }
  return 1;
}

