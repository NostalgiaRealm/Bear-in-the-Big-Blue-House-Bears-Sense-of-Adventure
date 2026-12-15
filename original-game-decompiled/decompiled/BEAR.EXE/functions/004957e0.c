/* BEAR.EXE 004957e0 FUN_004957e0 | reconstructed */

bool __thiscall FUN_004957e0(void *this,void *param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  FUN_0040b430(param_1,&local_c,(int)this + 0x3c);
  if (*(int *)((int)this + 0x50) != 0) {
    iVar1 = FUN_0048adaa(*(int *)((int)this + 0x54),local_8,local_4);
    return (bool)('\x01' - (iVar1 != 1));
  }
  if ((((-1 < local_8) && (local_8 < *(int *)((int)this + 0x28))) && (-1 < local_4)) &&
     (local_4 < *(int *)((int)this + 0x2c))) {
    return true;
  }
  return false;
}

