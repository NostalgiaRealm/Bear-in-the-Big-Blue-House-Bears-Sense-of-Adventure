/* BEAR.EXE 00402da0 FUN_00402da0 | reconstructed */

void __thiscall FUN_00402da0(void *this,void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  FUN_004036e0((void *)((int)this + 0xa8),1);
  puVar1 = (undefined4 *)(*(int *)((int)this + 0xb4) + -0xc + *(int *)((int)this + 0xac) * 0xc);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  FUN_00462ac0(param_1,*(undefined4 *)((int)this + 4),param_3);
  return;
}

