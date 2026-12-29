typedef unsigned int uint;
struct Sv_007E68D0;
struct View_007E68D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual char Ok(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual char Hit(int* a, int* b, int c); };
struct Hdl_007E68D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual struct View_007E68D0* Get(); };
struct Sv_007E68D0 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual char Ok(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual char Hit(int a, int b, int c); };
extern Hdl_007E68D0* g_b43cec_007E68D0;
struct AR_007E68D0 { Sv_007E68D0* p; AR_007E68D0(Sv_007E68D0* q) : p(q) { if (p) p->AddRef(); } ~AR_007E68D0() { if (p) p->Release(); } Sv_007E68D0* operator->() const { return p; } };
struct SvV_007E68D0 { Sv_007E68D0** b; Sv_007E68D0** e; Sv_007E68D0** c; unsigned size() const { return e - b; } Sv_007E68D0*& operator[](unsigned i) { return b[i]; } };
struct W { char pad_0xad[0x110]; int f110; char pad_0x114[0x128-0x114]; SvV_007E68D0 v2; SvV_007E68D0 v1; bool GZOnMouseDownL(int a, int b, int c); };
#pragma code_seg(".text$007E68D0")
bool W::GZOnMouseDownL(int a, int b, int c)
{
    f110 = c;
    if (g_b43cec_007E68D0)
    {
        View_007E68D0* s = g_b43cec_007E68D0->Get();
        if (s && s->Ok() && !s->Hit(&a, &b, -1))
            return true;
    }
    for (int i = v1.size() - 1; i >= 0 && (unsigned)i < v1.size(); --i)
    {
        AR_007E68D0 p(v1[i]);
        if (p->Hit(a, b, c))
            return true;
    }
    for (int j = v2.size() - 1; j >= 0 && (unsigned)j < v2.size(); --j)
    {
        AR_007E68D0 p(v2[j]);
        if (p->Hit(a, b, c))
            return true;
    }
    return true;
}
#pragma code_seg()
