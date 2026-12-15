/* BEAR.EXE 00479e10 FUN_00479e10 | reconstructed */

void __thiscall FUN_00479e10(void *this,char *param_1,ushort param_2)

{
  ushort *_Dest;
  
  FUN_00479ea0((int)this);
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    *(ushort *)((int)this + 8) = param_2;
    _Dest = FUN_00473000(param_2 + 1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
    *(ushort **)((int)this + 4) = _Dest;
    _strncpy((char *)_Dest,param_1,(uint)*(ushort *)((int)this + 8));
    *(undefined1 *)(*(int *)((int)this + 4) + (uint)*(ushort *)((int)this + 8)) = 0;
  }
  return;
}

