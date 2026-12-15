/* KADETECT.DLL 100023dd FUN_100023dd | reconstructed */

void * __thiscall FUN_100023dd(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002479(this,param_2,'\x01');
  if ((char)uVar1 != '\0') {
    FUN_10002ea0(*(undefined4 **)((int)this + 4),param_1,param_2);
    *(uint *)((int)this + 8) = param_2;
    *(undefined1 *)(*(int *)((int)this + 4) + param_2) = 0;
  }
  return this;
}

