/* AUTORUN.EXE 004018d0 FUN_004018d0 | reconstructed */

void __thiscall FUN_004018d0(void *this,HWND param_1,byte param_2)

{
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 unaff_retaddr;
  
  FUN_00401c60(param_1);
  *(short *)((int)this + 0xcc) = *(short *)((int)this + 0xcc) + 1;
  SetTimer(param_1,(uint)*(ushort *)((int)this + 0xcc),0xfa,(TIMERPROC)0x0);
  FUN_00401ce0(param_1,unaff_EDI,unaff_ESI,unaff_retaddr,param_1,param_2);
  (**(code **)(**(int **)((int)this + 0xb4) + 8))();
  return;
}

