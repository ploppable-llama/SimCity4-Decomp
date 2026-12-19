//@@block 004C0680
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Elem { char type; char flags; char c; char p3; float x, y, z; char p10[0x18]; uint* vb; uint* ve; char p30[4]; };
struct ElemVec { Elem* b; Elem* e; };
struct Cfg { V4 V1 V1 V1 virtual void Size(uint*, uint*); V4 V4 V4 V1 V1 V1 virtual ElemVec* Elems(); virtual Elem* Main(); };
struct F4C { V4 V4 virtual Cfg* Get(uint); };
struct Cs { V4 V1 V1 virtual float TileSize(); };
struct Key { uint t, g, i; Key() { t = 0; g = 0; i = 0; } };
struct Node { Node* next; uint val; };
struct It { Node* node; void* ht; uint& operator*() const { return node->val; } };
void operator delete(void*);
struct Table {
    int h; void* a; void* b; void* c; int count;
    void Init(int);
    void Clear();
    It Begin();
    __forceinline Table(int n) { a = 0; b = 0; c = 0; count = 0; Init(n); }
    __forceinline ~Table() { Clear(); if (a) operator delete(a); }
};
struct F68 { V4 V4 V4 V1 V1 virtual char Find(uint, Key*); V4 virtual void Add(Table*, uint); };
struct Holder;
struct IO { V4 V1 V1 virtual Holder* AsHolder(); V4 V4 V4 V1 V1 V1 virtual char Has(uint); V4 V1 V1 virtual void Set(int); };
struct Occ { V1 virtual void AddRef(); virtual void Release(); virtual IO* Prop(); };
struct Mgr { V4 V4 virtual char Has(uint); V4 V1 V1 virtual char GetOcc(uint, Occ**); virtual char Create(Key*, Occ**); };
struct Police { V16 V4 virtual char Range(IO*, float*, float*, float*); V1 virtual char Has(IO*); };
struct Fire { V4 V1 V1 V1 virtual char Has(IO*); V4 V4 V4 V1 virtual char Range(IO*, float*, float*, float*); };
struct Health { V16 V16 V4 V4 V4 V1 virtual char Range(IO*, float*, float*, float*); };
struct Helper { void SetCategories(uint); void Done(); };
struct F1C { V16 V16 V16 V1 virtual Helper* GetHelper(); };
struct Da8 { V16 V16 virtual int Conv(uint); };
struct Fmt { int a, b; __forceinline Fmt(int x, int y) { a = x; b = y; } __forceinline Fmt(const Fmt& o) { a = o.a; b = o.b; } };
struct DC {
    V1 V1 virtual void Release(); virtual char Init(uint, uint, Fmt); virtual void Close(); V1
    virtual char Begin(int); virtual void End(int); V4 V4 V1 V1
    virtual void Clear(int, int); virtual void Fill(int, uint, uint, uint, uint, int);
    V4 V4 V4 V1 V1 virtual int Data();
};
struct DCF { V1 V1 V1 virtual char Create(DC**); };
struct Bind { void Release(); };
struct Desc { int a, b; uint w, h; int e; int f; int g; int* d; };
struct Fac { V4 virtual void Create(Desc*, Bind**); };
struct Fw { V4 V1 virtual void GetSysService(uint, uint, void*); };
Fw* RZGetFramework();
struct SP {
    Fac* p;
    __forceinline SP() { p = 0; Fw* f = RZGetFramework(); if (f) f->GetSysService(0x1ac0e11a, 0xfac0e219, &p); }
    ~SP();
};
struct DStr;
struct Str { void* v; char* p; char r[0x10]; Str(const char*); __forceinline ~Str() { if (p) operator delete(p); } };
struct DStr { char r[0x14]; void Assign(Str&); };
struct Attr { char a; char p[0xf]; float e; Attr(); };
struct Ent { char c; float x, y, z; Occ* occ; };
struct EntVec { char r[0x10]; void Add(Ent*); };
extern Mgr* DAT_00b43d10; extern Cs* DAT_00b43cf4; extern Health* DAT_00b43da4; extern Fire* DAT_00b43d78;
extern Police* DAT_00b43d98; extern Da8* DAT_00b43da8; extern DCF* DAT_00b43c9c;
void SetProp(Holder*, uint, int);
char GetU(Holder*, uint, void*);
char GetB(Holder*, uint, char*);
char GetC(Holder*, uint, unsigned char*);
__forceinline const uint& Max(const uint& a, const uint& b) { return a < b ? b : a; }
struct PlaceLot {
    char p0[0x1c]; F1C* f1c; char p20[0x10]; uint f30; char p34[0x18]; F4C* f4c; char p50[0x18]; F68* f68; char p6c[0x1c];
    char f88[0x28]; DStr fb0; DStr fc4; char pd8[0xc]; Occ* fe4; char pe8[0x18]; Bind* f100; float f104; char f108; char p109[3];
    float f10c, f110, f114; char p118[4]; float f11c, f120; uint f124; char p128[0x18]; int f140; EntVec f144; int f154;
    void SetAttrs(void*, Attr*, int);
    void Run();
};
#pragma code_seg(".text$004C0680")
void PlaceLot::Run()
{
    Cfg* cfg = f4c->Get(f30);
    Mgr* mgr = DAT_00b43d10;
    if (cfg == 0)
    {
        return;
    }
    Cs* cs = DAT_00b43cf4;
    uint w, h;
    cfg->Size(&w, &h);
    Occ** pp = &fe4;
    if (*pp == 0)
    {
        Table tbl(100);
        Key key;
        Elem* e = cfg->Main();
        if (e)
        {
            f108 = e->c;
            f10c = e->x;
            f110 = e->y;
            f114 = e->z;
            f10c -= cs->TileSize() * w * 0.5f;
            f114 -= cs->TileSize() * h * 0.5f;
            for (uint* p = e->vb; p != e->ve; ++p)
            {
                f68->Add(&tbl, *p);
            }
            if (tbl.count)
            {
                if (f68->Find(*tbl.Begin(), &key))
                {
                    if (*pp)
                    {
                        Occ* t = *pp;
                        *pp = 0;
                        t->Release();
                    }
                    if (mgr->Create(&key, pp))
                    {
                        Health* health = DAT_00b43da4;
                        Fire* fire = DAT_00b43d78;
                        Police* police = DAT_00b43d98;
                        IO* o = (*pp)->Prop();
                        o->Set(0x10);
                        SetProp(o->AsHolder(), 0x29244db, 1);
                        SetProp(o->AsHolder(), 0x29f013e6, 1);
                        Attr attr;
                        attr.a = 2;
                        attr.e = 0.0f;
                        SetAttrs(f88, &attr, 0);
                        f124 = 0;
                        Holder* hd = o->AsHolder();
                        if (police->Has(o))
                        {
                            f124 |= 1;
                            float r = 0.5f;
                            if (!police->Range(o, &r, &f11c, &f120))
                            {
                                f120 = 32.0f;
                            }
                            {
                                Str s("PlopMode_Police_Plop");
                                fc4.Assign(s);
                            }
                            {
                                Str s("PlopMode_Police_Inactive");
                                fb0.Assign(s);
                            }
                        }
                        if (fire->Has(o))
                        {
                            f124 |= 2;
                            float r = 0.5f;
                            if (!fire->Range(o, &r, &f11c, &f120))
                            {
                                f120 = 32.0f;
                            }
                            {
                                Str s("PlopMode_Fire_Plop");
                                fc4.Assign(s);
                            }
                            {
                                Str s("PlopMode_Fire_Inactive");
                                fb0.Assign(s);
                            }
                        }
                        int d;
                        if (GetU(hd, 0x91b42a2, &d))
                        {
                            f124 |= 4;
                            float r = 0.7f;
                            
                            if (!health->Range(o, &r, &f11c, &f120))
                            {
                                f120 = 32.0f;
                            }
                            {
                                Str s("PlopMode_Health_Plop");
                                fc4.Assign(s);
                            }
                            {
                                Str s("PlopMode_Health_Inactive");
                                fb0.Assign(s);
                            }
                        }
                        if (GetU(hd, 0x691b42b3, &d))
                        {
                            f124 |= 8;
                            float r = 0.7f;
                            Health* c_118 = health;
                            if (!c_118->Range(o, &r, &f11c, &f120))
                            {
                                f120 = 32.0f;
                            }
                            {
                                Str s("PlopMode_Education_Plop");
                                fc4.Assign(s);
                            }
                            {
                                Str s("PlopMode_Education_Inactive");
                                fb0.Assign(s);
                            }
                        }
                        f1c->GetHelper()->SetCategories(f124);
                        f1c->GetHelper()->Done();
                        if (o->Has(0x1401))
                        {
                            f140 = 0xa;
                        }
                        else
                        {
                            if (o->Has(0x1302))
                            {
                                f140 = 0xf2;
                            }
                        }
                        f154 = 1000;
                        int d2;
                        char b;
                        if (GetU(hd, 0xea2e078b, &d2) || (GetB(hd, 0xea3209f8, &b) && b))
                        {
                            f154 = 1;
                        }
                        unsigned char c;
                        if (GetC(hd, 0xbd86fd3, &c))
                        {
                            f154 = 16 - DAT_00b43da8->Conv(c);
                        }
                    }
                }
            }
        }
    }
    ElemVec* v = cfg->Elems();
    for (Elem* it = v->b; it != v->e; ++it)
    {
        if (it->type == 1 && !(it->flags & 1) && 1 == it->ve - it->vb)
        {
            uint id = *it->vb;
            if (mgr->Has(id))
            {
                Occ* occ = 0;
                if (mgr->GetOcc(id, &occ))
                {
                    char b = 0;
                    IO* o = occ->Prop();
                    o->Set(0x10);
                    GetB(o->AsHolder(), 0x4a89fcf3, &b);
                    if (b)
                    {
                        SetProp(o->AsHolder(), 0x29244db, 1);
                        SetProp(o->AsHolder(), 0x29f013e6, 1);
                        Ent ent;
                        ent.c = it->c;
                        ent.x = it->x;
                        ent.y = it->y;
                        ent.z = it->z;
                        ent.x -= cs->TileSize() * w * 0.5f;
                        ent.z -= cs->TileSize() * h * 0.5f;
                        ent.occ = occ;
                        occ->AddRef();
                        f144.Add(&ent);
                    }
                    occ->Release();
                }
            }
        }
    }
    Bind** pb = &f100;
    if (*pb == 0)
    {
        DC* dc = 0;
        if (DAT_00b43c9c->Create(&dc))
        {
            Cs* cs2 = DAT_00b43cf4;
            uint w2, h2;
            cfg->Size(&w2, &h2);
            w2 = (uint)(cs2->TileSize() * w2);
            h2 = (uint)(cs2->TileSize() * h2);
            uint m = Max(w2, h2);
            uint tex;
            float sz;
            if (0x100 < m)
            {
                sz = (float)m;
                h2 = (h2 << 8) / m;
                tex = 0x100;
                w2 = (w2 << 8) / m;
            }
            else
            {
                if (m <= 0x10)
                {
                    tex = 0x10;
                }
                else
                {
                    if (m <= 0x20)
                    {
                        tex = 0x20;
                    }
                    else
                    {
                        if (m <= 0x40)
                        {
                            tex = 0x40;
                        }
                        else
                        {
                            tex = m <= 0x80 ? 0x80 : 0x100;
                        }
                    }
                }
                sz = (float)tex;
            }
            f104 = sz;
            uint y = (tex - h2) >> 1;
            uint x = (tex - w2) >> 1;
            if (dc->Init(tex, tex, Fmt(9, 0x20)))
            {
                if (dc->Begin(0x8001))
                {
                    dc->Clear(0, 0);
                    int a_205 = -1;
                    dc->Fill(a_205, x, y, tex - x, tex - y, 0);
                    x += 2;
                    y += 2;
                    dc->Fill(0xaaffffff, x, y, tex - x, tex - y, 0);
                    dc->End(0x8001);
                }
                if (dc->Begin(0x8040))
                {
                    int data = dc->Data();
                    SP sp;
                    Desc ds;
                    ds.a = 1;
                    ds.b = 1;
                    ds.w = tex;
                    ds.h = tex;
                    ds.f = 3;
                    ds.g = 1;
                    ds.d = &data;
                    Fac* fac = sp.p;
                    if (*pb)
                    {
                        Bind* t = *pb;
                        *pb = 0;
                        t->Release();
                    }
                    fac->Create(&ds, pb);
                    dc->End(0x8040);
                }
                dc->Close();
                if (dc)
                {
                    DC* t = dc;
                    dc = 0;
                    t->Release();
                }
            }
        }
        if (dc != 0)
        {
            dc->Release();
        }
    }
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// improves: 004C0680


// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: draft read tex uninitialised for sz in the m<=0x100 branch, passed Fmt(9,..) through a bool (pushed 1), and wrote attr.e after SetAttrs on a second Attr
// improves: 004C0680
