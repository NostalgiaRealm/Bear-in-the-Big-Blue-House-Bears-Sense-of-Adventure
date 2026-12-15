/* KADETECT.DLL 100020e3 FUN_100020e3 | reconstructed */

void FUN_100020e3(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_10002e3c();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_10008254;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_10001bb0(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

