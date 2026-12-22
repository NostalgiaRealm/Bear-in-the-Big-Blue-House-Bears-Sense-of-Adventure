/* Tibere.exe 004911ef FUN_004911ef | reconstructed */

undefined * __fastcall FUN_004911ef(int param_1)

{
  HINSTANCE hInstance;
  undefined *puVar1;
  UINT uID;
  LPSTR lpBuffer;
  int iVar2;
  
  iVar2 = 0x100;
  uID = param_1 + 0x5100;
  lpBuffer = &DAT_004cdd58;
  hInstance = (HINSTANCE)FUN_004945d1();
  iVar2 = LoadStringA(hInstance,uID,lpBuffer,iVar2);
  puVar1 = &DAT_004cdd58;
  if (iVar2 == 0) {
    puVar1 = (&PTR_s_ERROR___u__0x_08x__004b66e0)[param_1];
  }
  return puVar1;
}

