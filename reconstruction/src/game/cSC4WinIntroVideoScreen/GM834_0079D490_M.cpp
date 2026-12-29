//@@block 0079D490
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IR { V4 V4 V1 V1 V1 virtual void s11(int); virtual void s12(int, int, int, int); V1 V1 virtual void s15(int); };
struct IO { V1 V1 V1 virtual IR *s3(); };
struct IGS { virtual char s0(uint, IO **); };
struct IMS { V4 V1 V1 V1 virtual void s7(void *, void *); };
struct IP { V1 V1 virtual void Release(); V64 V1 V1 V1 virtual void s70(); virtual char s71(); };
IGS *__cdecl FUN_00913c1a();
IMS *__cdecl FUN_00913b97();
struct Timer { int a[4]; uint GetElapsedTime(); };
struct Msg { uint id; int a, b, c; };
struct Screen {
    V16 virtual void s16(IP *); V64 V4 V4 V1 V1 virtual void s91();
    char pad_u1[0xd8]; IP *mdc; IP *me0; int me4; Timer me8; char pad_0xf8[8]; int m100;
    char GZPaint();
};
#pragma code_seg(".text$0079D490")
char Screen::GZPaint() {
    if (m100 == 0) m100 = 2;
    IO *o;
    if (FUN_00913c1a()->s0(0xc47b747c, &o)) {
        IR *r = o->s3();
        if (r) {
            r->s12(0, 0, 0, 0);
            r->s15(1);
            r->s11(0x4000);
        }
    }
    if (mdc) {
        uint t = me8.GetElapsedTime();
        if (mdc->s71() && t > 5000) mdc->s70();
        if (t > 6000) {
            s16(mdc);
            mdc->Release();
            mdc = 0;
            IMS *ms = FUN_00913b97();
            Msg m; m.id = 0xeaac1a96; m.a = 0; m.b = 0; m.c = 0;
            ms->s7(&m, this);
        }
        m100 = 2;
    }
    if (me0 && me0->s71()) {
        if (me8.GetElapsedTime() > 2000) {
            IMS *ms = FUN_00913b97();
            Msg m; m.id = 0xcaac6a52; m.a = 0; m.b = 0; m.c = 0;
            ms->s7(&m, this);
        }
        m100 = 2;
    }
    if (--m100) s91();
    return 1;
}
#pragma code_seg()

