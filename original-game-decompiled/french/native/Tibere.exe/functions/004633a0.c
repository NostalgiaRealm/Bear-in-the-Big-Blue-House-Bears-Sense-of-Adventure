/* Tibere.exe 004633a0 FUN_004633a0 | reconstructed */

void __thiscall FUN_004633a0(void *this,int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7e4b;
  local_c = ExceptionList;
  if ((*(int *)((int)this + 4) != param_1) || (*(int *)((int)this + 8) < *(int *)((int)this + 4))) {
    puVar2 = (ushort *)0x0;
    ExceptionList = &local_c;
    if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      (**(code **)**(undefined4 **)((int)this + 0xc))(3);
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
    if (0 < param_1) {
      puVar1 = FUN_0046f980(param_1 * 0x44 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
      ;
      uStack_4 = 0;
      if (puVar1 != (ushort *)0x0) {
        puVar2 = puVar1 + 2;
        *(int *)puVar1 = param_1;
        FUN_004991e0(puVar2,0x44,param_1,FUN_00462b80);
      }
      *(ushort **)((int)this + 0xc) = puVar2;
    }
  }
  ExceptionList = local_c;
  return;
}

