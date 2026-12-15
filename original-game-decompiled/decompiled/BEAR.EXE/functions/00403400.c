/* BEAR.EXE 00403400 FUN_00403400 | reconstructed */

undefined1 FUN_00403400(void)

{
  bool bVar1;
  
  bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_EntryHallMidScreen_004c5588);
  if (((((!bVar1) &&
        (bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_UpstairsHallMidScreen_004c5570), !bVar1)) &&
       (bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_KitchenMidScreen_004c555c), !bVar1)) &&
      ((bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_LivingRoomMidScreen_004c5548), !bVar1 &&
       (bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_BedroomMidScreen_004c5534), !bVar1)))) &&
     ((bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_BathroomMidScreen_004c5520), !bVar1 &&
      ((bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_AtticMidScreen_004c5510), !bVar1 &&
       (bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_OtterPondMidScreen_004c54fc), !bVar1)))))) {
    return 0;
  }
  return 1;
}

