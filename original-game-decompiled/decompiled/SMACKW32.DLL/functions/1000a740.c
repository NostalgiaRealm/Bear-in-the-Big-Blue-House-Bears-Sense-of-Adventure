/* SMACKW32.DLL 1000a740 FUN_1000a740 | reconstructed */

void __cdecl
FUN_1000a740(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7,ulonglong *param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int local_54;
  
  local_54 = param_6;
  if (DAT_10015370 < 2) {
    uVar4 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a783;
    uVar6 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar4 = param_5;
    if ((uint)uVar6 < 2) goto LAB_1000a783;
  }
  uVar4 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar4 = param_5 >> 3;
      do {
        uVar1 = *param_3;
        uVar2 = *param_8;
        uVar5 = CONCAT17(-(param_7 == (char)(uVar1 >> 0x38)),
                         CONCAT16(-(param_7 == (char)(uVar1 >> 0x30)),
                                  CONCAT15(-(param_7 == (char)(uVar1 >> 0x28)),
                                           CONCAT14(-(param_7 == (char)(uVar1 >> 0x20)),
                                                    CONCAT13(-(param_7 == (char)(uVar1 >> 0x18)),
                                                             CONCAT12(-(param_7 ==
                                                                       (char)(uVar1 >> 0x10)),
                                                                      CONCAT11(-(param_7 ==
                                                                                (char)(uVar1 >> 8)),
                                                                               -(param_7 ==
                                                                                (char)uVar1))))))));
        param_3 = param_3 + 1;
        param_8 = param_8 + 1;
        *param_1 = ~uVar5 & uVar1 | uVar2 & uVar5;
        param_1 = param_1 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      for (uVar4 = param_5 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
        cVar3 = (char)*param_3;
        param_3 = (ulonglong *)((int)param_3 + 1);
        if (cVar3 == param_7) {
          cVar3 = (char)*param_8;
        }
        *(char *)param_1 = cVar3;
        param_8 = (ulonglong *)((int)param_8 + 1);
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_8 = (ulonglong *)((int)param_8 + param_4);
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    return;
  }
LAB_1000a783:
  do {
    do {
      cVar3 = (char)*param_3;
      if (cVar3 == param_7) {
        cVar3 = (char)*param_8;
      }
      *(char *)param_1 = cVar3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      param_8 = (ulonglong *)((int)param_8 + 1);
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_8 = (ulonglong *)((int)param_8 + param_4);
    local_54 = local_54 + -1;
    param_5 = uVar4;
  } while (local_54 != 0);
  return;
}

