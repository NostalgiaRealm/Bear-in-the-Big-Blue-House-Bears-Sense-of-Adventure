/* Tibere.exe 0040ce00 FUN_0040ce00 | reconstructed */

void __thiscall FUN_0040ce00(void *this,undefined4 param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  
  FUN_0040cd60((int)this);
  FUN_0040d020((int)this);
  (**(code **)(**(int **)((int)this + 0xdc) + 0x9c))();
  switch(param_1) {
  case 0x17:
    cVar1 = FUN_00406dc0(s_BearPic_004c04d8);
    bVar3 = cVar1 == '\0';
    if (!bVar3) {
      *(char **)((int)this + 0x108) = s_BearPic_004c04d8;
    }
    pcVar4 = &DAT_004c0b44;
    iVar2 = **(int **)((int)this + 0xdc);
    goto LAB_0040ce64;
  case 0x18:
    cVar1 = FUN_00406dc0(s_CheesePic_004c04cc);
    bVar3 = cVar1 == '\0';
    if (!bVar3) {
      *(char **)((int)this + 0x108) = s_CheesePic_004c04cc;
    }
    (**(code **)(**(int **)((int)this + 0xdc) + 0x154))(s_Cheese_004c1288);
    goto LAB_0040ce6a;
  case 0x19:
    cVar1 = FUN_00406dc0(s_MouseHolePic_004c04e0);
    bVar3 = cVar1 == '\0';
    if (!bVar3) {
      *(char **)((int)this + 0x108) = s_MouseHolePic_004c04e0;
    }
    pcVar4 = s_MouseHole_004c18f8;
    iVar2 = **(int **)((int)this + 0xdc);
LAB_0040ce64:
    (**(code **)(iVar2 + 0x154))(pcVar4);
LAB_0040ce6a:
    if (!bVar3) {
      (**(code **)(**(int **)((int)this + 0xe4) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x104) + 0x15c))(s_Right_004c0e48);
      (**(code **)(**(int **)((int)this + 0xd4) + 0x158))
                (s_ILovePic_004c1904,*(undefined4 *)((int)this + 4),0x1c);
      (**(code **)(**(int **)((int)this + 0xdc) + 0x98))();
      *(undefined4 *)(*(int *)((int)this + 0xdc) + 0x60) = 0x6ad021;
      (**(code **)(**(int **)((int)this + 0xdc) + 0x94))();
      return;
    }
    break;
  case 0x1a:
    (**(code **)(**(int **)((int)this + 0xdc) + 0x154))(&DAT_004c18f0);
    break;
  case 0x1b:
    (**(code **)(**(int **)((int)this + 0xdc) + 0x154))(&DAT_004c18d4);
  }
  (**(code **)(**(int **)((int)this + 0x104) + 0x15c))(s_Wrong_004c0e9c);
  (**(code **)(**(int **)((int)this + 0xe4) + 0x15c))(s_NicePicture_004c18e4);
  (**(code **)(**(int **)((int)this + 0xd8) + 0x9c))();
  (**(code **)(**(int **)((int)this + 0xd8) + 0x154))(&DAT_004c18dc);
  FUN_0045f100(*(void **)((int)this + 0xd8),*(undefined4 *)((int)this + 4),0x1d);
  return;
}

