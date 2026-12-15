/* BEAR.EXE 00496678 FUN_00496678 | reconstructed */

undefined * __fastcall FUN_00496678(int param_1)

{
  HINSTANCE hInstance;
  undefined *puVar1;
  UINT uID;
  LPSTR lpBuffer;
  int iVar2;
  
  iVar2 = 0x100;
  uID = param_1 + 0x5100;
  lpBuffer = &DAT_004d2d00;
  hInstance = (HINSTANCE)FUN_004990d8();
  iVar2 = LoadStringA(hInstance,uID,lpBuffer,iVar2);
  puVar1 = &DAT_004d2d00;
  if (iVar2 == 0) {
    puVar1 = (&PTR_s_ERROR___u__0x_08x__004bc6f8)[param_1];
  }
  return puVar1;
}

