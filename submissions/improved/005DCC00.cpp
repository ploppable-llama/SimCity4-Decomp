//@@block 005DDEC0
// SC4WriteCityRegionViewThumbnail
#define V1(a) virtual void a();
#define V3(a) virtual void a##0(); virtual void a##1(); virtual void a##2();
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V8(a) V4(a##a) V4(a##b)
#define V16(a) V8(a##c) V8(a##d)
#define V32(a) V16(a##e) V16(a##f)

struct Ref { virtual int QI(); virtual int AddRef(); virtual int Release(); };

extern "C" void* __cdecl FUN_005e55e0(unsigned n);
extern "C" char __cdecl FUN_005f85f0();
extern "C" void* __cdecl FUN_009133da(unsigned n);

// the object watching for the app losing focus while thumbnails render (vtable 00AA2B5C)
struct FocusWatch {
    void* vt; int rc; char active; char lost;
    __forceinline void Refresh() { active = FUN_005f85f0(); if (!active) lost = 1; }
    __forceinline FocusWatch() { vt = (void*)0xaa2b5c; rc = 0; active = 1; lost = 0; Refresh(); }
    __forceinline static void* operator new(unsigned n) { return FUN_005e55e0(n); }
    __forceinline static void operator delete(void*) {}
};

// cSC4OccupantFilter
struct FilterBase { void* vt0; void* vt1; int rc; FilterBase(); };
struct Filter : FilterBase {
    char c, d, e;
    __forceinline Filter() { vt0 = (void*)0xa88084; vt1 = (void*)0xa8806c; c = 0; d = 0; e = 0; }
    __forceinline static void* operator new(unsigned n) { return FUN_005e55e0(n); }
    __forceinline static void operator delete(void*) {}
};

struct Msg {
    virtual int QI(); virtual int AddRef(); virtual int Release(); V1(a) V1(b) virtual void SetType(unsigned t);
    Msg();
    __forceinline static void* operator new(unsigned n) { return FUN_009133da(n); }
    __forceinline static void operator delete(void*) {}
};

struct MsgServer {
    V3(a) virtual void Send(Msg* m); V1(b) virtual void Add(void* o, unsigned id); virtual void Remove(void* o, unsigned id);
};

struct Fmt { int a, b; __forceinline Fmt(int x, int y) { a = x; b = y; } __forceinline Fmt(const Fmt& o) { a = o.a; b = o.b; } };
struct Surf : Ref {
    virtual char Create(int w, bool h, Fmt f); V1(a) V1(b) virtual char Has(int s); virtual void Unset(int s);
    V8(c) V1(d) V1(e) virtual void Clear(int a, int b);
};
struct SurfMaker { V3(a) virtual char Make(Surf** s); };

struct PenB { V16(a) V1(b) virtual void Set44(int a, int b); virtual void Get48(Ref** r); virtual void Set4C(Ref** r); virtual void Get50(int* m); virtual void Set54(int* m); };
struct Lens { V4(a) V1(b) virtual float GetF(); virtual void SetF(float f); };
struct CamCtl {
    char pad0[0x44]; float pos[3]; char pad1[0x108 - 0x50]; int f108; unsigned f10c;
    float GetCustomMagnification();
    char SetCustomMagnification(float m);
    unsigned char SetViewTargetPosition(float* v);
};
struct Renderer {
    V8(a) V1(b) virtual Lens* GetLens(); V3(c) virtual void Select(int a, int b); V1(d) V1(e) virtual CamCtl* GetCam();
    V3(f) V1(g) virtual void Draw50(); virtual void Draw54();
    V16(h) V8(i) V4(j) V3(k) V1(l) V1(m) virtual Ref* GetTarget(int* o); V1(n) virtual void SetTarget(void* t, int o);
};
struct Ticker { V4(a) V1(b) virtual void Tick(int a, int b, int c); };
struct City { V32(a) V32(b) V16(c) V4(d) V3(e) virtual int SizeIndex(); V1(f) virtual float SizeX(); virtual float SizeY(); };
struct Sized { char pad[0x28]; int w; int h; };
struct Toggle { V8(a) V1(b) virtual void Set(int s, int on); };
struct Hud { V8(a) V3(b) virtual char Get(); virtual void Set(char v); };
struct View { V4(a) virtual void Add(int k); virtual void Remove(int k); };

struct RefAuto { Ref* p; void* Assign(Ref** o); };
struct Rect { int l, t, r, b; };
struct Pass { int a, b; };
struct Clock { char d[0x1d]; void Init(int k); void Start(); unsigned Elapsed(); void Done(); };

extern "C" int DAT_00b2304c;
extern "C" int DAT_00b23050;
extern "C" MsgServer* DAT_00b43ccc;
extern "C" SurfMaker* DAT_00b43c9c;
extern "C" PenB* DAT_00b43dc4;
extern "C" Renderer* DAT_00b43dd0;
extern "C" Ticker* DAT_00b43c94;
extern "C" Sized* DAT_00b43dd8;
extern "C" City* DAT_00b43cec;
extern "C" Toggle* DAT_00b43cc4;
extern "C" Pass DAT_00aa2b8c[4];
extern "C" int DAT_00aa2bac[];
extern "C" unsigned DAT_00aa2bb8[];

extern "C" Hud* __fastcall FUN_00602160();
extern "C" View* __cdecl FUN_00602180();
extern "C" void __cdecl FUN_005f91c0(int a, int b, unsigned char c, int d, int e);
extern "C" Ref* __stdcall FUN_005f9510(int x, int y, int w, int h);
extern "C" void __cdecl FUN_005dccf0();
extern "C" Ref* __cdecl FUN_005dd180(Ref** imgs);
// these three also take a value in ebx (and 5dcc00 the rect in esi); fastcall carries 5dcc00's pair
extern "C" char __fastcall FUN_005dcad0(Rect* r);
extern "C" char __cdecl FUN_005dda90(void* w, Ref* a, Ref* b, Ref* c, Ref* d);
extern "C" char __cdecl FUN_005dddc0(void* w);
extern "C" void __cdecl FUN_009205a0(int us);

__forceinline void ReleaseAll(Ref** p)
{
    Ref** q = p + 4;
    int n = 4;
    do {
        --q;
        if (*q) (*q)->Release();
    } while (--n);
}

//@@block 005DCC00
struct PixelFormat
{
    int type;
    int bitsPerPixel;
    PixelFormat(int t) : type(t) { bitsPerPixel = BitsPerPixel(t); }
    PixelFormat(const PixelFormat &o) : type(o.type), bitsPerPixel(o.bitsPerPixel) {}
    int BitsPerPixel(int format);   // 0x449500
};
struct ImageRect
{
    int left, top, right, bottom;
    bool operator==(const ImageRect &o) const { return left == o.left && top == o.top && right == o.right && bottom == o.bottom; }
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
class cImage   // TODO(layout): slot names
{
public:
    virtual void vfn_0x00();
    virtual void AddRef();                                                        // +0x4
    virtual void Release();                                                       // +0x8
    virtual bool Init(int width, int height, PixelFormat format);                 // +0xc
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual bool Lock(int flags);                                                 // +0x18
    virtual void Unlock(int flags);                                               // +0x1c
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual const ImageRect &GetBounds();                                         // +0x30
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual PixelFormat GetFormat();                                              // +0x3c
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void Copy(cImage *source, const ImageRect &area, const ImageRect &target, int mode);   // +0x74
};
class cImageFactory
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual bool CreateImage(cImage **image);   // +0xc
};
#pragma code_seg(".text$005DCC00")
static __declspec(noinline) cImage *CropImage(cImage *source, const ImageRect &area)
{
    source->GetBounds();   // the original also calls it once and drops the result
    if (area == source->GetBounds())
    {
        source->AddRef();
        return source;
    }
    cImage *result;
    if (reinterpret_cast<cImageFactory *>(DAT_00b43c9c)->CreateImage(&result))
    {
        if (result->Init(area.Width(), area.Height(), PixelFormat(source->GetFormat().type)) && result->Lock(0x8010))
        {
            result->Copy(source, area, result->GetBounds(), 0);
            result->Unlock(0x8010);
            return result;
        }
        result->Release();
    }
    return 0;
}
#pragma code_seg()
//@@block 005DDEC0
#pragma code_seg(".text$005DDEC0")
extern "C" char __cdecl FUN_005ddec0(void* w)
{
    Ref *t[4];
    char ok = 1;
    ++DAT_00b2304c;
    FocusWatch* fw = new FocusWatch;
    if (fw)
    {
        ((Ref*)fw)->AddRef();
    }
    DAT_00b43ccc->Add(fw, 0x4348b111);
    SurfMaker* maker = DAT_00b43c9c;
    PenB* pen = DAT_00b43dc4;
    Renderer* rd = DAT_00b43dd0;
    Ticker* tick = DAT_00b43c94;
    Sized* sized = DAT_00b43dd8;
    City* city = DAT_00b43cec;
    CamCtl* cam = rd->GetCam();
    Toggle* tog = DAT_00b43cc4;
    Lens* lens = rd->GetLens();
    Hud* hud = FUN_00602160();
    int savedMode = 0;
    Ref* savedRef = 0;
    float savedPos[3];
    *(int*)&savedPos[0] = DAT_00b23050;
    *(int*)&savedPos[1] = DAT_00b23050;
    *(int*)&savedPos[2] = DAT_00b23050;
    Ref* savedTarget = 0;
    FUN_005f91c0(1, 1, 1, 1, 1);
    tick->Tick(0x14, 0x64, -1);
    pen->Get50(&savedMode);
    Ref** a_7 = &savedRef;
    pen->Get48(a_7);
    savedPos[0] = cam->pos[0];
    savedPos[1] = cam->pos[1];
    savedPos[2] = cam->pos[2];
    float savedMag = cam->GetCustomMagnification();
    int targetOpt;
    Renderer* c_125 = rd;
    Renderer* c_5 = rd;
    Ref* tgt = c_5->GetTarget(&targetOpt);
    Ref* c_35 = tgt;
    if (c_35)
    {
        savedTarget = c_35;
        c_35->AddRef();
    }
    float savedF = lens->GetF();
    bool savedHud = hud->Get();
    hud->Set(0);
    tog->Set(0x1c, 1);
    lens->SetF(12.0f);
    FUN_00602180()->Add(0);
    {
        Surf* surf = 0;
        if (!(DAT_00b43c9c->Make(&surf)) || !(surf->Create(0x40, 0x40, Fmt(9, 0x20))))
        {
            ok = 0;
        }
        else
        {
            if (surf->Has(0x8001))
            {
                surf->Clear(0, 0);
                surf->Unset(0x8001);
            }
            Surf* c_40 = surf;
            c_5->SetTarget(c_40, 0);
        }
        if (surf)
        {
            surf->Release();
        }
    }
    if (ok)
    {
        Filter* filter = new Filter;
        if (filter)
        {
            ((Ref*)filter)->AddRef();
        }
        int mode = 1;
        Msg* m1 = new Msg;
        if (m1)
        {
            m1->AddRef();
        }
        m1->SetType(0x4ab04cbe);
        DAT_00b43ccc->Send(m1);
        pen->Set44(0, 0);
        tick->Tick(0x14, 0x64, -1);
        pen->Set54(&mode);
        tick->Tick(0x14, 0x64, -1);
        pen->Set4C((Ref**)&filter);
        tick->Tick(0x14, 0x64, -1);
        Msg* m2 = new Msg;
        if (m2)
        {
            Msg* c_124 = m2;
            c_124->AddRef();
        }
        m2->SetType(0x4ab04cbf);
        DAT_00b43ccc->Send(m2);
        m2->Release();
        Msg* c_4 = m1;
        c_4->Release();
        if (filter)
        {
            ((Ref*)filter)->Release();
        }
        {
            float vx = city->SizeX();
            float v[3];
            v[0] = vx * 0.5f;
            v[1] = 0;
            v[2] = (city->SizeY()) * 0.5f;
            cam->SetCustomMagnification(0.25f);
            cam->SetViewTargetPosition(v);
        }
        tick->Tick(0x14, 0x64, -1);
        int sz = city->SizeIndex();
        int cx = sized->w / 2;
        unsigned half = DAT_00aa2bb8[sz] >> 1;
        int left = cx - half - 1;
        int right = half + cx + 1;
        int bottom = sized->h / 2 + DAT_00aa2bac[sz];
        Ref* a[4];
        Ref* b[4];
        Ref* c[4];
        Ref* d[4];
        a[0] = 0;
        a[1] = 0;
        a[2] = 0;
        a[3] = 0;
        b[3] = 0;
        b[0] = 0;
        b[1] = 0;
        b[2] = 0;
        c[3] = 0;
        c[0] = 0;
        c[1] = 0;
        c[2] = 0;
        d[3] = 0;
        d[0] = 0;
        d[1] = 0;
        d[2] = 0;
        int width = right - left;
        {
            for (int i = 0; i < 4; ++i)
            {
                c_5->Select(DAT_00aa2b8c[i].a, DAT_00aa2b8c[i].b);
                c_5->Draw50();
                a[i] = FUN_005f9510(left, 0, width, bottom);
                c_5->Draw54();
                if (!(a[i]))
                {
                    ok = 0;
                    goto shot_end;
                }
                else
                {
                    FUN_005dccf0();
                }
                b[i] = FUN_005f9510(left, 0, width, bottom);
                if (!b[i])
                {
                    ok = 0;
                    goto shot_end;
                }
            }
        }
        FUN_00602180()->Add(0xf3);
        tick->Tick(0x14, 0x64, -1);
        {
            for (int i = 0; i < 4; ++i)
            {
                c_5->Select(DAT_00aa2b8c[i].a, DAT_00aa2b8c[i].b);
                c_5->Draw54();
                c_5->Draw50();
                c[i] = FUN_005f9510(left, 0, width, bottom);
                if (!c[i])
                {
                    ok = 0;
                    break;
                }
                FUN_005dccf0();
                if (!d[i])
                {
                    break;
                    ok = 0;
                }
                d[i] = FUN_005f9510(left, 0, width, bottom);
            }
        }
        FUN_00602180()->Remove(0xf3);
        shot_end:
        c_5->Select(0, 0);
        if (ok)
        {
            Ref* r1;
            Ref* r2;
            {
                RefAuto r3;
                RefAuto r4;
                {
                    t[1] = a[1];
                    t[0] = a[0];
                    t[2] = a[2];
                    t[3] = a[3];
                    r1 = FUN_005dd180(t);
                    t[2] = b[2];
                    t[0] = b[0];
                    t[1] = b[1];
                    t[3] = b[3];
                    r2 = FUN_005dd180(t);
                    t[0] = c[0];
                    t[1] = c[1];
                    t[2] = c[2];
                    t[3] = c[3];
                    r3.p = FUN_005dd180(t);
                    t[0] = d[0];
                    t[1] = d[1];
                    t[2] = d[2];
                    t[3] = d[3];
                    r4.p = FUN_005dd180(t);
                }
                if (r1 && r2)
                {
                    Rect rc;
                    if (FUN_005dcad0(&rc))
                    {
                        rc.r = right;
                        rc.b = bottom;
                        rc.l = left;
                        if (rc.t)
                        {
                            Ref* na = (Ref*)CropImage((cImage*)r1, *(ImageRect*)&rc);
                            if (na && na != r1)
                            {
                                Ref* old = r1;
                                r1 = na;
                                na->AddRef();
                                if (old)
                                {
                                    old->Release();
                                }
                            }
                            Ref* nb = (Ref*)CropImage((cImage*)r2, *(ImageRect*)&rc);
                            if (r3.p && r4.p)
                            {
                                Rect* a_63 = (&rc);
                                Ref* nc = (Ref*)CropImage((cImage*)r3.p, *(ImageRect*)a_63);
                                if (nc)
                                {
                                    nc->Release();
                                }
                                if (nc != 0)
                                {
                                    r3.Assign(&nc);
                                }
                                Ref* nd = (Ref*)CropImage((cImage*)r4.p, *(ImageRect*)&rc);
                                if (nd)
                                {
                                    r4.Assign(&nd);
                                    nd->Release();
                                }
                            }
                            if (nb && nb != r2)
                            {
                                nb->AddRef();
                                Ref* old = r2;
                                r2 = nb;
                                if (old)
                                {
                                    old->Release();
                                }
                            }
                            if (na)
                            {
                                na->Release();
                            }
                            if (nb)
                            {
                                nb->Release();
                            }
                        }
                    }
                    int dx = -left;
                    right += dx;
                    left += dx;
                    ok = FUN_005dda90(w, r1, r2, r3.p, r4.p);
                }
                else
                {
                    ok = 0;
                }
                Ref* c_240 = r4.p;
                if (c_240)
                {
                    c_240->Release();
                }
                if (r1)
                {
                    r1->Release();
                }
                if (r2)
                {
                    r2->Release();
                }
                if (r3.p)
                {
                    r3.p->Release();
                }
            }
        }
        ReleaseAll(d);
        ReleaseAll(c);
        ReleaseAll(a);
        ReleaseAll(b);
    }
    if (!ok)
    {
        FUN_005dddc0(w);
    }
    tog->Set(0x1c, 0);
    lens->SetF(savedF);
    hud->Set(savedHud);
    c_5->SetTarget(savedTarget, targetOpt);
    cam->SetViewTargetPosition(savedPos);
    cam->SetCustomMagnification(savedMag);
    pen->Set54(&savedMode);
    pen->Set4C(&savedRef);
    if (savedRef)
    {
        savedRef->Release();
    }
    pen->Set44(((int)(float)cam->f108), (cam->f10c));
    FUN_00602180()->Remove(0);
    tick->Tick(0x14, 0x64, -1);
    c_5->Draw50();
    c_5->Draw54();
    FUN_005f91c0(0, 1, 1, 1, 1);
    fw->Refresh();
    if (fw->lost)
    {
        Clock clk;
        clk.Init(5);
        clk.Start();
        for (;;)
        {
            fw->Refresh();
            if (fw->active)
            {
                break;
            }
            if (clk.Elapsed() >= 10)
            {
                break;
            }
            FUN_009205a0(0x7a120);
        }
        fw->Refresh();
        if (fw->active == 0 || DAT_00b2304c > 2)
        {
            ok = FUN_005dddc0(w);
            clk.Done();
        }
        else
        {
            ok = FUN_005ddec0(w);
            clk.Done();
        }
    }
    DAT_00b43ccc->Remove(fw, 0x4348b111);
    --DAT_00b2304c;
    if (savedTarget)
    {
        savedTarget->Release();
    }
    ((Ref*)fw)->Release();
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 005DCC00 (file-static; integrated with their caller 005DDEC0 once it matches)
// note: caller 005DDEC0 is its recorded draft with four volatile casts removed (not a rewrite), here only so that the file-static helper compiles
// improves: 005DCC00 005DDEC0
