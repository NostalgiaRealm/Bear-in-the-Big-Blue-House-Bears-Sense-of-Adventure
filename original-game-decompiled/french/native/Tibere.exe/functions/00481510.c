/* Tibere.exe 00481510 FUN_00481510 | reconstructed */

void __thiscall FUN_00481510(void *this,undefined4 *param_1,byte param_2)

{
  int iVar1;
  bool bVar2;
  int local_4;
  
  iVar1 = 0;
  local_4 = 0;
  if ((*(char *)((int)this + 0x59) != '\0') || (param_2 != 0)) {
    iVar1 = FUN_0048d194(*(int **)((int)this + 0x5c),(uint)param_2,&local_4,
                         *(uint *)((int)this + 0x6c),(int *)((int)this + 100),param_1);
    bVar2 = true;
    if (iVar1 == 0) goto LAB_0048157a;
    if (((*(int *)((int)this + 0x50) != 0) && (local_4 != 0)) &&
       (*(void **)((int)this + 0x68) != (void *)0x0)) {
      FUN_00485bfe(*(void **)((int)this + 0x68));
      *(undefined4 *)((int)this + 0x68) = 0;
    }
  }
  bVar2 = iVar1 == 0;
LAB_0048157a:
  *(bool *)((int)this + 0x59) = !bVar2;
  return;
}

