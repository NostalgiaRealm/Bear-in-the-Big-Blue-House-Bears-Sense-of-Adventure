/* Tibere.exe 0047f380 FUN_0047f380 | reconstructed */

bool __thiscall
FUN_0047f380(int param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6,uint param_7,
            int param_8,uint *param_9,int param_10)

{
  int iVar1;
  int iVar2;
  undefined **ppuStack_24;
  int iStack_20;
  int iStack_1c;
  undefined **appuStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9c98;
  pvStack_c = ExceptionList;
  if (*(int *)(param_1 + 0x44) == 0) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0048d963(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    ExceptionList = pvStack_c;
    return iVar2 == 1;
  }
  iVar2 = 0;
  ExceptionList = &pvStack_c;
  if (0 < param_10) {
    do {
      iVar1 = (int)*(char *)((int)*(char *)((int)param_9 + iVar2) + *(int *)(param_1 + 0x48));
      if (iVar1 != 0) {
        ppuStack_24 = &PTR_FUN_004ab310;
        iStack_1c = param_4;
        uStack_4 = 0;
        iStack_20 = param_3;
        (**(code **)(**(int **)(param_1 + 0x44) + 0x54))
                  (param_2,param_5[2],param_5,&ppuStack_24,iVar1 + -1);
        uStack_4 = 0xffffffff;
        ppuStack_24 = &PTR_FUN_004ab4e0;
      }
      iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x50))(appuStack_18);
      param_3 = param_3 + *(int *)(iVar1 + 4);
      iVar2 = iVar2 + 1;
      appuStack_18[0] = &PTR_FUN_004ab4e0;
    } while (iVar2 < param_10);
  }
  ExceptionList = pvStack_c;
  return true;
}

