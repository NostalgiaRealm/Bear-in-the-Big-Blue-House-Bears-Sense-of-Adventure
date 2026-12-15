/* BEAR.EXE 0040d840 FUN_0040d840 | reconstructed */

void __thiscall FUN_0040d840(void *this,undefined4 param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  
  FUN_0040d7a0((int)this);
  FUN_0040da60((int)this);
  bVar3 = false;
  (**(code **)(**(int **)((int)this + 0xdc) + 0x9c))();
  switch(param_1) {
  case 0x17:
    cVar1 = FUN_00407520(s_BearPic_004c54d8);
    bVar3 = cVar1 != '\0';
    if (bVar3) {
      *(char **)((int)this + 0x108) = s_BearPic_004c54d8;
    }
    pcVar4 = &DAT_004c5b4c;
    iVar2 = **(int **)((int)this + 0xdc);
    break;
  case 0x18:
    cVar1 = FUN_00407520(s_CheesePic_004c54cc);
    bVar3 = cVar1 != '\0';
    if (bVar3) {
      *(char **)((int)this + 0x108) = s_CheesePic_004c54cc;
    }
    (**(code **)(**(int **)((int)this + 0xdc) + 0x154))(s_Cheese_004c6298);
    goto switchD_0040d870_default;
  case 0x19:
    cVar1 = FUN_00407520(s_MouseHolePic_004c54e0);
    bVar3 = cVar1 != '\0';
    if (bVar3) {
      *(char **)((int)this + 0x108) = s_MouseHolePic_004c54e0;
    }
    pcVar4 = s_MouseHole_004c6914;
    iVar2 = **(int **)((int)this + 0xdc);
    break;
  case 0x1a:
    (**(code **)(**(int **)((int)this + 0xdc) + 0x154))(&DAT_004c690c);
    goto switchD_0040d870_default;
  case 0x1b:
    pcVar4 = &DAT_004c6904;
    iVar2 = **(int **)((int)this + 0xdc);
    bVar3 = false;
    break;
  default:
    goto switchD_0040d870_default;
  }
  (**(code **)(iVar2 + 0x154))(pcVar4);
switchD_0040d870_default:
  if (!bVar3) {
    (**(code **)(**(int **)((int)this + 0x104) + 0x15c))(s_Wrong_004c5ea4);
    (**(code **)(**(int **)((int)this + 0xe4) + 0x15c))(s_NicePicture_004c68ec);
    (**(code **)(**(int **)((int)this + 0xd8) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xd8) + 0x154))(&DAT_004c68e4);
    FUN_00462ac0(*(void **)((int)this + 0xd8),*(undefined4 *)((int)this + 4),0x1d);
    return;
  }
  (**(code **)(**(int **)((int)this + 0xe4) + 0x110))();
  (**(code **)(**(int **)((int)this + 0x104) + 0x15c))(s_Right_004c5e50);
  (**(code **)(**(int **)((int)this + 0xd4) + 0x158))
            (s_ILovePic_004c68f8,*(undefined4 *)((int)this + 4),0x1c);
  (**(code **)(**(int **)((int)this + 0xdc) + 0x98))();
  *(undefined4 *)(*(int *)((int)this + 0xdc) + 0x60) = 0x6ad021;
  (**(code **)(**(int **)((int)this + 0xdc) + 0x94))();
  return;
}

