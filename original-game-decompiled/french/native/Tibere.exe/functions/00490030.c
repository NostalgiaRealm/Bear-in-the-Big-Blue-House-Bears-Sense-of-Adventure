/* Tibere.exe 00490030 FUN_00490030 | reconstructed */

bool __thiscall FUN_00490030(void *this,void *param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  FUN_0040aa90(param_1,&local_c,(int)this + 0x3c);
  if (*(int *)((int)this + 0x50) != 0) {
    iVar1 = FUN_00485c4e(*(int *)((int)this + 0x54),local_8,local_4);
    return iVar1 == 1;
  }
  if ((((-1 < local_8) && (local_8 < *(int *)((int)this + 0x28))) && (-1 < local_4)) &&
     (local_4 < *(int *)((int)this + 0x2c))) {
    return true;
  }
  return false;
}

