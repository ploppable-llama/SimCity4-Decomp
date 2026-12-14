//@@block 0062D450
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sin(double);
extern "C" double __fastcall cos(double);
#pragma intrinsic(sin, cos)
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Str62 { char* vt; char* b; Z_prmz<char *> e; Z_prmz<char *> c; int r; int _pad_prm[10]; };
struct Vector62 { Z_prmz<char *> b; Z_prmz<char *> e; Z_prmz<char *> c; void FUN_00407fa0(const char* s, const char* end, char* al); void FUN_00408a70(char* b, char* e, char* al); };
struct Entry62 { int pad0; unsigned char rot; unsigned char flip; short pad6; float x; float z; };
struct Net62 { virtual void q(); virtual void AddRef(); virtual void Release(); virtual void Lock(); virtual void Unlock(); V4 V4 V4 V4 virtual void q50(); V1 V1 V1
  char FUN_0062cd50(int x, int z, int val, int flag); };
struct NetCost62 { V16 V4 virtual unsigned GetCost(); };
struct Rule62 { int val0; Entry62* entry; char pad8[0x70]; int strId; char pad7c[8]; char* sb; char* se; int FUN_00609a00(int x, int z, void* net); };
struct Node62 { Node62* next; unsigned key; Rule62 v; };
struct HT62 { int pad; Z_prmz<Node62 **> b; Z_prmz<Node62 **> e; };
struct NetMgr62 { V4 V1 virtual void* Get(int a, int b); };
struct Xform62 { unsigned char count; unsigned char flags; short pad; float m[9]; float t[3]; float w; };
struct Occ62 { V1 V1 virtual void Release(); virtual void Show(int); virtual void Hide(int); V1 V1 virtual void SetXform(Xform62*); };
struct OccFac62 { V4 V1 V1 V1 virtual void Make(char* s, Occ62** out); };
struct Budget62 { V4 V1 V1 virtual __int64 GetFunds(); V1 virtual void Spend(__int64 v); };
struct Sim62 { V16 V16 V16 V4 virtual Budget62* GetBudget(); };
struct Msg62 { V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual void q2c(int a, unsigned id, int b, int c, int d); };
struct Terrain62 { V4 V4 V4 V1 virtual float Altitude(float x, float z); };
struct Cache62 { char FUN_00647b20(); };
struct Pt62 { int x, z, w; };
extern HT62 DAT_00b452b0;
extern float DAT_00b452ac;
extern char DAT_00a80810;
extern OccFac62* DAT_00b43d1c;
extern Sim62* DAT_00b43cec;
extern Msg62* DAT_00b43cb8;
NetMgr62* FUN_00602680();
extern "C" void* __cdecl FUN_0090cf54(unsigned n);
extern "C" void __cdecl FUN_0090cf63(void* p);
extern "C" char __cdecl FUN_00603040(Str62* out, unsigned id, int n, int z);
extern "C" char __cdecl FUN_0078dff0(Str62* a, Str62* b, int c, int d);
struct It62 { Node62* node; HT62* ht; };
struct V62 { float x, y, z; __forceinline V62(const float &a, float b, float c) { x = a; y = b; z = c; } };
struct Tool62 {
  int pad0[2];
  Pt62* pb;
  Pt62* pe;
  int pad10[3];
  Cache62 cache;
  char pad1d[0x27];
  Terrain62* terrain;
  void FUN_0062d450();
};
#pragma code_seg(".text$0062D450")
void Tool62::FUN_0062d450()
{
    Occ62 *occ;
    Pt62* itEnd = pe;
    Node62 *n;
    cache.FUN_00647b20();
    if (pb != itEnd)
    {
        It62 endIt;
        do
        {
            unsigned i = 0;
            while (i < (unsigned)(DAT_00b452b0.e - DAT_00b452b0.b))
            {
                if (DAT_00b452b0.b[i])
                {
                    n = DAT_00b452b0.b[i];
                    goto have;
                }
                i++;
            }
            n = 0;
            have:
            Net62* net = (Net62*)FUN_00602680()->Get(2, 1);
            if (net)
            {
                net->AddRef();
            }
            net->Lock();
            if (n != endIt.node)
            {
                HT62* ht = &DAT_00b452b0;
                Rule62* rule;
                int x, z;
                do
                {
                    rule = &n->v;
                    if (!(n->v.strId == 0))
                    {
                        x = pb->x;
                        z = pb->z;
                        if (rule->FUN_00609a00(x, z, net) == 0)
                        {
                            goto found;
                        }
                    }
                    {
                        if (n->next)
                        {
                            n = n->next;
                        }
                        else
                        {
                            unsigned h = n->key % (unsigned)(ht->e - ht->b);
                            Node62* c = 0;
                            unsigned cnt = ht->e - ht->b;
                            do
                            {
                                if (++h >= cnt)
                                {
                                    break;
                                }
                                c = ht->b[h];
                            }
                            while (c == 0);
                            n = c;
                        }
                    }
                }
                while (endIt.node != n);
                goto tail;
                found:
                if (net->FUN_0062cd50(x, z, rule->val0, 0))
                {
                    unsigned cost = ((NetCost62*)net)->GetCost();
                    Budget62* budget = DAT_00b43cec->GetBudget();
                    if (budget->GetFunds() >= (__int64)cost)
                    {
                        occ = 0;
                        {
                            char* c_8 = rule->se;
                            if (rule->sb != c_8)
                            {
                                DAT_00b43d1c->Make(rule->sb, &occ);
                                if (occ)
                                {
                                    Xform62 xf;
                                    float* p = &xf.m[2];
                                    long k = 3;
                                    {
                                        long k_391 = k;
                                        do
                                        {
                                            p[-2] = DAT_00b452ac;
                                            p[-1] = DAT_00b452ac;
                                            p[0] = DAT_00b452ac;
                                            p += 3;
                                        }
                                        while (--k_391);
                                    }
                                    Entry62* e = rule->entry;
                                    float fx = (float)x;
                                    xf.m[0] = 1.0f;
                                    xf.m[3] = 0.0f;
                                    xf.m[6] = 0.0f;
                                    xf.m[1] = 0.0f;
                                    xf.m[4] = 1.0f;
                                    xf.m[7] = 0.0f;
                                    xf.m[2] = 0.0f;
                                    xf.m[5] = 0.0f;
                                    xf.m[8] = 1.0f;
                                    xf.w = 1.0f;
                                    xf.t[0] = 0.0f;
                                    xf.t[1] = 0.0f;
                                    xf.t[2] = 0.0f;
                                    xf.flags = 0;
                                    xf.count = 0;
                                    float fz = (float)z;
                                    float tz = (fz + 0.5f) * 16.0f + e->z;
                                    float ty = terrain->Altitude(fx, fz);
                                    xf.t[0] = ((fx + 0.5f) * 16.0f + e->x);
                                    xf.t[1] = ty;
                                    xf.flags |= 1;
                                    xf.count++;
                                    xf.t[2] = tz;
                                    float R[9];
                                    float *p_s1 = &R[2];
                                    long k_s1 = 3;
                                    do
                                    {
                                        p_s1[-2] = DAT_00b452ac;
                                        p_s1[-1] = DAT_00b452ac;
                                        p_s1[0] = DAT_00b452ac;
                                        p_s1 += 3;
                                    }
                                    while (--k_s1);
                                    float ang = (float)e->rot * -1.5707964f;
                                    float cs = cos(ang);
                                    float sn = (float)sin(ang);
                                    V62 zs(0.0f * sn, 0.0f * sn, sn);
                                    V62 xs(sn, 0.0f * sn, 0.0f * sn);
                                    V62 xc(cs, 0.0f * cs, 0.0f * cs);
                                    V62 zc(0.0f * cs, 0.0f * cs, cs);
                                    V62 col0(xc.x - zs.x, xc.y - zs.y, xc.z - zs.z);
                                    V62 col2(xs.x + zc.x, xs.y + zc.y, xs.z + zc.z);
                                    float w = col0.x;
                                    R[2] = col2.x;
                                    if (e->flip)
                                    {
                                        w = -col0.x;
                                        float nx2;
                                        nx2 = -col2.x;
                                        R[2] = nx2;
                                    }
                                    xf.m[0] = w;
                                    xf.m[3] = col0.y;
                                    xf.m[2] = R[2];
                                    xf.m[6] = col0.z;
                                    xf.m[8] = col2.z;
                                    xf.flags |= 4;
                                    xf.count++;
                                    xf.m[1] = 0.0f;
                                    xf.m[4] = 1.0f;
                                    xf.m[5] = col2.y;
                                    xf.m[7] = 0.0f;
                                    occ->SetXform(&xf);
                                    occ->Show(0);
                                }
                            }
                        }
                        Str62 s1;
                        s1.b = 0;
                        s1.e = 0;
                        s1.c = 0;
                        char* q = (char*)FUN_0090cf54(8);
                        s1.b = q;
                        s1.e = q;
                        s1.c = q + 8;
                        *q = 0;
                        s1.vt = &DAT_00a80810;
                        {
                            Str62 s2;
                            s1.r = 0;
                            char *q_s1 = (char*)FUN_0090cf54(8);
                            s2.b = 0;
                            s2.e = 0;
                            s2.c = 0;
                            s2.b = q_s1;
                            s2.e = q_s1;
                            s2.c = q_s1 + 8;
                            *q_s1 = 0;
                            s2.r = 0;
                            s2.vt = &DAT_00a80810;
                            if (!FUN_00603040(&s2, 0x2a592fd1, rule->strId, 0))
                            {
                                char al;
                                Str62 t;
                                ((Vector62*)&t.b)->FUN_00407fa0("## Intersection query string missing ##", "", &al);
                                t.r = 0;
                                char al_s1;
                                ((Vector62*)&s2.b)->FUN_00408a70(t.b, t.e, &al_s1);
                                t.vt = &DAT_00a80810;
                                if (!(!t.b))
                                {
                                    FUN_0090cf63(t.b);
                                }
                            }
                            if (FUN_0078dff0(&s1, &s2, 0, 0))
                            {
                                net->FUN_0062cd50(x, z, rule->val0, 1);
                                budget->Spend((__int64)cost);
                                if (DAT_00b43cb8)
                                {
                                    DAT_00b43cb8->AddRef();
                                    DAT_00b43cb8->q2c(1, 0xea5ec59f, 0, 0, 0);
                                    DAT_00b43cb8->Release();
                                }
                            }
                            if (occ)
                            {
                                occ->Hide(0);
                            }
                            s2.vt = &DAT_00a80810;
                            if (s2.b)
                            {
                                FUN_0090cf63(s2.b);
                            }
                        }
                        s1.vt = &DAT_00a80810;
                        if (s1.b)
                        {
                            FUN_0090cf63(s1.b);
                        }
                        if (occ)
                        {
                            occ->Release();
                        }
                    }
                }
            }
            tail:
            net->Unlock();
            net->Release();
            pb++;
        }
        while (itEnd != pb);
        endIt.node = 0;
        endIt.ht = &DAT_00b452b0;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft tests if (occ) right after occ = 0 and calls Make afterwards, so the whole preview-occupant block (transform build, SetXform, Show, Altitude) is compiled away (packet warns vcalls +0xc/+0x1c/+0x34 missing); SetXform sat in slot 8 instead of 7; the hash begin() loop increments before testing (skips bucket 0, reads past the end); FUN_00609A00 got an uninitialised z (z loaded after the call); s2.b was assigned the new buffer then overwritten with 0. All fixed, volatiles removed
// improves: 0062D450
