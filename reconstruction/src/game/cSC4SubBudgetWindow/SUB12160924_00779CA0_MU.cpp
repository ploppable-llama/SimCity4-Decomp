//@@block 00779CA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect724_00779CA0 { int x0, y0, x1, y1; };
struct Sub724_00779CA0 {
    V16 V16 V16 V4 V1 V1 virtual void f54(Rect724_00779CA0*);
    V4 V4 V1 virtual void f64(int);
    V1 V1 V1 virtual void f68(int, int);
    V16 virtual void f85(int, int);
};
struct Font724_00779CA0 { V16 V16 V1 V1 V1 virtual int f35(); };
struct Win724_00779CA0 {
    V1 V1 virtual void release(); virtual Sub724_00779CA0* sub(); V1 virtual void f5(int, int);
    V4 V1 V1 virtual void f12(int, int, int);
    V4 V1 V1 virtual void f19(Font724_00779CA0*);
    V1 V1 V1 virtual void f23(int, int);
    V1 V1 V1 virtual void f27(int);
};
struct WCM724_00779CA0 { V4 V1 virtual Font724_00779CA0* f5(int); V1 V1 V1 virtual Win724_00779CA0* f9(int, int, int, int, int); };
struct GS724_00779CA0 { V16 V16 V1 V1 virtual int f34(int, int, int); };
struct Pal724_00779CA0 { V4 V4 V1 virtual int f9(int); };
struct Pm724_00779CA0 { V16 V16 virtual Pal724_00779CA0* f32(); };
struct Par724_00779CA0 { V4 V4 V4 V1 V1 virtual void f14(Sub724_00779CA0*); };
extern "C" WCM724_00779CA0* FUN_00913c72_00779CA0();
extern "C" GS724_00779CA0* FUN_00913c1a_00779CA0();
extern "C" Pm724_00779CA0* FUN_00913c46_00779CA0();
#pragma code_seg(".text$00779CA0")
int __stdcall FUN_00779ca0_00779CA0(Par724_00779CA0* parent, int id, int x, int y, int width, int a6, int a7, int fontId, int a9, int a10, int a11)
{
    Font724_00779CA0* font = FUN_00913c72_00779CA0()->f5(fontId);
    Win724_00779CA0* w = FUN_00913c72_00779CA0()->f9(id, a6, 0, 0, 0);
    w->sub()->f64(id);
    w->f5(0x80, 1);
    w->f5(0x10, 1);
    w->f5(0x20, 0);
    w->f12(2, 0, 0);
    w->f23(0, (FUN_00913c1a_00779CA0()->f34(a9, a10, a11)));
    w->f23(2, FUN_00913c1a_00779CA0()->f34(0, 0, 0));
    if (font)
    {
        w->f19(font);
        Sub724_00779CA0* s = w->sub();
        int h = font->f35();
        Rect724_00779CA0 r;
        r.y0 = y;
        r.x0 = x;
        r.x1 = x + width;
        r.y1 = h + y;
        s->f54(&r);
    }
    w->f27(a7);
    Pal724_00779CA0* pal = FUN_00913c46_00779CA0()->f32();
    Sub724_00779CA0* s2 = w->sub();
    s2->f85(pal->f9(0x11), 1);
    w->sub()->f68(0x800, 0);
    w->sub()->f68(0x8000, 0);
    parent->f14(w->sub());
    w->release();
    return width;
}
#pragma code_seg()




// submitted: noratheexplora
