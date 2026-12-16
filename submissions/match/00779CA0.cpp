//@@block 00779CA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect724 { int x0, y0, x1, y1; };
struct Sub724 {
    V16 V16 V16 V4 V1 V1 virtual void f54(Rect724*);
    V4 V4 V1 virtual void f64(int);
    V1 V1 V1 virtual void f68(int, int);
    V16 virtual void f85(int, int);
};
struct Font724 { V16 V16 V1 V1 V1 virtual int f35(); };
struct Win724 {
    V1 V1 virtual void release(); virtual Sub724* sub(); V1 virtual void f5(int, int);
    V4 V1 V1 virtual void f12(int, int, int);
    V4 V1 V1 virtual void f19(Font724*);
    V1 V1 V1 virtual void f23(int, int);
    V1 V1 V1 virtual void f27(int);
};
struct WCM724 { V4 V1 virtual Font724* f5(int); V1 V1 V1 virtual Win724* f9(int, int, int, int, int); };
struct GS724 { V16 V16 V1 V1 virtual int f34(int, int, int); };
struct Pal724 { V4 V4 V1 virtual int f9(int); };
struct Pm724 { V16 V16 virtual Pal724* f32(); };
struct Par724 { V4 V4 V4 V1 V1 virtual void f14(Sub724*); };
extern "C" WCM724* FUN_00913c72();
extern "C" GS724* FUN_00913c1a();
extern "C" Pm724* FUN_00913c46();
#pragma code_seg(".text$00779CA0")
int __stdcall FUN_00779ca0(Par724* parent, int id, int x, int y, int width, int a6, int a7, int fontId, int a9, int a10, int a11)
{
    Font724* font = FUN_00913c72()->f5(fontId);
    Win724* w = FUN_00913c72()->f9(id, a6, 0, 0, 0);
    w->sub()->f64(id);
    w->f5(0x80, 1);
    w->f5(0x10, 1);
    w->f5(0x20, 0);
    w->f12(2, 0, 0);
    w->f23(0, (FUN_00913c1a()->f34(a9, a10, a11)));
    w->f23(2, FUN_00913c1a()->f34(0, 0, 0));
    if (font)
    {
        w->f19(font);
        Sub724* s = w->sub();
        int h = font->f35();
        Rect724 r;
        r.y0 = y;
        r.x0 = x;
        r.x1 = x + width;
        r.y1 = h + y;
        s->f54(&r);
    }
    w->f27(a7);
    Pal724* pal = FUN_00913c46()->f32();
    Sub724* s2 = w->sub();
    s2->f85(pal->f9(0x11), 1);
    w->sub()->f68(0x800, 0);
    w->sub()->f68(0x8000, 0);
    parent->f14(w->sub());
    w->release();
    return width;
}
#pragma code_seg()




// submitted: noratheexplora
