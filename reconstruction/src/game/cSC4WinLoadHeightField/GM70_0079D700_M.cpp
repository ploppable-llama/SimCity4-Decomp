struct B70_0079D700 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void V9(int k, void *t, int z); };
struct A70_0079D700 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual B70_0079D700 *V6(); };
struct cSC4WinLoadHeightField_0079D700 : A70_0079D700 { void GZOnKeyDown(int key, int mod); void B_0093877E(int key, int mod); };
#pragma code_seg(".text$0079D700")
void cSC4WinLoadHeightField_0079D700::GZOnKeyDown(int key, int mod)
{
    if (key == 0x1b)
        V6()->V9(0xf, this, 0);
    else
        B_0093877E(key, mod);
}
#pragma code_seg()
