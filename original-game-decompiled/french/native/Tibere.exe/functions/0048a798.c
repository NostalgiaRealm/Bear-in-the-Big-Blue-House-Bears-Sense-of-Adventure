/* Tibere.exe 0048a798 FUN_0048a798 | reconstructed */

void __fastcall FUN_0048a798(int *param_1,int *param_2)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_4;
  
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  puVar1 = FUN_0046f980(param_1[1] << 2,(uint *)"sevt.cpp",0x3e,0);
  *param_1 = (int)puVar1;
  local_4 = 0;
  if (param_2[1] != 0) {
    do {
      piVar2 = (int *)(*param_1 + local_4 * 4);
      for (puVar3 = *(undefined4 **)(local_4 * 4 + *param_2); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[3]) {
        puVar1 = FUN_0046f980(0x10,(uint *)"sevt.cpp",0x45,0);
        *piVar2 = (int)puVar1;
        FUN_0049142f((undefined4 *)puVar1,puVar3,0x10);
        piVar2 = (int *)(*piVar2 + 0xc);
      }
      *piVar2 = 0;
      local_4 = local_4 + 1;
    } while (local_4 < (uint)param_2[1]);
  }
  return;
}

