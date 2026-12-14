struct O677 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual unsigned GetType();
  virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual int A(bool);
  virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual int B();
  int AW(int x) { return A(x != 0); } };
struct O677b { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual unsigned GetType();
  virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual int A(int);
  virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual int B(); };
struct S677 { virtual bool QI(unsigned, O677 **); };
struct W677 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5();
  virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11();
  virtual void b12(); virtual void b13(); virtual void b14(); virtual bool F3c(int); virtual bool F40(int); };
struct M677 { char pad[0x28]; bool F(S677 *p); W677 *Owner() { return (W677 *)((char *)this - 0x28); } };
__forceinline int CallA_677(O677b *o, int b) { return o->A(b); }
#pragma code_seg(".text$006677B0")
bool M677::F(S677 *p)
{
    bool r = false;
    O677 *o = 0;
    if (!p->QI(0x65297976, &o))
        return false;
    switch (o->GetType())
    {
    case 0x853d11f1:
        r = Owner()->F40(CallA_677((O677b *)o, o->B()));
        o->Release();
        return r;
    case 0x2537d4ed:
        r = Owner()->F3c(CallA_677((O677b *)o, o->B() != 0));
        break;
    }
    o->Release();
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006677B0
