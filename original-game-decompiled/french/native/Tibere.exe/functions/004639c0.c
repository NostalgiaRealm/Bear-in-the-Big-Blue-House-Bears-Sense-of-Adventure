/* Tibere.exe 004639c0 FUN_004639c0 | reconstructed */

void __cdecl
FUN_004639c0(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
            int *param_7,undefined1 *param_8,char param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  *param_8 = 0;
  if (*param_1 == 0 && param_1[1] == 0) {
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  lVar6 = __allmul(param_2 - uVar1,(param_3 - uVar2) - (uint)(param_2 < uVar1),param_4,
                   (int)param_4 >> 0x1f);
  uVar7 = __aulldiv((uint)lVar6,(uint)((ulonglong)lVar6 >> 0x20),1000,0);
  iVar4 = (int)uVar7;
  if (iVar4 == 0) {
    if (param_4 == 0) {
      *param_7 = param_6;
      *param_8 = 1;
    }
    return;
  }
  uVar3 = (iVar4 * 1000) / (int)param_4;
  *param_1 = uVar3 + uVar1;
  param_1[1] = ((int)uVar3 >> 0x1f) + uVar2 + (uint)CARRY4(uVar3,uVar1);
  iVar4 = *param_7 + iVar4;
  if (iVar4 <= param_6) {
    *param_7 = iVar4;
    return;
  }
  if (param_9 == '\0') {
    *param_7 = param_6;
    *param_8 = 1;
    return;
  }
  if (param_6 - param_5 == 0) {
    *param_7 = param_6;
    return;
  }
  iVar5 = (param_6 - param_5) + 1;
  for (iVar4 = iVar4 - param_5; iVar5 <= iVar4; iVar4 = iVar4 - iVar5) {
  }
  *param_7 = iVar4 + param_5;
  return;
}

