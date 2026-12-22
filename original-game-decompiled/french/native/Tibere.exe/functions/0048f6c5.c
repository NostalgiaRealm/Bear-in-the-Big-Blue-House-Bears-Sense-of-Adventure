/* Tibere.exe 0048f6c5 FUN_0048f6c5 | reconstructed */

undefined4 FUN_0048f6c5(byte param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (param_3 == 0 || param_2 == 0) {
    FUN_00491410(0x57);
    uVar1 = 0;
  }
  else {
    if ((param_1 & 2) == 0) {
      pcVar2 = "Software\\Knowledge Adventure\\";
    }
    else {
      pcVar2 = "Software\\AdventureLink\\";
    }
    FUN_0048f28d(param_2,(uint *)pcVar2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}

