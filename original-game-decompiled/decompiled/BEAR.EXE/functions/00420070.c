/* BEAR.EXE 00420070 FUN_00420070 | reconstructed */

void __thiscall FUN_00420070(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)((int)this + 200);
  (**(code **)(iVar2 + 0xe8))();
  (**(code **)(iVar2 + 8))();
  iVar2 = *(int *)((int)this + param_1 * 4 + 0xa8);
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xa8) = 1;
    uVar4 = *(undefined4 *)((int)this + 4);
    iVar2 = **(int **)((int)this + param_1 * 4 + 0x98);
    pcVar3 = s_RedToGreen_004c7cf8;
  }
  else if (iVar2 == 1) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xa8) = 2;
    uVar4 = *(undefined4 *)((int)this + 4);
    iVar2 = **(int **)((int)this + param_1 * 4 + 0x98);
    pcVar3 = s_GreenToBlue_004c7cec;
  }
  else {
    *(undefined4 *)((int)this + param_1 * 4 + 0xa8) = 0;
    uVar4 = *(undefined4 *)((int)this + 4);
    iVar2 = **(int **)((int)this + param_1 * 4 + 0x98);
    pcVar3 = s_BlueToRed_004c7ce0;
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,uVar4,5);
  puVar1 = (undefined4 *)((int)this + 0x98);
  iVar2 = 3;
  do {
    FUN_00462ac0((void *)*puVar1,0,0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

