/* Tibere.exe 0049540e FUN_0049540e | reconstructed */

undefined4 FUN_0049540e(ushort *param_1,uint *param_2,ushort *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined **ppuVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  
  uVar1 = *param_2;
  if (((param_4 == 0) - 1 &
      (uVar1 < param_4) - 1 & -(uint)(param_1 != (ushort *)0x0) & -(uint)(param_3 != (ushort *)0x0))
      == 0) {
    FUN_00491410(0x57);
LAB_004954a4:
    uVar2 = 0;
  }
  else {
    if (param_4 == uVar1) {
      if (param_1 != param_3) {
        FUN_0049b240((undefined4 *)param_1,(undefined4 *)param_3,param_4);
      }
    }
    else {
      puVar5 = (ushort *)(uint)(byte)*param_3;
      puVar8 = (ushort *)((int)param_3 + 1);
      uVar7 = param_4 - 1;
      param_4 = 0;
      puVar3 = &DAT_004b73c8;
      param_3 = puVar5;
      do {
        if (((uint)puVar5 & *puVar3) != 0) {
          param_4 = param_4 + 1;
        }
        param_3 = (ushort *)((uint)param_3 & ~*puVar3);
        puVar3 = puVar3 + -2;
      } while (0x4b73af < (int)puVar3);
      if (param_3 != (ushort *)0x0) goto LAB_004954a4;
      param_3 = (ushort *)0x0;
      if ((1 < param_4) ||
         (((puVar8 < (ushort *)((int)param_1 + uVar7) && (param_1 < (ushort *)((int)puVar8 + uVar7))
           ) && (param_4 != 0)))) {
        param_3 = FUN_0046f980(uVar1,(uint *)"scomp.cpp",0x533,0);
      }
      ppuVar6 = &PTR_FUN_004b73cc;
      do {
        puVar4 = puVar8;
        if (((uint)ppuVar6[-1] & (uint)puVar5) != 0) {
          param_4 = param_4 - 1;
          puVar9 = param_3;
          if ((param_4 & 1) == 0) {
            puVar9 = param_1;
          }
          puVar4 = puVar9;
          if (((puVar8 < (ushort *)((int)puVar9 + uVar7)) &&
              (puVar9 < (ushort *)(uVar7 + (int)puVar8))) &&
             (((ushort *)((int)puVar9 + uVar7) <= param_3 ||
              (puVar4 = param_1, (ushort *)(uVar7 + (int)param_3) <= puVar9)))) {
            puVar4 = param_3;
          }
          (*(code *)*ppuVar6)(puVar8,uVar7);
          uVar7 = uVar1;
        }
        ppuVar6 = ppuVar6 + -2;
        puVar8 = puVar4;
      } while (0x4b73b3 < (int)ppuVar6);
      if (puVar4 != param_1) {
        FUN_0049b240((undefined4 *)param_1,(undefined4 *)puVar4,uVar7);
      }
      *param_2 = uVar7;
      if (param_3 != (ushort *)0x0) {
        FUN_00470210(param_3,(uint *)"scomp.cpp",0x552);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

