/* BEAR.EXE 00499695 FUN_00499695 | reconstructed */

void __thiscall FUN_00499695(void *this,int *param_1,byte *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_00499236(this,param_4);
  *(uint *)this = (uint)((char)param_4 == '\0');
  FUN_00499762(param_1,param_4 & 0xff,8);
  if (param_3 != 0) {
    param_4 = param_3;
    do {
      uVar2 = (uint)*param_2;
      param_2 = param_2 + 1;
      puVar1 = (undefined4 *)((int)this + uVar2 * 4 + 0x306c);
      if (*(int *)((int)this + uVar2 * 4 + 0x306c) == 0) {
        FUN_004997a3(this,param_1,0x101);
        FUN_00499762(param_1,uVar2,8);
        FUN_0049918f(this,uVar2);
        if (*(int *)this == 0) {
          FUN_0049939d(this,(int *)*puVar1);
          goto LAB_00499729;
        }
LAB_0049972e:
        FUN_0049939d(this,(int *)*puVar1);
      }
      else {
        FUN_004997a3(this,param_1,uVar2);
LAB_00499729:
        if (*(int *)this != 0) goto LAB_0049972e;
      }
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  FUN_004997a3(this,param_1,0x100);
  FUN_00499120((int)param_1);
  FUN_0049911a(param_1);
  return;
}

