/* KADETECT.DLL 100024fe FUN_100024fe | reconstructed */

void __fastcall FUN_100024fe(void *param_1)

{
  char *_Str;
  size_t sVar1;
  
  _Str = *(char **)((int)param_1 + 4);
  if (((_Str != (char *)0x0) && (_Str[-1] != '\0')) && (_Str[-1] != -1)) {
    FUN_10001bb0(param_1,'\x01');
    sVar1 = _strlen(_Str);
    FUN_100023dd(param_1,(undefined4 *)_Str,sVar1);
  }
  return;
}

