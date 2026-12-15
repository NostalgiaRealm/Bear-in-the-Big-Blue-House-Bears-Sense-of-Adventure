/* BEAR.EXE 00431c50 FUN_00431c50 | reconstructed */

void __thiscall FUN_00431c50(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  switch(*(undefined4 *)((int)this + 0xa4)) {
  case 0x72:
    *(undefined4 *)((int)this + 0xa4) = 0x73;
    if (*(int **)((int)this + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe58) + 0xa0))();
    }
    iVar2 = *(int *)((int)this + 0xe88);
    *(undefined1 *)((int)this + 0x8c) = 0;
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    (**(code **)(iVar2 + 0xf0))(3000,0,*(undefined4 *)((int)this + 4),0);
    (**(code **)(iVar2 + 0xe4))();
    return;
  case 0x73:
    *(undefined4 *)((int)this + 0xa4) = 0x74;
    FUN_00432800(this);
    FUN_0042ebc0(this,0x348,0);
    iVar2 = (int)param_1;
    *(undefined1 *)((int)this + iVar2 + 0x90) = 1;
    if (*(int **)((int)this + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa0))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xd4));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x9c))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xfc))(s_path_1_004c9a94);
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x25,0);
      return;
    }
    break;
  case 0x74:
    *(undefined4 *)((int)this + 0xa4) = 0x75;
    FUN_0042ebc0(this,0x34b,0);
    *(undefined1 *)(param_1 + 0x90 + (int)this) = 1;
    return;
  case 0x75:
    *(undefined4 *)((int)this + 0xa4) = 0x76;
    FUN_0042ebc0(this,0x35e,1);
    piVar1 = *(int **)((int)this + param_1 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      pcVar3 = s_path_3_004c9a8c;
LAB_00431fe0:
      (**(code **)(iVar2 + 0xfc))(pcVar3);
    }
    goto LAB_00431fe6;
  default:
    if (*(char *)((int)this + 0x89) == '\0') {
      FUN_004320e0(this,param_1);
    }
    break;
  case 0x7a:
  case 0x7b:
  case 0x7c:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    iVar2 = (int)param_1;
    *(undefined1 *)((int)this + iVar2 + 0x90) = 1;
    *(undefined4 *)((int)this + 0x9c) = 0;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xd8));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xfc))(s_path_1_004c9a94);
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x25,0);
    }
    FUN_00432800(this);
    return;
  case 0x7e:
    iVar2 = *(int *)((int)this + 0xe88);
    (**(code **)(iVar2 + 0xe8))();
    (**(code **)(iVar2 + 8))();
    *(undefined4 *)((int)this + 0xa4) = 0x7f;
    FUN_0042ebc0(this,0x366,1);
    *(undefined1 *)((int)this + 0x8b) = 0;
    *(undefined1 *)((int)this + 0x8c) = 0;
    *(undefined1 *)((int)this + 0x8d) = 0;
    if (*(int **)((int)this + 0xe50) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe54) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe54) + 0xa0))();
    }
    if (*(int **)((int)this + 0xe58) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe58) + 0xa0))();
    }
    iVar2 = (int)param_1;
    *(undefined1 *)((int)this + iVar2 + 0x90) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x25,0);
      return;
    }
    break;
  case 0x83:
  case 0x84:
  case 0x85:
    FUN_0042fe30(this,'\x01');
    FUN_0042fe70(this,'\x01');
    FUN_00432800(this);
    iVar2 = (int)param_1;
    *(undefined1 *)((int)this + iVar2 + 0x90) = 1;
    *(undefined1 *)((int)this + 0x8e) = 0;
    if (*(int **)((int)this + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe10) + 0xa0))();
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xdc));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      pcVar3 = s_path_1_004c9a94;
      goto LAB_00431fe0;
    }
LAB_00431fe6:
    piVar1 = *(int **)((int)this + param_1 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),param_1 + 0x25,0);
      return;
    }
    break;
  case 0x86:
    FUN_00432800(this);
    iVar2 = (int)param_1;
    *(undefined1 *)((int)this + iVar2 + 0x90) = 1;
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xe0));
    }
    piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xe0),*(undefined4 *)((int)this + 4),
                 iVar2 + 0x25);
      return;
    }
  }
  return;
}

