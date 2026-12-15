/* SMACKW32.DLL 1000a80e FUN_1000a80e | reconstructed */

void __cdecl
FUN_1000a80e(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7,char *param_8)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int local_54;
  
  local_54 = param_6;
  if (DAT_10015370 < 2) {
    uVar2 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a851;
    uVar4 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar2 = param_5;
    if ((uint)uVar4 < 2) goto LAB_1000a851;
  }
  uVar2 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar2 = param_5 >> 3;
      do {
        uVar4 = *(undefined8 *)param_8;
        uVar1 = *param_3;
        uVar3 = CONCAT17(-((char)((ulonglong)uVar4 >> 0x38) == param_7),
                         CONCAT16(-((char)((ulonglong)uVar4 >> 0x30) == param_7),
                                  CONCAT15(-((char)((ulonglong)uVar4 >> 0x28) == param_7),
                                           CONCAT14(-((char)((ulonglong)uVar4 >> 0x20) == param_7),
                                                    CONCAT13(-((char)((ulonglong)uVar4 >> 0x18) ==
                                                              param_7),
                                                             CONCAT12(-((char)((ulonglong)uVar4 >>
                                                                              0x10) == param_7),
                                                                      CONCAT11(-((char)((ulonglong)
                                                                                        uVar4 >> 8)
                                                                                == param_7),
                                                                               -((char)uVar4 ==
                                                                                param_7))))))));
        param_3 = param_3 + 1;
        param_8 = param_8 + 8;
        *param_1 = ~uVar3 & uVar1 | *param_1 & uVar3;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      for (uVar2 = param_5 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (*param_8 != param_7) {
          *(char *)param_1 = (char)*param_3;
        }
        param_3 = (ulonglong *)((int)param_3 + 1);
        param_8 = param_8 + 1;
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_8 = param_8 + param_4;
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    return;
  }
LAB_1000a851:
  do {
    do {
      if (*param_8 != param_7) {
        *(char *)param_1 = (char)*param_3;
      }
      param_3 = (ulonglong *)((int)param_3 + 1);
      param_8 = param_8 + 1;
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_8 = param_8 + param_4;
    local_54 = local_54 + -1;
    param_5 = uVar2;
  } while (local_54 != 0);
  return;
}

