//@@block 00689E50
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
#define V64(a) V16(a##0) V16(a##1) V16(a##2) V16(a##3)

void* RZAlloc(unsigned n);
void RZFree(void* p);

struct IStr {
    V4(a) V1(b)
    virtual const char* ToChar();
};

struct StrBase {
    char* b; char* e; char* c;
    __forceinline StrBase() {
        b = 0; e = 0; c = 0;
        char* p = (char*)RZAlloc(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
};

struct RZStr : StrBase {
    V16(a) V4(b) V4(c) V1(d) V1(e0) V1(f)
    virtual IStr* Sprintf(const char* fmt, ...);
    long x;
    __forceinline RZStr() { x = 0; }
    __forceinline ~RZStr() { if (b) RZFree(b); } int _pad_prm[2]; };

struct LVec {
    long* b; long* e; long* c; int al;
    LVec(int n);
    __forceinline ~LVec() { if (b) RZFree(b); }
};

template <class I>
__forceinline long* CopyTo(I f, I l, long* d) {
    for (int n = l - f; n > 0; --n) { *d = *f; ++d; ++f; }
    return d;
}

struct Entry {
    V1(a0) V1(a1) V1(a2)
    virtual int Type();
    virtual unsigned Size();
    V64(b) V16(c) V4(d) V4(e) V1(f0) V1(f1)
    virtual unsigned char* U8();
    V1(g)
    virtual char* S8();
    V1(h)
    virtual unsigned short* U16();
    V1(i)
    virtual short* S16();
    V1(j)
    virtual long* U32();
    V1(k)
    virtual long* S32();
    V4(l) V1(m)
    virtual float* F32();
};

struct Win {
    V16(a) V16(b) V16(c) V4(d) V1(e0) V1(e1) V1(e2)
    virtual void SetArea(int, int, int, int);
    V4(f) V4(g)
    virtual void SetID(unsigned);
};

struct Grid {
    V1(a0) V1(a1)
    virtual void Release();
    V1(a3) V1(a4)
    virtual Win* AsWin();
    V4(b)
    virtual void F28(int);
    V4(c) V1(c4) V1(c5)
    virtual void F44(int, int);
    V16(d) V4(d4) V1(d5)
    virtual void F9C(int, int);
    V16(e)
    virtual void FE0(int);
    V1(e5)
    virtual void FE8(int, int);
    V4(f) V1(f4) V1(f5)
    virtual void F104(int, int, int);
    V1(g0) V1(g1) V1(g2)
    virtual int F114();
    V4(h) V1(h4) V1(h5)
    virtual void F130(int, int);
    V1(i0) V1(i1)
    virtual void F13C(int, IStr*);
    V1(j0)
    virtual void F144(int, IStr*);
    V16(k) V4(l) V4(m) V4(n) V1(o0) V1(o1)
    virtual void F1C0(int, int, const char*, int, int, int);
};

struct Com {
    V1(a0) V1(a1) V1(a2)
    virtual bool GetClassObject(unsigned, unsigned, Grid**);
};
Com* GZCOM();

struct ColorSvc {
    V16(a) V16(b) V1(c0) V1(c1)
    virtual int Color(int, int, int);
};
struct Fw {
    V4(a) V1(b)
    virtual bool GetSystemService(unsigned, unsigned, ColorSvc**);
};
Fw* RZGetFw();

struct SvcPtr {
    ColorSvc* p;
    __forceinline SvcPtr() {
        p = 0;
        Fw* f = RZGetFw();
        if (f) f->GetSystemService(0xc416025c, 0x73283c, &p);
    }
    ~SvcPtr();
};

struct GridPtr {
    Grid* p;
    __forceinline GridPtr() { p = 0; }
    __forceinline ~GridPtr() { if (p) p->Release(); }
    __forceinline Grid** AsPP() {
        if (p) { Grid* t = p; p = 0; t->Release(); }
        return &p;
    }
};

struct ColumnGridEntryView {
    V4(a) V4(b) V4(c) V1(d0) V1(d1)
    virtual void AddChild(Win*);
    V16(e) V4(f) V4(g) V1(h0) V1(h1)
    virtual int Width();
    virtual int Height();
    V16(i) V4(j) V4(k) V1(l)
    virtual void SetFlag(unsigned, int);
    char get_init_flag();
    void AddBackgroundFillControl();
    char WinInit();
    char Init();
};

#pragma code_seg(".text$00689E50")
char ColumnGridEntryView::Init()
{
    if (get_init_flag())
    {
        return 1;
    }
    SetFlag(0x800, 0);
    SetFlag(0x10000, 1);
    AddBackgroundFillControl();
    Entry* d = (Entry*)((char*)this + 0xdc);
    int count = d->Size() >> 4;
    GridPtr grid;
    Com* com = GZCOM();
    if (com->GetClassObject(0xdaa6b9bf, 0xdaa6b9be, grid.AsPP()))
    {
        Win* win = grid.p->AsWin();
        win->SetID(0xaa09aaf3);
        win->SetArea(5, 5, Width() - 5, Height() - 0x17);
        SvcPtr svc;
        int black = svc.p->Color(0, 0, 0);
        int white = svc.p->Color(0xff, 0xff, 0xff);
        int gray = svc.p->Color(0xe0, 0xe0, 0xe0);
        grid.p->F28(8);
        grid.p->F28(0x10);
        grid.p->F28(1);
        grid.p->F44(black, 0);
        grid.p->F44(white, 1);
        grid.p->FE8(black, black);
        grid.p->FE0(gray);
        unsigned m = grid.p->F114();
        grid.p->F130(m, m);
        grid.p->F104(0, 0x10, m * 2);
        grid.p->F9C(2, 1);
        int i;
        for (i = 0; i < count; i++)
        {
            RZStr s;
            IStr* a_17 = s.Sprintf("%d", i);
            grid.p->F144(i, a_17);
        }
        AddChild(win);
        for (i = 0; i < 0x10; i++)
        {
            RZStr s;
            grid.p->F13C(i, s.Sprintf("%d", i));
        }
        int row, col;
        switch (d->Type())
        {
            case 0x8002:
            case 0x8004:
            case 0x8006:
            {
                LVec v(count << 4);
                switch (d->Type())
                {
                    case 0x8006:
                    CopyTo(d->U32(), d->U32() + (count << 4), v.b);
                    break;
                    case 0x8004:
                    CopyTo(d->U16(), d->U16() + (count << 4), v.b);
                    break;
                    case 0x8002:
                    CopyTo(d->U8(), d->U8() + (count << 4), v.b);
                    break;
                }
                for (row = 0; row < count; row++)
                {
                    for (col = 0; col < 0x10; col++)
                    {
                        RZStr s;
                        grid.p->F1C0(col, row, s.Sprintf("%u", v.b[row * 16 + col])->ToChar(), 0, 1, 1);
                    }
                }
                break;
            }
            case 0x8003:
            case 0x8005:
            case 0x8007:
            {
                LVec v(count << 4);
                switch (d->Type())
                {
                    case 0x8007:
                    CopyTo(d->S32(), d->S32() + (count << 4), v.b);
                    break;
                    case 0x8005:
                    CopyTo(d->S16(), d->S16() + (count << 4), v.b);
                    break;
                    case 0x8003:
                    CopyTo(d->S8(), d->S8() + (count << 4), v.b);
                    break;
                }
                for (row = 0; row < count; row++)
                {
                    col = 0;
                    if (col < 0x10)
                    {
                        do
                        {
                            RZStr s;
                            grid.p->F1C0(col, row, s.Sprintf("%d", v.b[row * 16 + col])->ToChar(), 0, 1, 1);
                            col++;
                        }
                        while (col < 0x10);
                    }
                }
                break;
            }
            case 0x800a:
            {
                float* f = d->F32();
                for (row = 0; row < count; row++)
                {
                    for (col = 0; col < 0x10; col++)
                    {
                        RZStr s;
                        grid.p->F1C0(col, row, s.Sprintf("%.3g", (double)f[row * 16 + col])->ToChar(), 0, 1, 1);
                    }
                }
                break;
            }
        }
    }
    return WinInit();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's switch groups types wrongly: 0x8002/0x8004 (unsigned U8/U16) sent to the signed branch, 0x8005 (S16) copies nothing and 0x8003 copies S16 then S8; per the jump table 0x8002/4/6 are the unsigned (U8/U16/U32) branch and 0x8003/5/7 the signed (S8/S16/S32) branch
// improves: 00689E50
