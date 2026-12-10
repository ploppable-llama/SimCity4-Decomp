//@@block 007778D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V4 V4 V4 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
struct Font { V1 virtual void AddRef(); virtual void Release(); V16 V16 virtual int Height(); };
struct Wcm { V4 V1 virtual Font* Get(unsigned); };
Wcm* FUN_00913c72();
struct Fmt { int a, b; __forceinline Fmt(int x, int y) { a = x; b = y; } __forceinline Fmt(const Fmt& o) { a = o.a; b = o.b; } };
struct Surf { V1 V1 virtual void Release(); virtual char Init(int, int, Fmt); V16 V4 V4 V1 V1 virtual int Color(int, int, int); };
struct Disp { V1 V1 V1 virtual char Create(Surf**); };
struct Fw { V4 V1 virtual void Hook(void*, unsigned); };
extern Fw* DAT_00b43ccc;
extern Disp* DAT_00b43c9c;
extern void* PTR_00a80810[];
void FUN_0090cf63(void*);
struct RZS {
  void** vt; char* p; char pad[0xc];
  RZS();
  __forceinline ~RZS() { vt = PTR_00a80810; if (p) FUN_0090cf63(p); }
};
char FUN_00603040(RZS*, unsigned, unsigned, int);
struct Buf { int a; void* p; char pad[0x28]; Buf(unsigned, unsigned, unsigned, int, int); ~Buf(); };
struct Ref { void FUN_005447b0(void*); };
struct Rnd { char pad[0x16]; Rnd(int); };
void FUN_00777700(void*, void*, Rnd*);
struct SVec { void FUN_004522f0(RZS*); };
struct Timer { void Start(); void SetElapsed(float); };
struct PS {
  void Init();
  void FUN_00777760();
};
#pragma code_seg(".text$007778D0")
void PS::Init()
{
    if (M(char,0xb8) == 0)
    {
        M(char,0xb8) = 1;
        DAT_00b43ccc->Hook(this, 0x26d31ec0);
        {
            Font* f = FUN_00913c72()->Get(0xa9c7973);
            Font* o = M(Font*,0x18);
            if (f != o)
            {
                if (f)
                {
                    f->AddRef();
                }
                M(Font*,0x18) = f;
                if (o)
                {
                    o->Release();
                }
            }
        }
        {
            Font* f = FUN_00913c72()->Get(0x4a9c7970);
            Font* o = M(Font*,0x1c);
            if (f != o)
            {
                if (f)
                {
                    f->AddRef();
                }
                M(Font*,0x1c) = f;
                if (o)
                {
                    o->Release();
                }
            }
        }
        Font* a = M(Font*,0x18);
        if (a)
        {
            Font* b = M(Font*,0x1c);
            if (b)
            {
                M(int,0x94) = (b->Height()) + (a->Height()) * 2 + M(int,0x8c) + 0xf;
                Disp* d = DAT_00b43c9c;
                Surf** ps = &M(Surf*,0xc);
                if (*ps)
                {
                    Surf* t = *ps;
                    *ps = 0;
                    t->Release();
                }
                if (!d->Create(ps) || !(*ps)->Init(M(int,0x80) - M(int,0x78), M(int,0x84) - M(int,0x7c), Fmt(1, 0)))
                {
                    FUN_00777760();
                    return;
                }
                if (M(char,0xb9))
                {
                    M(int,0x68) = (*ps)->Color(0xff, 0, 0);
                    M(int,0x74) = (*ps)->Color(0xff, 0xff, 0xff);
                }
                else
                {
                    M(int,0x68) = (*ps)->Color(0xff, 0xff, 0xff);
                    M(int,0x6c) = (*ps)->Color(0x8a, 0x96, 0xbe);
                    M(int,0x70) = (*ps)->Color(0x76, 0x81, 0xa3);
                    M(int,0x74) = (*ps)->Color(0xbb, 0xcc, 0xcc);
                }
                {
                    Buf bf(0x856ddbac, 0x6a1eed2c, 0x4a2805ff, 1, 0);
                    if (bf.p == 0)
                    {
                        FUN_00777760();
                        return;
                    }
                    M(Ref,0x98).FUN_005447b0(bf.p);
                }
                {
                    RZS s;
                    unsigned id = 0xa6deb35;
                    if (FUN_00603040(&s, 0x4a5cb171, id, 0))
                    {
                        SVec* v = &M(SVec,0x20);
                        do
                        {
                            v->FUN_004522f0(&s);
                            ++id;
                        }
                        while (FUN_00603040(&s, 0x4a5cb171, id, 0));
                    }
                    Rnd r(-1);
                    FUN_00777700(M(void*,0x20), M(void*,0x24), &r);
                    Timer* t = &M(Timer,0xa0);
                    t->Start();
                    t->SetElapsed(1000.0);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: exp-g; model claude-sonnet-5-5
// improves: 007778D0

// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: when the surface Init fails the draft returns without calling FUN_00777760 (call placed after return); the original calls it, sharing the Create-failure block
// improves: 007778D0
