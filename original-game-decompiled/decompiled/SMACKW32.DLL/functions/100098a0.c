/* SMACKW32.DLL 100098a0 FUN_100098a0 | reconstructed */

undefined4 __cdecl FUN_100098a0(int param_1)

{
  int iVar1;
  char acStack_44 [4];
  undefined2 local_34;
  ushort local_32;
  int local_30;
  int local_2c;
  short local_28;
  ushort local_26;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 *local_4;
  
  local_34 = 1;
  local_32 = (ushort)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_26 = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_30 = *(int *)(param_1 + 0x48);
  local_2c = (uint)local_32 * (uint)(local_26 >> 3) * local_30;
  local_28 = local_32 * (local_26 >> 3);
  local_10 = *(undefined4 *)(param_1 + 0x90);
  local_8 = 0;
  local_4 = &local_34;
  local_c = *(undefined4 *)(param_1 + 0x44);
  local_14 = 0x14;
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148d4 != (code *)0x0) {
    acStack_44[0] = 'Q';
    acStack_44[1] = -0x67;
    acStack_44[2] = '\0';
    acStack_44[3] = '\x10';
    (*DAT_100148d4)();
  }
  acStack_44[0] = '\0';
  acStack_44[1] = '\0';
  acStack_44[2] = '\0';
  acStack_44[3] = '\0';
  iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,&local_14,param_1 + 0x60);
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  if (DAT_100148d8 != (code *)0x0) {
    (*DAT_100148d8)();
  }
  if (iVar1 != 0) {
    uStack_20 = uStack_20 & 0xffff7fff;
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,auStack_24,param_1 + 0x60,0);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    if (iVar1 != 0) {
      if (DAT_100142b8 == '\x01') {
        __itoa(iVar1,acStack_44,10);
        OutputDebugStringA(s_Unable_to_create_sound_buffer___E_10014a88);
        OutputDebugStringA(acStack_44);
        OutputDebugStringA(&DAT_10014ab4);
      }
      return 0;
    }
  }
  DAT_100148d0 = DAT_100148d0 + 1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return 1;
}

