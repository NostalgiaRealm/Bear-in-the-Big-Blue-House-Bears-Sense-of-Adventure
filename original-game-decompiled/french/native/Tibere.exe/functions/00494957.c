/* Tibere.exe 00494957 FUN_00494957 | reconstructed */

int __thiscall FUN_00494957(void *this,undefined1 *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *this_00;
  int iVar2;
  uint uVar3;
  
  this_00 = param_3;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    uVar3 = FUN_00494a21(param_3,8,0xff);
    param_3[1] = (uint)param_3[1] >> 8;
    param_3[2] = param_3[2] + -8;
    FUN_0049472f(this,uVar3);
    param_3._0_1_ = (char)uVar3;
    *(uint *)this = (uint)((char)param_3 == '\0');
    param_3 = (int *)param_1;
    while( true ) {
      uVar3 = FUN_00494a4d(this,this_00);
      if (uVar3 == 0x101) {
        uVar3 = FUN_00494a21(this_00,8,0xff);
        this_00[1] = (uint)this_00[1] >> 8;
        this_00[2] = this_00[2] + -8;
        FUN_00494688(this,uVar3);
        if (*(int *)this == 0) {
          FUN_00494896(this,*(int **)((int)this + uVar3 * 4 + 0x306c));
        }
      }
      if (uVar3 == 0x100) break;
      piVar1 = (int *)((int)param_3 + 1);
      param_2 = param_2 + -1;
      *(char *)param_3 = (char)uVar3;
      param_3 = piVar1;
      if (param_2 == 0) break;
      if (*(int *)this != 0) {
        FUN_00494896(this,*(int **)((int)this + uVar3 * 4 + 0x306c));
      }
    }
    iVar2 = (int)param_3 - (int)param_1;
  }
  return iVar2;
}

