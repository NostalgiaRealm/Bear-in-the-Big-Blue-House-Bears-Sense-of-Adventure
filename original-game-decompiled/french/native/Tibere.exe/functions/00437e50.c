/* Tibere.exe 00437e50 FUN_00437e50 | reconstructed */

undefined4 __thiscall FUN_00437e50(void *this,int param_1,int param_2)

{
  char cVar1;
  undefined4 in_EAX;
  uint3 uVar2;
  uint3 extraout_var;
  byte bVar3;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (DAT_004ca85c == '\0') {
    cVar1 = FUN_00437360(this,param_1,param_2 + 1);
    bVar3 = cVar1 == '\x02';
    cVar1 = FUN_00437360(this,param_1,param_2 + -1);
    if (cVar1 == '\x02') {
      bVar3 = bVar3 + 1;
    }
    cVar1 = FUN_00437360(this,param_1 + 1,param_2);
    if (cVar1 == '\x02') {
      bVar3 = bVar3 + 1;
    }
    cVar1 = FUN_00437360(this,param_1 + -1,param_2);
    if (cVar1 == '\x02') {
      bVar3 = bVar3 + 1;
    }
    uVar2 = extraout_var;
    if (2 < bVar3) {
      DAT_004ca85c = 1;
      return CONCAT31(extraout_var,1);
    }
  }
  DAT_004ca85c = 0;
  return (uint)uVar2 << 8;
}

