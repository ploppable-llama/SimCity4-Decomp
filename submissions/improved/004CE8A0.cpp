// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004CE8A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" void* __cdecl FUN_0090cf54(unsigned);
extern "C" void __cdecl FUN_0090cf63(void*);

struct StrB {
    char* b; char* e; char* c;
    void Range(const char* f, const char* l, char* a);
    void assign(char* f, char* l, char* a);
    char append(char* f, char* l, char* a);
    short appendC(const char* f, const char* l, char* a);
};

struct Str {
    void* vt;
    StrB s;
    int ref;
    __forceinline Str() {
        char* p = (char*)FUN_0090cf54(8);
        s.c = p + 8; s.b = p; s.e = p; *p = 0;
        vt = (void*)0xa80810;
        ref = 0;
    }
    __forceinline Str(int) {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = (void*)0xa80810;
        ref = 0;
    }
    Str(const char* z);
    __forceinline Str(const char* f, const char* l, char* a) {
        s.b = 0; s.e = 0; s.c = 0;
        s.Range(f, l, a);
        vt = (void*)0xa80810;
        ref = 0;
    }
    void Assign(const Str& o);
    bool Destroy();
};

extern "C" int __cdecl FUN_0090f574(Str*, const char*, ...);

#define LIT(z) z, z + sizeof(z) - 1

struct Map7 { V4 V1 V1 V1 virtual unsigned char Get(int x, int z); };
struct CityG { V64 V16 V4 V4 V4 V1 V1 V1 virtual void CellOf(float x, float z, int* cx, int* cz); };
struct LVSim { V4 V1 virtual int Density(int x, int z); virtual unsigned char Val2(int x, int z); virtual Map7* Map(); };
struct TerrainG { V4 V4 V4 V1 virtual float Altitude(float x, float z); };
struct PowerG { V16 V1 V1 V1 virtual char Powered(int x, int z); };
struct PollG {
    V4 V1 V1 V1 virtual void Air(int x, int z, int* o);
    virtual void Water(int x, int z, int* o);
    virtual void Garbage(int x, int z, int* o);
    V4 V1 V1 virtual char Rad(int x, int z);
};
struct FlamG { V4 V1 virtual Map7* Map(); };
struct LandfillG { V4 V4 V1 V1 virtual void Info(unsigned* a, unsigned* b); };
struct RelO { V1 V1 virtual void Release(); };
struct OccG { V16 V16 V1 virtual char Find(RelO** o, int x, int z, unsigned id); };
struct Lot { V1 V1 V1 virtual int Id(); V16 V16 V16 V4 V1 V1 V1 virtual int Flag(); };
struct LotG { V4 V1 V1 virtual Lot* At(int x, int z, int f); };
struct Rec { char pad[0x20]; unsigned short w; };
struct TrafG {
    V4 V4 V4 virtual Rec* Vol(int x, int z, int i, int j);
    virtual Map7* Map();
    virtual float Mul();
    V4 V1 virtual int Jobs(int id, int k);
    V1 V1 virtual float Cap(int i, int x, int z);
};

extern CityG* g_b43cec;
extern LVSim* g_b43d88;
extern TerrainG* g_b43cf4;
extern PowerG* g_b43da0;
extern PollG* g_b43d9c;
extern FlamG* g_b43d7c;
extern LandfillG* g_b43d28;
extern OccG* g_b43d0c;
extern LotG* g_b43d08;
extern TrafG* g_b43da8;
extern const char* g_b0972c[];
extern const char* g_b09708[];

__forceinline void DtorV(Str& t) { char* p = t.s.b; t.vt = (void*)0xa80810; if (p) FUN_0090cf63(p); }
__forceinline void Dtor(Str& t) { char* p = t.s.b; if (p) FUN_0090cf63(p); }

#define ZCASE(n, z) case n: { Str t(z); zone.Assign(t); t.Destroy(); } break;

