/* BEAR.EXE 0048991b FUN_0048991b | reconstructed */

void __fastcall FUN_0048991b(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_2 * 0x1c;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x10 + iVar3) = 0;
  *(undefined4 *)(iVar1 + 0x14 + iVar3) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18 + iVar3) = 0;
  puVar2 = (undefined4 *)(iVar1 + iVar3);
  *puVar2 = 0x7fffffff;
  puVar2[1] = 0x7fffffff;
  puVar2[2] = 0x7fffffff;
  puVar2[3] = 0x7fffffff;
  return;
}

