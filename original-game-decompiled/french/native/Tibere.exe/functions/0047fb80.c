/* Tibere.exe 0047fb80 FUN_0047fb80 | reconstructed */

void __fastcall FUN_0047fb80(int *param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9d66;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = FUN_0046f980(0xdc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0047f5e0((undefined4 *)puVar1);
  }
  param_1[0x10] = (int)puVar2;
  puVar1 = FUN_0046f980(0xbc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 1;
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0047db20((undefined4 *)puVar1);
  }
  local_4 = 0xffffffff;
  param_1[0x11] = (int)puVar2;
  (**(code **)(*param_1 + 0xac))(puVar2,0);
  (**(code **)(*param_1 + 0xac))(param_1[0x10],0);
  ExceptionList = puVar2;
  return;
}

