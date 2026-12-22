/* Tibere.exe 0046c850 FUN_0046c850 | reconstructed */

void __thiscall FUN_0046c850(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint local_18;
  uint local_14;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  uVar1 = 0;
  local_10[2] = 0x280;
  local_10[3] = 0x1e0;
  FUN_0046c9c0(this,param_1,param_2,local_10,0xffffffff);
  local_18 = 0;
  FUN_004848b2(*(uint *)((int)this + 0x814),&local_18,(undefined4 *)0x0);
  if (local_18 < 0x21) {
    if (local_18 != 0) {
      *(uint *)((int)this + 0x1f84) = local_18;
      FUN_004848b2(*(uint *)((int)this + 0x814),&local_18,(undefined4 *)((int)this + 0x1d64));
    }
  }
  else {
    local_18 = 1;
    *(undefined4 *)((int)this + 0x1f84) = 1;
    FUN_00484403(*(uint *)((int)this + 0x814),(int *)((int)this + 0x1d64));
  }
  FUN_00483dfa(*(uint *)((int)this + 0x814));
  if (local_18 != 0) {
    puVar2 = (uint *)((int)this + 0x1d64);
    do {
      FUN_0046c800(puVar2);
      if (((int)puVar2[1] < (int)puVar2[3]) && ((int)*puVar2 < (int)puVar2[2])) {
        FUN_0046c9c0(this,param_1,param_2,(int *)puVar2,0);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 4;
    } while (uVar1 < local_18);
  }
  if ((*(char *)((int)this + 0x10) != '\0') && (local_14 = 0, local_18 != 0)) {
    puVar2 = (uint *)((int)this + 0x1d6c);
    do {
      if (*puVar2 != puVar2[-2]) {
        if (puVar2[1] != puVar2[-1]) {
          FUN_0046bce0(this,puVar2[-2],puVar2[-1],*puVar2 - 1,puVar2[1] - 1,1);
        }
      }
      local_14 = local_14 + 1;
      puVar2 = puVar2 + 4;
    } while (local_14 < local_18);
  }
  FUN_0046c9c0(this,param_1,param_2,local_10,1);
  return;
}

