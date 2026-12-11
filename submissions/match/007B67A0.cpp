// 007BDE90 cSC4WinSnapshotTaker::TakeSnapshot and the file-static
// custom-convention helper 007B67A0 (image arrives in esi), which only
// compiles that way next to its caller, so both live in this file.
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
void *__cdecl op_new6(unsigned);
void __cdecl op_del6(void *);
extern char vt6[];
struct RZS6 {
    void *vt; char *b; char *e; char *c; int x;
    RZS6() : b(0), e(0), c(0) { char *q = (char *)op_new6(8); b = q; e = q; c = q + 8; *q = 0; vt = vt6; x = 0; }
    ~RZS6() { vt = vt6; if (b) op_del6(b); }
};
struct Rect6 { int x0, y0, x1, y1; int Width() const { return x1 - x0; } int Height() const { return y1 - y0; } };
struct Fmt6 { int id; int extra; };
struct Img6 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool Lock(int flags); virtual void Unlock(int flags);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual Rect6 *GetRect(); virtual void v13(); virtual void v14();
    virtual int *GetFormat(Fmt6 *fmt);
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual unsigned char *GetBits(); virtual int GetPitch();
};
struct Fac6 { virtual void v0(); virtual void v1(); virtual void Release(); virtual Img6 *Create(int, int, int, int, int); };
struct Fw6 { virtual bool Get(unsigned, Fac6 **); };
extern Fw6 *g6_fw;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct W6 { V16 V16 V4 V4 V1 virtual int Width(); virtual int Height(); };
struct MW6 { V1 V1 V1 virtual void *Get(); };
MW6 *__cdecl Main6();
struct Alb6 { V1 V1 virtual void Release(); char GoTo(int); bool TempName(RZS6 *); void DoModal(); };
Alb6 *__cdecl Show6(int, int, void *, int);
char __cdecl WriteBMP6(Img6 *, int, RZS6 *, int, RZS6 *);
char __cdecl Remove6(RZS6 *);
struct T6 {
    V4 V4 V1 V1 V1 virtual W6 *Win();
    V16 V16 V16 V4 V4 V1 V1 virtual void Pre();
    char p0[0x10]; Rect6 rect; char p1[0xe8 - 0x24]; int me8;
    char AddGraphic(Alb6 *, RZS6 *, int);
    char Snap(char flag);
};

#pragma code_seg(".text$007B67A0")
static __declspec(noinline) bool MakeImageOpaque(Img6 *img)
{
    if (!img->Lock(0x8040))
        return false;
    unsigned char *bits = img->GetBits();
    int pitch = img->GetPitch();
    int w = img->GetRect()->Width();
    int h = img->GetRect()->Height();
    Fmt6 fmt;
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
    RZS6 path;
    Img6 *snap = 0;
    Fw6 *fw = g6_fw;
    if (fw) {
        Fac6 *f = 0;
        if (fw->Get(0xe69bfe2a, &f)) {
            W6 *w = Win();
            int ww = w->Width();
            int wh = w->Height();
            Rect6 r = rect;
            if (r.Width() == ww && r.Height() == wh && abs(r.x0) < 6 && abs(r.y0) < 6) {
                r.x1 = ww;
                r.y1 = wh;
                r.x0 = 0;
                r.y0 = 0;
            }
            Img6 *img = f->Create(r.x0, r.y0, r.Width(), r.Height(), 0);
            if (img) {
                img->AddRef();
                snap = img;
            }
            MakeImageOpaque(snap);
            snap->Release();
        }
        if (f)
            f->Release();
    }
    void *h = Main6()->Get();
    Alb6 *a;
    if (flag) {
        Pre();
        a = Show6(1, 1, h, 0);
    } else {
        a = Show6(1, 0, h, 0);
    }
    if (a) {
        a->GoTo(1);
        if (a->TempName(&path)) {
            char ok;
            {
                RZS6 s2;
                ok = WriteBMP6(snap, 1, &path, me8, &s2);
            }
            if (ok)
                AddGraphic(a, &path, 0);
            else
                Remove6(&path);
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
