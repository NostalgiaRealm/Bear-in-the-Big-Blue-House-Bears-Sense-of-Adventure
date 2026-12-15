/* BEAR.EXE 0049c210 FUN_0049c210 | reconstructed */

void __cdecl FUN_0049c210(int param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 local_4;
  
  local_4 = 0x800;
  puVar1 = (uint *)(param_1 + 0x1fca);
  (**(code **)(param_1 + 0x9b8))(puVar1,&local_4,*(undefined4 *)(param_1 + 0x9b0));
  uVar2 = *(undefined1 *)(param_1 + 0x27ca);
  uVar3 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1fca + param_1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -0x800;
  FUN_0049c1a0(puVar1,0,0x802);
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined1 *)puVar1 = uVar2;
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x1fca + param_1) = uVar3;
  }
  return;
}

