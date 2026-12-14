//@@block 007184E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl G998_free(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G998_Timer { unsigned GetElapsedTime(); };
struct G998_Rng { double RandomDoubleRangeUniform(double, double); };
struct G998_Acc { int x, z; float prob; };
struct G998_Obj { V16 V16 V16 virtual int GetID(); };
struct G998_OM { V4 V4 V4 V1 V1 virtual G998_Obj** Find(int, int); };
struct G998_AM { void CreateAccident(int, int, int); };
struct G998_Grid { V16 V16 V4 V4 V1 V1 V1 virtual G998_AM* GetAM(); };
struct G998_Msg {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned);
    V4 V1 virtual void SetI1(int); V4 virtual void SetI2(int);
    char pad[0x28];
    G998_Msg();
    static void* operator new(unsigned int);
};
struct G998_MS { V4 virtual bool Post(G998_Msg*, int); };
struct G998_R4 { float x0, z0, x1, z1; };
struct G998_City { char pad[0x3ec]; G998_R4 rect; };
extern G998_City* g998_b43dd8;
extern G998_Grid* g998_b43cec;
extern G998_MS* g998_b43ccc;
struct G998_V { int* b; int* e; int* c; G998_V() : b(0), e(0), c(0) {} ~G998_V() { if (b) G998_free(b); } };
struct G998_LRI {
    char state; bool mode; bool dirty; G998_V v; int n; int f14; int f18; int f1c;
    G998_LRI() : f14(0), f18(0) {}
    void Init(int cnt, bool m) { state = 1; mode = m; f1c = 1; n = cnt; dirty = true; }
    char Reset(int);
    unsigned char Next(int*);
};
__forceinline int G998_Floor(float v) { float t = v - 0.5f + 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i + 1; if ((float)j == v) i = j; return i; }
__forceinline int G998_Ceil(float v) { float t = v + 0.5f + 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i - 1; if ((float)j == v) i = j; return i; }
struct G998_Sim {
    char p0[0x1c]; G998_OM* m_1c; char p1[0x13c - 0x20]; G998_Acc* m_b; G998_Acc* m_e;
    char p2[0x148 - 0x144]; G998_Timer m_t; char p3[0x160 - 0x149]; W_prmw<unsigned> m_160;
    char p4[0x6fc - 0x164]; G998_Rng* m_rng; char p5[0xd50 - 0x700]; float m_d50; float m_d54;
    void CheckForAccident();
};
__forceinline int Ceil2(float v) { float t = 0.5f + v + 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i - 1; if ((float)j == v) i = j; return i; }
__forceinline int Ceil3(float v) { float h = 0.5f; float t = v + h; t += 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i - 1; if ((float)j == v) i = j; return i; }
#pragma code_seg(".text$007184E0")
void G998_Sim::CheckForAccident()
{
    unsigned t = m_t.GetElapsedTime();
    if (t > m_160)
    {
        m_160 = (int)m_d54 + t;
        G998_R4 r = g998_b43dd8->rect;
        long box[4];
        box[0] = G998_Floor(r.x0 * 0.0625f);
        box[2] = Ceil3(r.x1 * 0.0625f);
        box[1] = G998_Floor(r.z0 * 0.0625f);
        box[3] = Ceil3(r.z1 * 0.0625f);
        G998_LRI it;
        it.Init(m_e - m_b, true);
        it.Reset(1);
        int idx;
        while (it.Next(&idx))
        {
            float rnd = (float)m_rng->RandomDoubleRangeUniform(0.0, 1.0);
            if (rnd < m_b[idx].prob)
            {
                G998_Acc* a = &m_b[idx];
                int ax = a->x; int az = a->z;
                if (ax >= box[0] && az >= box[1] && ax <= box[2] && az <= box[3])
                {
                    G998_AM* am = g998_b43cec->GetAM();
                    G998_Obj** pp = m_1c->Find(a->x, a->z);
                    G998_Obj* o;
                    if (pp && (o = *pp) != 0)
                    {
                        am->CreateAccident(o->GetID(), 2, (int)(m_d50 * 1000.0f));
                        G998_MS* ms = g998_b43ccc;
                        if (ms)
                        {
                            G998_Msg* m = new G998_Msg;
                            if (m)
                                m->AddRef();
                            m->SetType(0xc05e4c3);
                            m->SetI1(a->x);
                            m->SetI2(a->z);
                            ms->Post(m, 0);
                            m->Release();
                        }
                        break;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave23-b; model claude-opus-5-5
// fixes-bug: message object allocated with 4 bytes (sizeof without fields); orig new(0x2c)
// improves: 007184E0
// submitted: noratheexplora
// improves: 007184E0
