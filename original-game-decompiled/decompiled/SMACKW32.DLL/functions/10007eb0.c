/* SMACKW32.DLL 10007eb0 FUN_10007eb0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10007eb0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Using_Miles_Sound_System_10014734);
  }
  if (_DAT_10015e00 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
    }
    else {
      uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
    }
    iVar2 = (*_DAT_10015e20)(_DAT_10015e00,*(undefined4 *)(param_1 + 0x48),uVar1);
    uVar1 = iVar2 + 3U & 0xfffffffc;
    *(uint *)(param_1 + 0x74) = uVar1;
    uVar3 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
    *(uint *)(param_1 + 0x44) = uVar3;
    if (uVar3 < uVar1) {
      *(uint *)(param_1 + 0x44) = uVar1;
    }
    iVar2 = (*_DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
    *(int *)(param_1 + 100) = iVar2;
    if (iVar2 != 0) {
      iVar2 = (*_DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
      *(int *)(param_1 + 0x68) = iVar2;
      if (iVar2 != 0) {
        iVar2 = (*_DAT_10015e24)(_DAT_10015e00);
        *(int *)(param_1 + 0x40) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x80) = 1;
          FUN_10007ff0(param_1);
          *(int *)(param_1 + 0x3c) = DAT_10014460;
          DAT_10014460 = param_1;
          return 1;
        }
        (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
        (*DAT_10015dec)(*(undefined4 *)(param_1 + 0x68));
        if (DAT_100142b8 == '\x01') {
          OutputDebugStringA(s_Couldn_t_allocate_sample_handle_10014770);
        }
        return 0;
      }
      (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
    }
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_allocate_MSS_memory_10014750);
    }
    return 0;
  }
  return 0;
}

