/* Tibere.exe 0041e7c0 FUN_0041e7c0 | reconstructed */

void __thiscall FUN_0041e7c0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  (**(code **)(*(int *)((int)this + 200) + 0xe8))();
  (**(code **)(*(int *)((int)this + 200) + 8))();
  iVar2 = *(int *)((int)this + param_1 * 4 + 0xa8);
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xa8) = 1;
    uVar4 = *(undefined4 *)((int)this + 4);
    iVar2 = **(int **)((int)this + param_1 * 4 + 0x98);
    pcVar3 = s_RedToGreen_004c2d04;
  }
  else if (iVar2 == 1) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xa8) = 2;
    uVar4 = *(undefined4 *)((int)this + 4);
    iVar2 = **(int **)((int)this + param_1 * 4 + 0x98);
    pcVar3 = s_GreenToBlue_004c2cf8;
  }
  else {
    *(undefined4 *)((int)this + param_1 * 4 + 0xa8) = 0;
    uVar4 = *(undefined4 *)((int)this + 4);
    iVar2 = **(int **)((int)this + param_1 * 4 + 0x98);
    pcVar3 = s_BlueToRed_004c2cec;
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,uVar4,5);
  puVar1 = (undefined4 *)((int)this + 0x98);
  iVar2 = 3;
  do {
    FUN_0045f100((void *)*puVar1,0,0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

