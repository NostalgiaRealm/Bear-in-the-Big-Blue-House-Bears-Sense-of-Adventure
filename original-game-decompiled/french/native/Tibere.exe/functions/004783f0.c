/* Tibere.exe 004783f0 FUN_004783f0 | reconstructed */

undefined4 __thiscall FUN_004783f0(void *this,int param_1)

{
  char cVar1;
  char *pcVar2;
  
  if ((*(ushort *)((int)this + 8) < 2) ||
     ((cVar1 = *(char *)(*(int *)((int)this + 4) + -1 + (uint)*(ushort *)((int)this + 8)),
      cVar1 != '\\' && (cVar1 != '/')))) {
    FUN_00476800(this,'/');
  }
  if (*(short *)(param_1 + 8) != 0) {
    pcVar2 = *(char **)(param_1 + 4);
    if ((*pcVar2 == '\\') || (*pcVar2 == '/')) {
      pcVar2 = pcVar2 + 1;
    }
    param_1 = FUN_004767a0(this,pcVar2);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

