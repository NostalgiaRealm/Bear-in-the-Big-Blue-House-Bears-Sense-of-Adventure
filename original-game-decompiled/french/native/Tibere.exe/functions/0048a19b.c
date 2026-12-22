/* Tibere.exe 0048a19b FUN_0048a19b | reconstructed */

_LIST_ENTRY * __thiscall FUN_0048a19b(void *this,uint param_1,_RTL_CRITICAL_SECTION *param_2)

{
  int *piVar1;
  _LIST_ENTRY *p_Var2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_44;
  undefined4 local_43;
  
  iVar4 = (param_1 >> 0x10 & 0xff) * 0xc;
  piVar1 = (int *)(*(int *)((int)this + 0x30) + iVar4);
  if ((*piVar1 == 0) || ((_RTL_CRITICAL_SECTION *)piVar1[1] < param_2)) {
    EnterCriticalSection(this);
    piVar1 = (int *)(*(int *)((int)this + 0x30) + iVar4);
    if (*piVar1 != 0) {
      FUN_004898fb((int *)piVar1[2]);
    }
    if (param_2 < (_RTL_CRITICAL_SECTION *)0x281) {
      param_2 = (_RTL_CRITICAL_SECTION *)0x280;
    }
    local_44 = DAT_004ca7c4;
    puVar5 = &local_43;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = 0;
    *(undefined1 *)((int)puVar5 + 2) = 0;
    FUN_00489e1c(param_1,(int)&local_44,(char *)0x40,0);
    FUN_00489518((uint *)&local_44,(uint *)&local_44,(int *)0x0,(uint)param_2 >> 2,
                 (undefined4 *)0x40000,(undefined4 *)(*(int *)((int)this + 0x30) + 8 + iVar4));
    *(_RTL_CRITICAL_SECTION **)(*(int *)((int)this + 0x30) + 4 + iVar4) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x30) + iVar4) = 1;
    LeaveCriticalSection(this);
    p_Var2 = *(_LIST_ENTRY **)(*(int *)((int)this + 0x30) + 8 + iVar4);
  }
  else {
    p_Var2 = (_LIST_ENTRY *)piVar1[2];
  }
  return p_Var2;
}

