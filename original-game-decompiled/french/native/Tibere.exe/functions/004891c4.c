/* Tibere.exe 004891c4 FUN_004891c4 | reconstructed */

void __thiscall
FUN_004891c4(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  char *pcVar4;
  
  if (((param_2._1_1_ != '\0') || (param_3._1_1_ != '\0')) || (param_4._1_1_ != '\0')) {
    param_1 = 1;
  }
  if (param_1 == 1) {
    if (((param_2._1_1_ == '\0') && (param_2._2_1_ == '\0')) && (param_2._3_1_ == '\0')) {
      if (((char)param_2 == (char)param_3) && (param_3._1_1_ != '\0')) {
        param_2._0_2_ = CONCAT11(param_3._1_1_,(char)param_2);
      }
      else {
        if ((char)param_2 == (char)param_4) {
          param_2._0_2_ = CONCAT11(param_4._1_1_,(char)param_2);
          if (param_4._1_1_ != '\0') goto LAB_0048921d;
        }
        param_2._0_2_ = CONCAT11(1,(char)param_2);
      }
    }
LAB_0048921d:
    if (((param_3._1_1_ == '\0') && (param_3._2_1_ == '\0')) && (param_3._3_1_ == '\0')) {
      param_3._0_2_ = CONCAT11(1,(char)param_3);
    }
    if ((char)param_4 != '\0') {
      if (((param_4._1_1_ == '\0') && (param_4._2_1_ == '\0')) && (param_4._3_1_ == '\0')) {
        param_4._0_2_ = CONCAT11(1,(char)param_4);
      }
      goto LAB_00489247;
    }
LAB_00489263:
    if (((((char)param_3 != '\b') && ((char)param_3 != '\t')) || ((char)param_4 == '\b')) ||
       ((char)param_4 == '\t')) goto LAB_00489287;
  }
  else {
LAB_00489247:
    if ((((char)param_4 == '\0') || ((char)param_5 == '\0')) ||
       ((param_2 != param_4 || (param_2 == param_3)))) goto LAB_00489263;
  }
  iVar1 = param_3;
  param_3 = param_4;
  param_4 = iVar1;
LAB_00489287:
  if ((((char)param_4 != '\0') && ((char)param_5 != '\0')) &&
     ((param_2 != param_3 && (param_2 != param_4)))) {
    FUN_004891c4(this,param_1,param_2,param_3,0,0);
    param_3 = param_2;
  }
  puVar2 = FUN_00489d29((void *)((int)this + 0xc),2,0,0);
  piVar3 = &param_4;
  *(int *)(puVar2 + 4) = param_2;
  if ((char)param_4 == '\0') {
    piVar3 = &param_3;
  }
  *(int *)(puVar2 + 6) = *piVar3;
  if ((char)param_5 == '\0') {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = FUN_0048f250("=&|^+-~@",(char)param_5,0);
    pcVar4 = pcVar4 + -0x4b5e98;
  }
  *(char **)(puVar2 + 8) = pcVar4;
  *(int *)(puVar2 + 10) = param_1;
  return;
}

