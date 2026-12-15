/* BEAR.EXE 00470d50 FUN_00470d50 | reconstructed */

void __thiscall FUN_00470d50(void *this,uint *param_1)

{
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_8 = param_1[2];
  local_4 = param_1[3];
  local_c = ((int)param_1[1] < 1) - 1 & param_1[1];
  local_10 = ((int)*param_1 < 1) - 1 & *param_1;
  if (DAT_004cfa50 == '\0') {
    if (0x1df < (int)local_4) {
      local_4 = 0x1e0;
    }
    if (0x27f < (int)local_8) {
      local_8 = 0x280;
    }
  }
  else {
    if (0x1de < (int)local_4) {
      local_4 = 0x1df;
    }
    if (0x27e < (int)local_8) {
      local_8 = 0x27f;
    }
  }
  FUN_004894fa(*(uint *)((int)this + 0x814),(int *)&local_10,0,2);
  return;
}

