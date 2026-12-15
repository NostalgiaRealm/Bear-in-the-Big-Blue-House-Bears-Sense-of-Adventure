/* BEAR.EXE 004379f0 FUN_004379f0 | reconstructed */

void __fastcall FUN_004379f0(int *param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  FUN_00401df0(param_1);
  FUN_00480470((void *)param_1[0x26],param_1[1],3);
  FUN_00480470((void *)param_1[0x28],param_1[1],6);
  iVar2 = FUN_00403f70(DAT_004cf698);
  if (iVar2 == 3) {
    cVar1 = FUN_00407520(s_Applesauce_004c571c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_Honey_004c5728);
      if (cVar1 == '\0') {
        cVar1 = FUN_00407520(s_StrawberryJam_004c570c);
        if (cVar1 == '\0') goto LAB_00437ac1;
        (**(code **)(*(int *)param_1[0x24] + 0x9c))();
        iVar2 = param_1[1];
        this = (void *)param_1[0x24];
      }
      else {
        (**(code **)(*(int *)param_1[0x23] + 0x9c))();
        iVar2 = param_1[1];
        this = (void *)param_1[0x23];
      }
    }
    else {
      (**(code **)(*(int *)param_1[0x25] + 0x9c))();
      iVar2 = param_1[1];
      this = (void *)param_1[0x25];
    }
    FUN_00462ac0(this,iVar2,2);
  }
LAB_00437ac1:
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],1);
  return;
}

