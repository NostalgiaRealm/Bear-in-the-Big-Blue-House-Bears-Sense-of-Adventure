/* Tibere.exe 0049372c FUN_0049372c | reconstructed */

undefined4 __thiscall
FUN_0049372c(void *this,int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,
            undefined4 *param_5,uint *param_6)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)((int)this + 0x12);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)((int)this + 0x16);
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = (uint)*(ushort *)((int)this + 0x1c);
  }
  if (8 < *(ushort *)((int)this + 0x1c)) {
    param_1 = 0;
  }
  if (param_1 != 0) {
    puVar4 = (undefined1 *)(param_1 + 3);
    puVar2 = (undefined1 *)((int)this + 0x37);
    param_4 = (undefined4 *)0x100;
    do {
      puVar4[-3] = puVar2[1];
      puVar2[param_1 - ((int)this + 0x36)] = *puVar2;
      puVar4[-1] = puVar2[-1];
      *puVar4 = 0;
      puVar2 = puVar2 + 4;
      puVar4 = puVar4 + 4;
      param_4 = (undefined4 *)((int)param_4 + -1);
    } while (param_4 != (undefined4 *)0x0);
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = (int)(*(int *)((int)this + 0x12) * (uint)*(ushort *)((int)this + 0x1c)) >> 3;
    uVar3 = uVar1;
    if ((uVar1 & 3) != 0) {
      uVar3 = (uVar1 - (uVar1 & 3)) + 4;
    }
    FUN_004937ea(param_2,(*(int *)((int)this + 10) - (-(uint)(param_1 != 0) & 0x400)) + -0x36 +
                         (int)this,param_3,uVar1,uVar3,*(int *)((int)this + 0x16));
  }
  return 1;
}

