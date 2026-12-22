/* Tibere.exe 0048f841 FUN_0048f841 | reconstructed */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0048f841(char *param_1,HKEY__ param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  undefined1 local_104 [3];
  undefined1 auStack_101 [253];
  
  if ((((*param_1 == '\0' || *(char *)param_2.unused == '\0') || param_1 == (char *)0x0) ||
      param_2.unused == 0) || param_4 == (undefined4 *)0x0) {
    FUN_00491410(0x57);
    return 0;
  }
  _local_104 = CONCAT31(stack0xfffffefd,DAT_004ca7c4);
  puVar3 = (undefined4 *)((int)local_104 + 1);
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  bVar1 = FUN_0048f709(param_1,(LPCSTR)param_2.unused,(byte)param_3,(LPDWORD)&param_1,local_104,
                       0x100,&param_2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (param_1 == (char *)0x1) {
      _local_104 = FUN_004999b9(this,local_104,(int *)0x0,(void *)0x0);
    }
    else if (param_1 != (char *)0x4) {
      return 1;
    }
    *param_4 = _local_104;
    return 1;
  }
  return 0;
}

