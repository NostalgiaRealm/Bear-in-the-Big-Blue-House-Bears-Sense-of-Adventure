/* Tibere.exe 00496500 FUN_00496500 | reconstructed */

undefined4 * __thiscall FUN_00496500(void *this,undefined4 param_1)

{
  ushort *puVar1;
  undefined1 *puVar2;
  undefined4 local_104;
  undefined1 local_100 [256];
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_004b744c;
  local_104 = param_1;
  FUN_0048f5c9(&local_104,local_100,(char *)0x100,&DAT_004c6c6c,(undefined4 *)0x0);
  if (local_100[0] == '\"') {
    puVar1 = FUN_0048f367((uint *)(local_100 + 1));
    *(ushort **)((int)this + 0x20) = puVar1;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined1 *)((int)this + 8) = 1;
    return this;
  }
  puVar2 = local_100;
  do {
    if (local_100[0] == '\0') {
LAB_00496590:
      puVar1 = FUN_0048f367((uint *)local_100);
      *(ushort **)((int)this + 0x24) = puVar1;
      *(undefined4 *)((int)this + 0x20) = 0;
      return this;
    }
    if (local_100[0] == ' ') {
      *puVar2 = 0;
      goto LAB_00496590;
    }
    local_100[0] = puVar2[1];
    puVar2 = puVar2 + 1;
  } while( true );
}

