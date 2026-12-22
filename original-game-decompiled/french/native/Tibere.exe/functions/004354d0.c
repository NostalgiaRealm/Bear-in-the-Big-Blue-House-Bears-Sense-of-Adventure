/* Tibere.exe 004354d0 FUN_004354d0 | reconstructed */

void __fastcall FUN_004354d0(int *param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  FUN_00401960(param_1);
  FUN_0047c840((void *)param_1[0x26],param_1[1],3);
  FUN_0047c840((void *)param_1[0x28],param_1[1],6);
  iVar2 = FUN_004038c0(DAT_004ca728);
  if (iVar2 == 3) {
    cVar1 = FUN_00406dc0(s_Applesauce_004c0714);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_Honey_004c0720);
      if (cVar1 == '\0') {
        cVar1 = FUN_00406dc0(s_StrawberryJam_004c0704);
        if (cVar1 == '\0') goto LAB_004355a1;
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
    FUN_0045f100(this,iVar2,2);
  }
LAB_004355a1:
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],1);
  return;
}

