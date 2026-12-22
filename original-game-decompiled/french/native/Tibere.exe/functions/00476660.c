/* Tibere.exe 00476660 FUN_00476660 | reconstructed */

void __thiscall FUN_00476660(void *this,char *param_1,ushort param_2)

{
  ushort *_Dest;
  
  FUN_004766f0((int)this);
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    *(ushort *)((int)this + 8) = param_2;
    _Dest = FUN_0046f980(param_2 + 1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
    *(ushort **)((int)this + 4) = _Dest;
    _strncpy((char *)_Dest,param_1,(uint)*(ushort *)((int)this + 8));
    *(undefined1 *)((uint)*(ushort *)((int)this + 8) + *(int *)((int)this + 4)) = 0;
  }
  return;
}

