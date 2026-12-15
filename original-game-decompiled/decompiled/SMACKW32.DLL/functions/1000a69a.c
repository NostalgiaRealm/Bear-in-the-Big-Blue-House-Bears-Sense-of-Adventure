/* SMACKW32.DLL 1000a69a FUN_1000a69a | reconstructed */

void __cdecl
FUN_1000a69a(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if (DAT_10015370 < 2) {
    uVar2 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a6ca;
    uVar4 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar2 = param_5;
    if ((uint)uVar4 < 2) goto LAB_1000a6ca;
  }
  uVar2 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar2 = param_5 >> 3;
      do {
        uVar1 = *param_3;
        param_3 = param_3 + 1;
        uVar3 = CONCAT17(-((char)(uVar1 >> 0x38) == param_7),
                         CONCAT16(-((char)(uVar1 >> 0x30) == param_7),
                                  CONCAT15(-((char)(uVar1 >> 0x28) == param_7),
                                           CONCAT14(-((char)(uVar1 >> 0x20) == param_7),
                                                    CONCAT13(-((char)(uVar1 >> 0x18) == param_7),
                                                             CONCAT12(-((char)(uVar1 >> 0x10) ==
                                                                       param_7),
                                                                      CONCAT11(-((char)(uVar1 >> 8)
                                                                                == param_7),
                                                                               -((char)uVar1 ==
                                                                                param_7))))))));
        *param_1 = ~uVar3 & uVar1 | *param_1 & uVar3;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      for (uVar2 = param_5 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
        uVar1 = *param_3;
        param_3 = (ulonglong *)((int)param_3 + 1);
        if ((char)uVar1 != param_7) {
          *(char *)param_1 = (char)uVar1;
        }
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_6 = param_6 + -1;
    } while (param_6 != 0);
    return;
  }
LAB_1000a6ca:
  do {
    do {
      uVar1 = *param_3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      if ((char)uVar1 != param_7) {
        *(char *)param_1 = (char)uVar1;
      }
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_6 = param_6 + -1;
    param_5 = uVar2;
  } while (param_6 != 0);
  return;
}

