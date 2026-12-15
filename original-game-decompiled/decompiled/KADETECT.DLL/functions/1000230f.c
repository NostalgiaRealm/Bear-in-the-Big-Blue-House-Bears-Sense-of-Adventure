/* KADETECT.DLL 1000230f FUN_1000230f | reconstructed */

void * __thiscall FUN_1000230f(void *this,void *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(uint *)((int)param_1 + 8) < param_2) {
    FUN_10002227();
  }
  uVar3 = *(uint *)((int)param_1 + 8) - param_2;
  if (param_3 < uVar3) {
    uVar3 = param_3;
  }
  if (this == param_1) {
    FUN_10002412(this,uVar3 + param_2,DAT_10008260);
    FUN_10002412(this,0,param_2);
  }
  else {
    if ((uVar3 != 0) && (uVar3 == *(uint *)((int)param_1 + 8))) {
      puVar1 = *(undefined1 **)((int)param_1 + 4);
      if (puVar1 == (undefined1 *)0x0) {
        puVar1 = &DAT_100081cc;
      }
      if ((byte)puVar1[-1] < 0xfe) {
        FUN_10001bb0(this,'\x01');
        puVar1 = *(undefined1 **)((int)param_1 + 4);
        if (puVar1 == (undefined1 *)0x0) {
          puVar1 = &DAT_100081cc;
        }
        *(undefined1 **)((int)this + 4) = puVar1;
        *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)param_1 + 8);
        *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
        puVar1[-1] = puVar1[-1] + '\x01';
        return this;
      }
    }
    uVar2 = FUN_10002479(this,uVar3,'\x01');
    if ((char)uVar2 != '\0') {
      puVar1 = *(undefined1 **)((int)param_1 + 4);
      if (puVar1 == (undefined1 *)0x0) {
        puVar1 = &DAT_100081cc;
      }
      FUN_10002ea0(*(undefined4 **)((int)this + 4),(undefined4 *)(puVar1 + param_2),uVar3);
      *(uint *)((int)this + 8) = uVar3;
      *(undefined1 *)(*(int *)((int)this + 4) + uVar3) = 0;
    }
  }
  return this;
}

