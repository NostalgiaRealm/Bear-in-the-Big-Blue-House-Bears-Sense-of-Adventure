/* Tibere.exe 00478c60 FUN_00478c60 | reconstructed */

void __fastcall FUN_00478c60(int *param_1)

{
  undefined4 unaff_retaddr;
  undefined1 *puVar1;
  
  puVar1 = &stack0xffffffff;
  (**(code **)(*param_1 + 300))(puVar1,(uint)param_1 & 0xffffff);
  *(bool *)unaff_retaddr = (char)((uint)puVar1 >> 0x18) != '\0';
  return;
}

