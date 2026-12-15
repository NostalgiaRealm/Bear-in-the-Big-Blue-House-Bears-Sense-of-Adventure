/* KAMENU.EXE 00401c20 FUN_00401c20 | reconstructed */

undefined4 FUN_00401c20(HWND param_1,HWND param_2)

{
  BOOL BVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  WINDOWPLACEMENT WStack_2c;
  
  BVar1 = IsWindowVisible(param_1);
  if (((BVar1 != 0) && (param_1 != param_2)) && (param_1 != DAT_0040d57c)) {
    WStack_2c.length = 0x2c;
    puVar4 = (undefined4 *)&stack0xffffffd0;
    BVar1 = GetWindowPlacement(param_1,&WStack_2c);
    if (BVar1 != 0) {
      puVar2 = operator_new(0x34);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        *puVar2 = param_1;
        puVar2[0xc] = 0;
        if (&stack0x00000000 != (undefined1 *)0x2c) {
          iVar3 = 0xb;
          puVar5 = puVar2;
          while( true ) {
            puVar5 = puVar5 + 1;
            puVar4 = puVar4 + 1;
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            *puVar5 = *puVar4;
          }
        }
      }
      puVar2[0xc] = DAT_0040d578;
      DAT_0040d578 = puVar2;
    }
  }
  return 1;
}