#pragma code_seg(".text$004CE8A0")
void __cdecl FUN_004ce8a0(int kind, float* cell, Str* out)
{
    int id;
    char *a_29;
    Rec *a;
    int x, z;
    char al;
    g_b43cec->CellOf(cell[0], cell[2], &x, &z);
    Str msg(0);
    LVSim* lv = g_b43d88;
    int v1 = lv->Map()->Get(x, z);
    int v2 = lv->Val2(x, z);
    {
        int d = lv->Density(x, z);
        Str density;
        switch (d)
        {
            case 3:
            {
                Str t("High");
                char* p = t.s.b;
                density.s.assign(p, t.s.e, &al);
                if (p) FUN_0090cf63(p);
            }
            break;
            case 2:
            {
                Str t("Medium");
                char* p = t.s.b;
                density.s.assign(p, t.s.e, &al);
                if (p) FUN_0090cf63(p);
            }
            break;
            case 1:
            {
                Str t("Low");
                char* p = t.s.b;
                density.s.assign(p, t.s.e, &al);
                if (p) FUN_0090cf63(p);
            }
            break;
        }
        Str zone_(LIT("Unknown"), &al);
        #define zone zone_
        switch (kind)
        {
            ZCASE(0, "None")
    ZCASE(1, "R#")
    ZCASE(2, "R##")
    ZCASE(3, "R###")
    ZCASE(4, "C#")
    ZCASE(5, "C##")
    ZCASE(6, "C###")
    ZCASE(7, "Ir")
    ZCASE(8, "Il")
    ZCASE(9, "Ih")
    ZCASE(10, "Military")
    ZCASE(11, "Airport")
    ZCASE(12, "Seaport")
    ZCASE(13, "Spaceport")
    ZCASE(14, "Landfill")
    ZCASE(15, "Plopped Bldg")
        }
        int alt = (int)g_b43cf4->Altitude(cell[0], cell[2]);
        PowerG* pw = g_b43da0;
        {
            Str power;
            if (pw->Powered(x, z))
            {
                Str t("Powered");
                char* p = t.s.b;
                power.s.assign(p, t.s.e, &al);
                if (p) FUN_0090cf63(p);
            }
            else
            {
                Str t("Unpowered");
                char* p = t.s.b;
                power.s.assign(p, t.s.e, &al);
                if (p) FUN_0090cf63(p);
            }
            PollG* pol = g_b43d9c;
            int air, water, garbage;
            PollG* c_163 = pol;
            c_163->Air(x, z, &air);
            pol->Water(x, z, &water);
            int* a_179 = &garbage;
            pol->Garbage(x, z, a_179);
            int flam = g_b43d7c->Map()->Get(x, z);
            int rad = pol->Rad(x, z) != 0;
            FUN_0090f574(&msg, "Zoned: %s\nLand Value %d:%d (%s)\nAlt: %d Flam: %d\n%s\nPollution: Air:%d Water:%d Garbage:%d Rad?:%d",
        zone.s.b, v1, v2, density.s.b, alt, flam, power.s.b, air, water, garbage, rad);
            if (kind == 14)
            {
                Str t(0);
                unsigned cap = 0, used = 0;
                g_b43d28->Info(&used, &cap);
                FUN_0090f574(&t, "Used landfill capacity: %.0f%%\n", (double)((float)used / (float)cap));
                msg.s.append(t.s.b, t.s.e, &al);
                DtorV(t);
            }
            RelO* occ = 0;
            if (g_b43d0c->Find(&occ, x, z, 0xc772bf98))
            {
                Str t(0);
                TrafG* tr = g_b43da8;
                float caps[6];
                float vols[9];
                float cong[6];
                long i;
                caps[0] = 0;
                for (i = 1; i < 6; i++)
                {
                    caps[i] = tr->Cap(i, x, z);
                }
                i = 0;
                while (i < 9)
                {
                    a = tr->Vol(x, z, i, 0);
                    Rec* b = tr->Vol(x, z, i, 1);
                    vols[i] = (float)(int)(b->w + a->w);
                    i++;
                }
                cong[0] = 0;
                cong[1] = vols[1] + vols[4];
                cong[2] = vols[3] + vols[5];
                cong[3] = vols[6];
                cong[4] = vols[7];
                for (i = 0; i < 6; i++)
                {
                    if (caps[i] != 0.0f)
                    {
                        FUN_0090f574(&t, " %s: cap(%.0f) vol(%.0f) cong(%.1f)", g_b0972c[i],
                    (double)caps[i], (double)cong[i], (double)(cong[i] / caps[i]));
                        msg.s.append(t.s.b, t.s.e, &al);
                    }
                }
                for (i = 0; i < 9; i++)
                {
                    if (vols[i] != 0.0f)
                    {
                        FUN_0090f574(&t, " %s: %.0f", g_b09708[i], (double)vols[i]);
                        msg.s.append(t.s.b, t.s.e, &al);
                    }
                }
                msg.s.appendC(LIT(" "), &al);
                occ->Release();
                DtorV(t);
            }
            if (g_b43d08->At(x, z, 0))
            {
                TrafG* tr = g_b43da8;
                al = tr->Map()->Get(x, z);
                if (al != 0)
                {
                    float v = tr->Mul() * (int)(unsigned char)al * 0.00392156862745f;
                    {
                        Str t(0);
                        FUN_0090f574(&t, "Trip length(%.2f) ", (double)v);
                        msg.s.append(t.s.b, t.s.e, &al);
                        DtorV(t);
                    }
                }
                else
                {
                    msg.s.appendC(LIT("Trip length(n/a) "), &al);
                }
            }
            Lot* lot = g_b43d08->At(x, z, 0);
            if (lot)
            {
                if (lot->Flag() == 0)
                {
                    TrafG* tr = g_b43da8;
                    id = lot->Id();
                    alt = tr->Jobs(id, 0);
                    int j1 = tr->Jobs(id, 1);
                    int j2 = tr->Jobs(id, 2);
                    {
                        Str t(0);
                        FUN_0090f574(&t, "Jobs %d:%d:%d", alt, j1, j2);
                        msg.s.append(t.s.b, t.s.e, &al);
                        DtorV(t);
                    }
                }
            }
            out->s.append(msg.s.b, msg.s.e, &al);
            Dtor(power);
        }
        Dtor(zone);
        Dtor(density);
    }
    DtorV(msg);
}








#undef zone
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft's density switch breaks before the High block, so case 3 never assigns High
// improves: 004CE8A0
