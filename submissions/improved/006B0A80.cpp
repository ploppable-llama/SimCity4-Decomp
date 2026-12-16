//@@block 006B0A80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec0A80 { float x, y, z; };
struct Prop0A80 { V4 V4 virtual void GetPos(Vec0A80*); V1 virtual void vf10(Vec0A80*, Vec0A80*); V4 virtual void vf15(unsigned, int); };
struct Occ0A80 {
    V1 virtual void AddRef(); virtual void Release(); virtual Prop0A80* GetProp(); virtual unsigned long GetType();
    V1 virtual int GetBirth(); virtual void SetBirth(int); virtual unsigned GetLastSeed(); virtual void SetLastSeed(unsigned);
    virtual int GetStage(); virtual void SetStage(int);
};
struct Info0A80 {
    char p0[8]; unsigned seed; float m0c, m10, m14, m18, m1c, m20, m24, m28; char p2c[4]; float m30; char p34[0x138]; unsigned char m16c;
};
struct MNode0A80 { char p[0x10]; unsigned key; Info0A80* val; };
struct MIt0A80 { MNode0A80* n; };
struct Map0A80 { MNode0A80* head; MIt0A80 find(const unsigned&); };
extern Map0A80 g_b49050;
struct Mgr0A80 { V16 V4 V1 virtual void vf21(Prop0A80*, int, int); };
struct Clk0A80 { V4 V4 virtual unsigned Now(); };
struct Rnd0A80 { double RandomDoubleRangeUniform(double, double); };
__forceinline int FRound0A80(float f) { float t = f + 12582912.0f; return *(int*)&t - 0x4B400000; }
struct cSC4FloraSimulator {
    char p0[0x14]; Mgr0A80* m14; char p18[4]; Clk0A80* m1c; char p20[0xd]; bool m2d; char p2e[2];
    float m30, m34; char p38[8]; int m40; char p44[0x44]; Rnd0A80 m88;
    float GetPropagationScoreForFlora(unsigned long, float, float);
    bool DropSeed(unsigned, float, float);
    void SimulateExistingFloraOccupant(Occ0A80*);
};
#pragma code_seg(".text$006AFBE0")
static int GetStageForAge(const Info0A80* info, float age)
{
    if (age >= info->m28)
        return 4;
    if (age >= info->m24)
        return 3;
    if (age >= info->m10)
        return 2;
    if (info->m10 * 0.5f <= age)
        return 1;
    return 0;
}
__forceinline Info0A80* LookupInfoA(unsigned long type)
{
    MIt0A80 it = g_b49050.find(type);
    return it.n != g_b49050.head ? it.n->val : 0;
}
__forceinline Info0A80* LookupInfoB(unsigned long type)
{
    MIt0A80 it = g_b49050.find(type);
    if (it.n != g_b49050.head)
        return it.n->val;
    return 0;
}
#pragma code_seg()
#pragma code_seg(".text$006B0A80")
void cSC4FloraSimulator::SimulateExistingFloraOccupant(Occ0A80* occ)
{
    unsigned age = m40 - occ->GetBirth();
    unsigned long type = occ->GetType();
    MIt0A80 it;
    it = g_b49050.find(type);
    Info0A80* info = it.n != g_b49050.head ? it.n->val : 0;
    int stage = occ->GetStage();
    if (!info)
        return;
    float fage;
    int ns;
    if (stage >= 3)
        goto reset;
    fage = (float)age;
    ns = GetStageForAge(info, fage);
    if (ns >= 3)
    {
reset:
        occ->SetBirth(m40);
        occ->SetStage(0);
        occ->GetProp()->vf15(0x99ef1145, 0);
        return;
    }
    occ->AddRef();
    Vec0A80 pos;
    occ->GetProp()->GetPos(&pos);
    bool drop = false;
    float score = GetPropagationScoreForFlora(type, pos.x, pos.z);
    if (m2d || !(info->m16c & 2))
    {
        if (score < info->m30)
            ns = 4;
        else if (fage >= info->m14)
            drop = true;
    }
    if (stage != ns)
    {
        Vec0A80 a, b;
        occ->GetProp()->vf10(&b, &a);
        occ->SetStage(ns);
        switch (ns)
        {
        case 1:
        case 2:
            occ->GetProp()->vf15(0x99ef1145, 0);
            break;
        case 3:
            break;
        default:
            m14->vf21(occ->GetProp(), 1, 0);
            break;
        }
    }
    if (m2d && drop)
    {
        unsigned now = m1c->Now();
        unsigned last = occ->GetLastSeed();
        unsigned seed = info->seed;
        if ((float)now > (float)last + info->m18)
        {
            for (int n = FRound0A80(info->m1c); n > 0; --n)
            {
                float sx = (float)m88.RandomDoubleRangeUniform(pos.x - info->m20, pos.x + info->m20);
                float sz = (float)m88.RandomDoubleRangeUniform(pos.z - info->m20, pos.z + info->m20);
                if (sx >= 0.0f && sx < m30 && sz >= 0.0f && sz < m34)
                    DropSeed(seed, sx, sz);
                occ->SetLastSeed(now);
            }
        }
    }
    occ->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006B0A80 006AFBE0
