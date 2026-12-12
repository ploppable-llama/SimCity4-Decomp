// 007BDE90 cSC4WinSnapshotTaker::TakeSnapshot and the file-static
// custom-convention helper 007B67A0 (image arrives in esi), which only
// compiles that way next to its caller, so both live in this file.
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
void *__cdecl op_new6_007B67A0(unsigned);
void __cdecl op_del6_007B67A0(void *);
extern char vt6_007B67A0[];
struct RZS6_007B67A0 {
    void *vt; char *b; char *e; char *c; int x;
    RZS6_007B67A0() : b(0), e(0), c(0) { char *q = (char *)op_new6_007B67A0(8); b = q; e = q; c = q + 8; *q = 0; vt = vt6_007B67A0; x = 0; }
    ~RZS6_007B67A0() { vt = vt6_007B67A0; if (b) op_del6_007B67A0(b); }
};
struct Rect6_007B67A0 { int x0, y0, x1, y1; int Width() const { return x1 - x0; } int Height() const { return y1 - y0; } };
struct Fmt6_007B67A0 { int id; int extra; };
struct Img6_007B67A0 {
    virtual void v0_007B67A0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5_007B67A0();
    virtual bool Lock(int flags); virtual void Unlock(int flags);
    virtual void v8_007B67A0(); virtual void v9_007B67A0(); virtual void v10_007B67A0(); virtual void v11_007B67A0();
    virtual Rect6_007B67A0 *GetRect(); virtual void v13_007B67A0(); virtual void v14_007B67A0();
    virtual int *GetFormat(Fmt6_007B67A0 *fmt);
    virtual void v16_007B67A0(); virtual void v17_007B67A0(); virtual void v18_007B67A0(); virtual void v19_007B67A0(); virtual void v20_007B67A0(); virtual void v21_007B67A0(); virtual void v22_007B67A0(); virtual void v23_007B67A0();
    virtual void v24_007B67A0(); virtual void v25_007B67A0(); virtual void v26_007B67A0(); virtual void v27_007B67A0(); virtual void v28_007B67A0(); virtual void v29_007B67A0(); virtual void v30_007B67A0(); virtual void v31_007B67A0();
    virtual void v32_007B67A0(); virtual void v33_007B67A0();
    virtual unsigned char *GetBits(); virtual int GetPitch();
};
struct Fac6_007B67A0 { virtual void v0_007B67A0(); virtual void v1_007B67A0(); virtual void Release(); virtual Img6_007B67A0 *Create(int, int, int, int, int); };
struct Fw6_007B67A0 { virtual bool Get(unsigned, Fac6_007B67A0 **); };
extern Fw6_007B67A0 *g6_fw_007B67A0;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct W6_007B67A0 { V16 V16 V4 V4 V1 virtual int Width(); virtual int Height(); };
struct MW6_007B67A0 { V1 V1 V1 virtual void *Get(); };
MW6_007B67A0 *__cdecl Main6_007B67A0();
struct Alb6_007B67A0 { V1 V1 virtual void Release(); char GoTo(int); bool TempName(RZS6_007B67A0 *); void DoModal(); };
Alb6_007B67A0 *__cdecl Show6_007B67A0(int, int, void *, int);
char __cdecl WriteBMP6_007B67A0(Img6_007B67A0 *, int, RZS6_007B67A0 *, int, RZS6_007B67A0 *);
char __cdecl Remove6_007B67A0(RZS6_007B67A0 *);
struct T6 {
    V4 V4 V1 V1 V1 virtual W6_007B67A0 *Win();
    V16 V16 V16 V4 V4 V1 V1 virtual void Pre_007B67A0();
    char p0[0x10]; Rect6_007B67A0 rect; char p1[0xe8 - 0x24]; int me8;
    char AddGraphic_007B67A0(Alb6_007B67A0 *, RZS6_007B67A0 *, int);
    char Snap(char flag);
};

#pragma code_seg(".text$007B67A0")
static __declspec(noinline) bool MakeImageOpaque_007B67A0(Img6_007B67A0 *img)
{
    if (!img->Lock(0x8040))
        return false;
    unsigned char *bits = img->GetBits();
    int pitch = img->GetPitch();
    int w = img->GetRect()->Width();
    int h = img->GetRect()->Height();
    Fmt6_007B67A0 fmt;
    unsigned mask;
    switch (*img->GetFormat(&fmt)) {
    case 6: mask = 0x80008000; break;
    case 7: mask = 0xf000f000; break;
    case 9: w <<= 1; mask = 0xff000000; break;
    default: goto done;
    }
    unsigned char *row = bits;
    if (h > 0) {
        int n = w >> 1;
        do {
            int i;
            for (i = 0; i < n; i++)
                ((unsigned *)row)[i] |= mask;
            if (w & 1)
                *(unsigned short *)&((unsigned *)row)[i] |= (unsigned short)mask;
            row += pitch;
        } while (--h);
    }
done:
    img->Unlock(0x8040);
    return true;
}
#pragma code_seg()




#pragma code_seg(".text$007BDE90")
char T6::Snap(char flag)
{
    RZS6_007B67A0 path;
    Img6_007B67A0 *snap = 0;
    Fw6_007B67A0 *fw = g6_fw_007B67A0;
    if (fw) {
        Fac6_007B67A0 *f = 0;
        if (fw->Get(0xe69bfe2a, &f)) {
            W6_007B67A0 *w = Win();
            int ww = w->Width();
            int wh = w->Height();
            Rect6_007B67A0 r = rect;
            if (r.Width() == ww && r.Height() == wh && abs(r.x0) < 6 && abs(r.y0) < 6) {
                r.x1 = ww;
                r.y1 = wh;
                r.x0 = 0;
                r.y0 = 0;
            }
            Img6_007B67A0 *img = f->Create(r.x0, r.y0, r.Width(), r.Height(), 0);
            if (img) {
                img->AddRef();
                snap = img;
            }
            MakeImageOpaque_007B67A0(snap);
            snap->Release();
        }
        if (f)
            f->Release();
    }
    void *h = Main6_007B67A0()->Get();
    Alb6_007B67A0 *a;
    if (flag) {
        Pre_007B67A0();
        a = Show6_007B67A0(1, 1, h, 0);
    } else {
        a = Show6_007B67A0(1, 0, h, 0);
    }
    if (a) {
        a->GoTo(1);
        if (a->TempName(&path)) {
            char ok;
            {
                RZS6_007B67A0 s2;
                ok = WriteBMP6_007B67A0(snap, 1, &path, me8, &s2);
            }
            if (ok)
                AddGraphic_007B67A0(a, &path, 0);
            else
                Remove6_007B67A0(&path);
        }
        a->DoModal();
        a->Release();
    }
    if (snap)
        snap->Release();
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
