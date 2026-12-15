/* BEAR.EXE 0048e38c FUN_0048e38c | reconstructed */

void __thiscall
FUN_0048e38c(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  char *pcVar4;
  bool bVar5;
  
  if (((param_2._1_1_ != '\0') || (param_3._1_1_ != '\0')) || (param_4._1_1_ != '\0')) {
    param_1 = 1;
  }
  if (param_1 == 1) {
    if (((param_2._1_1_ == '\0') && (param_2._2_1_ == '\0')) && (param_2._3_1_ == '\0')) {
      if (((char)param_2 == (char)param_3) && (param_3._1_1_ != '\0')) {
        param_2._0_2_ = CONCAT11(param_3._1_1_,(char)param_2);
      }
      else if (((char)param_2 != (char)param_4) ||
              (param_2._0_2_ = CONCAT11(param_4._1_1_,(char)param_2), param_4._1_1_ == '\0')) {
        param_2._0_2_ = CONCAT11(1,(char)param_2);
      }
    }
    if (((param_3._1_1_ == '\0') && (param_3._2_1_ == '\0')) && (param_3._3_1_ == '\0')) {
      param_3._0_2_ = CONCAT11(1,(char)param_3);
    }
    bVar5 = true;
    if ((char)param_4 == '\0') goto LAB_0048e412;
    if (((param_4._1_1_ == '\0') && (param_4._2_1_ == '\0')) && (param_4._3_1_ == '\0')) {
      param_4._0_2_ = CONCAT11(1,(char)param_4);
    }
  }
  bVar5 = (char)param_4 == '\0';
LAB_0048e412:
  iVar1 = param_3;
  if ((((!bVar5) && ((char)param_5 != '\0')) && ((param_2 == param_4 && (param_2 != param_3)))) ||
     (((((char)param_3 == '\b' || ((char)param_3 == '\t')) && ((char)param_4 != '\b')) &&
      ((char)param_4 != '\t')))) {
    param_3 = param_4;
    param_4 = iVar1;
  }
  if ((((char)param_4 != '\0') && ((char)param_5 != '\0')) &&
     ((param_2 != param_3 && (param_2 != param_4)))) {
    FUN_0048e38c(this,param_1,param_2,param_3,0,0);
    param_3 = param_2;
  }
  puVar2 = FUN_0048e4ca((void *)((int)this + 0xc),2,0,0);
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
    pcVar4 = FUN_004949a0("=&|^+-~@",(char)param_5,0);
    pcVar4 = pcVar4 + -0x4bbec8;
  }
  *(char **)(puVar2 + 8) = pcVar4;
  *(int *)(puVar2 + 10) = param_1;
  return;
}

