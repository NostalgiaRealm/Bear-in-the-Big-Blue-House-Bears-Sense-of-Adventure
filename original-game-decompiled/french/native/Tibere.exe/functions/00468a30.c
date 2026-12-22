/* Tibere.exe 00468a30 FUN_00468a30 | reconstructed */

void __thiscall FUN_00468a30(int param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_0046b020(DAT_004caacc,param_2,(undefined1 *)((int)&uStack_4 + 2),
               (undefined1 *)((int)&uStack_4 + 3),(undefined1 *)&param_2);
  puVar1 = (undefined1 *)(param_1 + 0x441);
  iVar2 = 0x100;
  do {
    puVar1[-1] = uStack_4._2_1_;
    *puVar1 = uStack_4._3_1_;
    puVar1[1] = (undefined1)param_2;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

