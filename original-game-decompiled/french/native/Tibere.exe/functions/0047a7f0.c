/* Tibere.exe 0047a7f0 FUN_0047a7f0 | reconstructed */

undefined4 * __thiscall FUN_0047a7f0(void *this,undefined4 *param_1,float param_2)

{
  char cVar1;
  int iVar2;
  int iStack_8;
  int local_4;
  
  local_4 = 0;
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004ccd48);
    if (cVar1 != '\0') {
      iVar2 = *(int *)((int)this + 0x40) + 0x58;
      if (*(int *)((int)this + 0xbc) == 1) {
        FUN_0047a3d0(iVar2,&param_2,4,1,&local_4,&iStack_8);
        FUN_0047a460(param_1,iVar2,param_2,local_4,iStack_8);
        return param_1;
      }
      FUN_0047a3d0(iVar2,&param_2,2,1,&local_4,&iStack_8);
      FUN_0047a6a0(param_1,iVar2,param_2,local_4,iStack_8);
      return param_1;
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_004ab310;
  return param_1;
}

