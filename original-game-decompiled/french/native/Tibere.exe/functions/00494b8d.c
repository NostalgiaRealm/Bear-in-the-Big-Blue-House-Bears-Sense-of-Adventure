/* Tibere.exe 00494b8d FUN_00494b8d | reconstructed */

void __thiscall FUN_00494b8d(void *this,int *param_1,byte *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_0049472f(this,param_4);
  *(uint *)this = (uint)((char)param_4 == '\0');
  FUN_00494c5a(param_1,param_4 & 0xff,8);
  if (param_3 != 0) {
    param_4 = param_3;
    do {
      uVar2 = (uint)*param_2;
      param_2 = param_2 + 1;
      puVar1 = (undefined4 *)((int)this + uVar2 * 4 + 0x306c);
      if (*(int *)((int)this + uVar2 * 4 + 0x306c) == 0) {
        FUN_00494c9b(this,param_1,0x101);
        FUN_00494c5a(param_1,uVar2,8);
        FUN_00494688(this,uVar2);
        if (*(int *)this == 0) {
          FUN_00494896(this,(int *)*puVar1);
          goto LAB_00494c21;
        }
LAB_00494c26:
        FUN_00494896(this,(int *)*puVar1);
      }
      else {
        FUN_00494c9b(this,param_1,uVar2);
LAB_00494c21:
        if (*(int *)this != 0) goto LAB_00494c26;
      }
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  FUN_00494c9b(this,param_1,0x100);
  FUN_00494619((int)param_1);
  FUN_00494613(param_1);
  return;
}

