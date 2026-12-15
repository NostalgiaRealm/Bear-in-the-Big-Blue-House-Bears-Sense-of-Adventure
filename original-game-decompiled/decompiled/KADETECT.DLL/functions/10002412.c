/* KADETECT.DLL 10002412 FUN_10002412 | reconstructed */

void * __thiscall FUN_10002412(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_10002227();
  }
  FUN_100024fe(this);
  uVar1 = *(int *)((int)this + 8) - param_1;
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  if (param_2 != 0) {
    puVar3 = (undefined4 *)(*(int *)((int)this + 4) + param_1);
    FUN_100031e0(puVar3,(undefined4 *)((int)puVar3 + param_2),uVar1 - param_2);
    uVar1 = *(int *)((int)this + 8) - param_2;
    uVar2 = FUN_10002479(this,uVar1,'\0');
    if ((char)uVar2 != '\0') {
      *(uint *)((int)this + 8) = uVar1;
      *(undefined1 *)(uVar1 + *(int *)((int)this + 4)) = 0;
    }
  }
  return this;
}

