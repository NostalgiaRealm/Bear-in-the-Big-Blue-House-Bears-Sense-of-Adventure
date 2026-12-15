/* BEAR.EXE 0041d810 FUN_0041d810 | reconstructed */

undefined4 __thiscall
FUN_0041d810(void *this,undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  char *in_stack_00000020;
  char *local_140;
  int *piStack_13c;
  undefined **ppuStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined **ppuStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined **local_120;
  int local_11c;
  undefined4 local_118;
  int local_114 [63];
  undefined **appuStack_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac281;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_114[0] = 0x61;
  local_114[1] = 0x62;
  local_114[2] = 99;
  local_114[3] = 100;
  local_114[4] = 0x65;
  local_114[5] = 0x66;
  local_114[6] = 0x67;
  local_114[7] = 0x68;
  local_114[8] = 0x69;
  local_114[9] = 0x6a;
  local_114[10] = 0x6b;
  local_114[0xb] = 0x6c;
  local_114[0xc] = 0x6d;
  local_114[0xd] = 0x6e;
  local_114[0xe] = 0x6f;
  local_114[0xf] = 0x70;
  local_114[0x10] = 0x71;
  local_114[0x11] = 0x72;
  local_114[0x12] = 0x73;
  local_114[0x13] = 0x74;
  local_114[0x14] = 0x75;
  local_114[0x15] = 0x76;
  local_114[0x16] = 0x77;
  local_114[0x17] = 0x78;
  local_114[0x18] = 0x79;
  local_114[0x19] = 0x7a;
  local_114[0x1a] = 0x41;
  local_114[0x1b] = 0x42;
  local_114[0x1c] = 0x43;
  local_114[0x1d] = 0x44;
  local_114[0x1e] = 0x45;
  local_114[0x1f] = 0x46;
  local_114[0x20] = 0x47;
  local_114[0x21] = 0x48;
  local_114[0x22] = 0x49;
  local_114[0x23] = 0x4a;
  local_114[0x24] = 0x4b;
  local_114[0x25] = 0x4c;
  local_114[0x26] = 0x4d;
  local_114[0x27] = 0x4e;
  local_114[0x28] = 0x4f;
  local_114[0x29] = 0x50;
  local_114[0x2a] = 0x51;
  local_114[0x2b] = 0x52;
  local_114[0x2c] = 0x53;
  local_114[0x2d] = 0x54;
  local_114[0x2e] = 0x55;
  local_114[0x2f] = 0x56;
  local_114[0x30] = 0x57;
  local_114[0x31] = 0x58;
  local_114[0x32] = 0x59;
  local_114[0x33] = 0x5a;
  local_114[0x34] = 0x20;
  if (*in_stack_00000020 != '\0') {
    local_140 = in_stack_00000020;
    do {
      cVar1 = *local_140;
      if ((cVar1 < '0') || ('9' < cVar1)) {
        piStack_13c = local_114;
        iVar2 = 0;
        do {
          if (*piStack_13c == (int)*local_140) {
            ppuStack_12c = &PTR_FUN_004b1000;
            uStack_124 = param_3;
            local_4 = 2;
            iStack_128 = param_2;
            (**(code **)(**(int **)((int)this + 0xd4) + 0x54))
                      (param_1,*(undefined4 *)(param_4 + 8),param_4,&ppuStack_12c,iVar2);
            local_4 = 0xffffffff;
            ppuStack_12c = &PTR_FUN_004b11d0;
          }
          iVar2 = iVar2 + 1;
          piStack_13c = piStack_13c + 1;
        } while (iVar2 < 0x34);
      }
      else if (cVar1 == '0') {
        local_120 = &PTR_FUN_004b1000;
        local_118 = param_3;
        local_4 = 0;
        local_11c = param_2;
        (**(code **)(**(int **)((int)this + 0xd4) + 0x54))
                  (param_1,*(undefined4 *)(param_4 + 8),param_4,&local_120,0x28);
        local_4 = 0xffffffff;
        local_120 = &PTR_FUN_004b11d0;
      }
      else {
        ppuStack_138 = &PTR_FUN_004b1000;
        uStack_130 = param_3;
        local_4 = 1;
        iStack_134 = param_2;
        (**(code **)(**(int **)((int)this + 0xd8) + 0x54))
                  (param_1,*(undefined4 *)(param_4 + 8),param_4,&ppuStack_138,cVar1 + -0x30);
        local_4 = 0xffffffff;
        ppuStack_138 = &PTR_FUN_004b11d0;
      }
      local_140 = local_140 + 1;
      iVar2 = (**(code **)(**(int **)((int)this + 0xd4) + 0x50))(appuStack_18);
      appuStack_18[0] = &PTR_FUN_004b11d0;
      param_2 = param_2 + -6 + *(int *)(iVar2 + 4);
      in_stack_00000020 = (char *)CONCAT31((int3)((uint)*(int *)(iVar2 + 4) >> 8),*local_140);
    } while (*local_140 != '\0');
  }
  *unaff_FS_OFFSET = local_c;
  return CONCAT31((int3)((uint)in_stack_00000020 >> 8),1);
}

