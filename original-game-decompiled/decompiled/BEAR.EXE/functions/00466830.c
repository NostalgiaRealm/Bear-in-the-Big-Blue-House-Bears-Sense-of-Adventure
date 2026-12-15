/* BEAR.EXE 00466830 FUN_00466830 | reconstructed */

void __thiscall FUN_00466830(void *this,int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  local_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004adb8b;
  *unaff_FS_OFFSET = &local_c;
  if ((*(int *)((int)this + 4) != param_1) || (*(int *)((int)this + 8) < *(int *)((int)this + 4))) {
    puVar2 = (ushort *)0x0;
    if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0xc))(3);
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
    if (0 < param_1) {
      puVar1 = FUN_00473000(param_1 * 0x44 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      uStack_4 = 0;
      if (puVar1 != (ushort *)0x0) {
        puVar2 = puVar1 + 2;
        *(int *)puVar1 = param_1;
        FUN_0049d440(puVar2,0x44,param_1,FUN_00462380);
      }
      *(ushort **)((int)this + 0xc) = puVar2;
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

