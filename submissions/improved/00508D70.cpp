struct VB286 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void Do(void* p); };
struct El286 : virtual VB286 { virtual void e0(); };
struct SP286 { El286* p; operator El286*() const { return p; } El286* operator->() const { return p; } };
struct G286 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19(); virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23(); virtual void Do(void* p, int a); };
extern G286* g286_b43d0c;
struct Mgr286 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void Q24(int a); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual bool Q7c(int a); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80(); virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96(); virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void Q198(int a, int b); char pad4[0x33-4]; unsigned char fl; char pad5[0x110-0x34]; SP286* b; SP286* e; char pad6[0x170-0x118]; char s170[0x50]; float f1c0; bool Run(float dt); };
#pragma code_seg(".text$00508D70")
bool Mgr286::Run(float dt)
{
    if (Q7c(1))
        return false;
    if (fl & 2)
        Q24(0);
    if (b != e)
    {
        VB286* v = *b;
        v->Do(s170);
    }
    if (fl & 1)
        g286_b43d0c->Do(&pad4[0], 0);
    if (f1c0 > 100.0f)
    {
        Q198(9, 0);
        f1c0 = 0;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft calls Do through an uninitialised element pointer and only reads *b after the call; the original converts the front element (smart pointer) to its virtual base and calls Do(this+0x170) on it; the parameter is DoCollideTick's float
// improves: 00508D70
