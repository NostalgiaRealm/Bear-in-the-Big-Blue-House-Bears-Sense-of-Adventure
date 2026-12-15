/* BEAR.EXE 0049d8b0 FUN_0049d8b0 | reconstructed */

int __cdecl FUN_0049d8b0(undefined1 *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_1c = param_2;
  local_14 = 0x42;
  iVar1 = FUN_004a2830((int *)&local_20,param_3,(undefined4 *)&stack0x00000010);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_004a2700(0,(int *)&local_20);
  return iVar1;
}

