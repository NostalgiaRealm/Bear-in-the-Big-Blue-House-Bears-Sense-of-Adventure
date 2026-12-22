/* Tibere.exe 0041c180 FUN_0041c180 | reconstructed */

undefined4 __thiscall
FUN_0041c180(void *this,undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined3 uVar3;
  char *in_stack_00000020;
  char *local_190;
  int *piStack_18c;
  undefined **ppuStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined **ppuStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined **local_170;
  int local_16c;
  undefined4 local_168;
  int local_164 [83];
  undefined **appuStack_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6561;
  local_c = ExceptionList;
  local_164[0] = 0x61;
  local_164[1] = 0x62;
  local_164[2] = 99;
  local_164[3] = 100;
  local_164[4] = 0x65;
  local_164[5] = 0x66;
  local_164[6] = 0x67;
  local_164[7] = 0x68;
  local_164[8] = 0x69;
  local_164[9] = 0x6a;
  local_164[10] = 0x6b;
  local_164[0xb] = 0x6c;
  local_164[0xc] = 0x6d;
  local_164[0xd] = 0x6e;
  local_164[0xe] = 0x6f;
  local_164[0xf] = 0x70;
  local_164[0x10] = 0x71;
  local_164[0x11] = 0x72;
  local_164[0x12] = 0x73;
  local_164[0x13] = 0x74;
  local_164[0x14] = 0x75;
  local_164[0x15] = 0x76;
  local_164[0x16] = 0x77;
  local_164[0x17] = 0x78;
  local_164[0x18] = 0x79;
  local_164[0x19] = 0x7a;
  local_164[0x1a] = 0x41;
  local_164[0x1b] = 0x42;
  local_164[0x1c] = 0x43;
  local_164[0x1d] = 0x44;
  local_164[0x1e] = 0x45;
  local_164[0x1f] = 0x46;
  local_164[0x20] = 0x47;
  local_164[0x21] = 0x48;
  local_164[0x22] = 0x49;
  local_164[0x23] = 0x4a;
  local_164[0x24] = 0x4b;
  local_164[0x25] = 0x4c;
  local_164[0x26] = 0x4d;
  local_164[0x27] = 0x4e;
  local_164[0x28] = 0x4f;
  local_164[0x29] = 0x50;
  local_164[0x2a] = 0x51;
  local_164[0x2b] = 0x52;
  local_164[0x2c] = 0x53;
  local_164[0x2d] = 0x54;
  local_164[0x2e] = 0x55;
  local_164[0x2f] = 0x56;
  local_164[0x30] = 0x57;
  local_164[0x31] = 0x58;
  local_164[0x32] = 0x59;
  local_164[0x33] = 0x5a;
  local_164[0x34] = 0xffffffc4;
  local_164[0x35] = 0xffffffc5;
  local_164[0x36] = 0xffffffc6;
  local_164[0x37] = 0xffffffc7;
  local_164[0x38] = 0xffffffd1;
  local_164[0x39] = 0xffffffd6;
  local_164[0x3a] = 0xffffffd8;
  local_164[0x3b] = 0xffffffdc;
  local_164[0x3c] = 0xffffffdf;
  local_164[0x3d] = 0xffffffe0;
  local_164[0x3e] = 0xffffffe4;
  local_164[0x3f] = 0xffffffe5;
  local_164[0x40] = 0xffffffe6;
  local_164[0x41] = 0xffffffe7;
  local_164[0x42] = 0xffffffe8;
  local_164[0x43] = 0xffffffe9;
  local_164[0x44] = 0xfffffff1;
  local_164[0x45] = 0xfffffff2;
  local_164[0x46] = 0xfffffff6;
  local_164[0x47] = 0xfffffff8;
  local_164[0x48] = 0xfffffff9;
  local_164[0x49] = 0xfffffffc;
  local_164[0x4a] = 0x2d;
  local_164[0x4b] = 0xffffffe2;
  local_164[0x4c] = 0xfffffffb;
  local_164[0x4d] = 0xffffffea;
  local_164[0x4e] = 0xffffffee;
  local_164[0x4f] = 0xffffffef;
  local_164[0x50] = 0xfffffff4;
  local_164[0x51] = 0xffffffeb;
  local_164[0x52] = 0xffffffec;
  if (*in_stack_00000020 == '\0') {
    uVar3 = (undefined3)((uint)in_stack_00000020 >> 8);
  }
  else {
    local_190 = in_stack_00000020;
    ExceptionList = &local_c;
    do {
      cVar1 = *local_190;
      if ((cVar1 < '0') || ('9' < cVar1)) {
        piStack_18c = local_164;
        iVar2 = 0;
        do {
          if (*piStack_18c == (int)*local_190) {
            ppuStack_17c = &PTR_FUN_004ab310;
            uStack_174 = param_3;
            local_4 = 2;
            iStack_178 = param_2;
            (**(code **)(**(int **)((int)this + 0xdc) + 0x54))
                      (param_1,*(undefined4 *)(param_4 + 8),param_4,&ppuStack_17c,iVar2);
            local_4 = 0xffffffff;
            ppuStack_17c = &PTR_FUN_004ab4e0;
          }
          iVar2 = iVar2 + 1;
          piStack_18c = piStack_18c + 1;
        } while (iVar2 < 0x53);
      }
      else if (cVar1 == '0') {
        local_170 = &PTR_FUN_004ab310;
        local_168 = param_3;
        local_4 = 0;
        local_16c = param_2;
        (**(code **)(**(int **)((int)this + 0xdc) + 0x54))
                  (param_1,*(undefined4 *)(param_4 + 8),param_4,&local_170,0x28);
        local_4 = 0xffffffff;
        local_170 = &PTR_FUN_004ab4e0;
      }
      else {
        ppuStack_188 = &PTR_FUN_004ab310;
        uStack_180 = param_3;
        local_4 = 1;
        iStack_184 = param_2;
        (**(code **)(**(int **)((int)this + 0xe0) + 0x54))
                  (param_1,*(undefined4 *)(param_4 + 8),param_4,&ppuStack_188,cVar1 + -0x30);
        local_4 = 0xffffffff;
        ppuStack_188 = &PTR_FUN_004ab4e0;
      }
      local_190 = local_190 + 1;
      iVar2 = (**(code **)(**(int **)((int)this + 0xdc) + 0x50))(appuStack_18);
      appuStack_18[0] = &PTR_FUN_004ab4e0;
      param_2 = param_2 + -6 + *(int *)(iVar2 + 4);
      uVar3 = (undefined3)((uint)*(int *)(iVar2 + 4) >> 8);
    } while (*local_190 != '\0');
  }
  ExceptionList = local_c;
  return CONCAT31(uVar3,1);
}

