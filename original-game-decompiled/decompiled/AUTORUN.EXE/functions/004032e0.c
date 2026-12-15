/* AUTORUN.EXE 004032e0 FUN_004032e0 | reconstructed */

uint __thiscall
FUN_004032e0(void *this,undefined4 param_1,int param_2,int param_3,undefined2 *param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 extraout_var_00;
  short sVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined2 local_27c;
  undefined4 *puStack_278;
  undefined4 local_274;
  undefined2 local_270;
  undefined2 local_26c;
  byte local_266;
  short local_254;
  int local_24c;
  int aiStack_248 [15];
  CHAR local_20c [512];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040fb6b;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x10) == 0) {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x10) = 1;
    FUN_0040e6c1();
    sVar6 = -1;
    local_4 = 0;
    if (*(int *)(*(int *)((int)aiStack_248 + *(int *)(local_24c + 4)) + 0x30) == -1) {
      wsprintfA(local_20c,s_Can_t_open_DIB___s___004123f8,param_1);
      MessageBoxA((HWND)0x0,local_20c,s_DIB_ERR_00412410,0);
    }
    else {
      FUN_004077f0(*(LPVOID *)((int)this + 0xc));
      pvVar1 = operator_new(0x36);
      *(void **)((int)this + 0xc) = pvVar1;
      FUN_0040e78b(&local_24c,pvVar1,0x36);
      puVar8 = *(undefined4 **)((int)this + 0xc);
      local_288 = *puVar8;
      local_284 = puVar8[1];
      local_280 = puVar8[2];
      local_27c = *(undefined2 *)(puVar8 + 3);
      puVar7 = (undefined4 *)((int)puVar8 + 0xe);
      puVar4 = &local_274;
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_004077f0(puVar8);
      uVar2 = FUN_00403850(param_1,(char *)&local_288,(int)&local_274);
      sVar6 = (short)uVar2;
      if (-1 < sVar6) {
        *(undefined2 *)((int)this + 10) = local_26c;
        *(undefined2 *)((int)this + 8) = local_270;
        *(short *)((int)this + 0x20) = local_254;
        if (local_254 == 0) {
          *(short *)((int)this + 0x20) = (short)(1 << (local_266 & 0x1f));
        }
        uVar3 = FUN_00403810((int)this);
        puVar4 = operator_new(uVar3);
        *(undefined4 **)((int)this + 0xc) = puVar4;
        puVar8 = &local_274;
        puVar7 = puVar4;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_0040e78b(&local_24c,puVar4 + 10,uVar3 - 0x28);
        if (param_4 != (undefined2 *)0x0) {
          (**(code **)(*(int *)this + 0xc))(*param_4,CONCAT22(extraout_var_00,param_4[2]));
          FUN_00403560(this,param_3);
        }
        if ((*(int *)((int)this + 0x18) == 1) &&
           (puVar8 = *(undefined4 **)((int)this + 0x14), puVar8 != (undefined4 *)0x0)) {
          FUN_004039c0(puVar8);
          FUN_004077f0(puVar8);
        }
        if (param_2 == 0) {
          *(undefined4 *)((int)this + 0x18) = 1;
          puStack_278 = operator_new(4);
          local_4._0_1_ = 1;
          if (puStack_278 == (undefined4 *)0x0) {
            param_2 = 0;
          }
          else {
            param_2 = FUN_004039b0(puStack_278);
          }
          local_4 = (uint)local_4._1_3_ << 8;
        }
        else {
          *(undefined4 *)((int)this + 0x18) = 0;
        }
        *(int *)((int)this + 0x14) = param_2;
        FUN_00403830(this,*(int *)((int)this + 0xc));
        local_4 = 0xffffffff;
        FUN_0040e778((int)(aiStack_248 + 2));
        uVar3 = FUN_0040e63e(aiStack_248 + 2);
        ExceptionList = local_c;
        return uVar3 & 0xffff0000;
      }
    }
    local_4 = 0xffffffff;
    FUN_0040e778((int)(aiStack_248 + 2));
    FUN_0040e63e(aiStack_248 + 2);
    uVar3 = CONCAT22(extraout_var,sVar6);
  }
  else {
    uVar3 = CONCAT22((short)((uint)*(int *)((int)this + 0x10) >> 0x10),0xfffc);
  }
  ExceptionList = local_c;
  return uVar3;
}

