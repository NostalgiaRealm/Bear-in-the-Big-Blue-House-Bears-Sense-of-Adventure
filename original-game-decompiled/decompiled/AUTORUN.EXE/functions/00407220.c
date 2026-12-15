/* AUTORUN.EXE 00407220 FUN_00407220 | reconstructed */

undefined4 __thiscall FUN_00407220(void *this,uint param_1,char *param_2,ushort param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  undefined4 uVar1;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (*(short *)this == 0) {
    return CONCAT22(uVar2,0xffff);
  }
  if (*(void **)((int)this + 8) == (void *)0x0) {
    return CONCAT22(uVar2,0xfffe);
  }
  uVar1 = FUN_00407030(*(void **)((int)this + 8),param_1,param_2,param_3);
  return uVar1;
}

