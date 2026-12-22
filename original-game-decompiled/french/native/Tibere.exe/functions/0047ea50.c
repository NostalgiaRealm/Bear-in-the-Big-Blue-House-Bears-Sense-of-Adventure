/* Tibere.exe 0047ea50 FUN_0047ea50 | reconstructed */

undefined4 __thiscall FUN_0047ea50(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 100);
  iVar1 = *(int *)((int)this + 0x68);
  if ((((iVar3 <= param_1) && (iVar1 <= param_2)) &&
      (param_1 < (*(int *)((int)this + 0x6c) - iVar3) + iVar3)) &&
     (param_2 < (*(int *)((int)this + 0x70) - iVar1) + iVar1)) {
    iVar3 = 0;
    if (0 < *(int *)((int)this + 0xb0)) {
      piVar2 = (int *)(*(int *)((int)this + 0xb8) + 4);
      do {
        if (((*piVar2 <= param_1) && (piVar2[1] <= param_2)) &&
           ((param_1 < piVar2[2] + *piVar2 && (param_2 < piVar2[3] + piVar2[1])))) {
          return *(undefined4 *)(*(int *)((int)this + 0xb8) + 0x14 + iVar3 * 0x18);
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 6;
      } while (iVar3 < *(int *)((int)this + 0xb0));
    }
  }
  return 0;
}

