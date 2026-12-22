/* Tibere.exe 00479330 FUN_00479330 | reconstructed */

undefined4 __thiscall FUN_00479330(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  undefined4 *puVar3;
  undefined4 auStack_8 [2];
  
  puVar3 = auStack_8;
  if ((char)param_1[2] == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xd8))(param_2,param_3);
    return uVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x114))();
  if ((cVar1 != '\0') &&
     ((double)CONCAT44(auStack_8[0],puVar3) == (double)CONCAT44(param_2,unaff_retaddr))) {
    return 1;
  }
  return 0;
}

