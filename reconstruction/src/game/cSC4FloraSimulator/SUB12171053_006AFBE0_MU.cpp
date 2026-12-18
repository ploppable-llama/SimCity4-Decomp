#include <map>
//@@block 006B0A80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec0A80_006AFBE0 { float x, y, z; };
struct Prop0A80_006AFBE0 { V4 V4 virtual void GetPos(Vec0A80_006AFBE0*); V1 virtual void vf10(Vec0A80_006AFBE0*, Vec0A80_006AFBE0*); V4 virtual void vf15(unsigned, int); };
struct Occ0A80_006AFBE0 {
    V1 virtual void AddRef(); virtual void Release(); virtual Prop0A80_006AFBE0* GetProp(); virtual unsigned long GetType();
    V1 virtual int GetBirth(); virtual void SetBirth(int); virtual unsigned GetLastSeed(); virtual void SetLastSeed(unsigned);
    virtual int GetStage(); virtual void SetStage(int);
};
struct Info0A80_006AFBE0 {
    char p0[8]; unsigned seed; float m0c, m10, m14, m18, m1c, m20, m24, m28; char p2c[4]; float m30; char p34[0x138]; unsigned char m16c;
};
typedef std::map<unsigned, Info0A80_006AFBE0*> Map0A80_006AFBE0;
extern Map0A80_006AFBE0 g_b49050_006AFBE0;
struct Mgr0A80_006AFBE0 { V16 V4 V1 virtual void vf21(Prop0A80_006AFBE0*, int, int); };
struct Clk0A80_006AFBE0 { V4 V4 virtual unsigned Now(); };
struct Rnd0A80_006AFBE0 { double RandomDoubleRangeUniform(double, double); };
__forceinline int FRound0A80_006AFBE0(float f) { float t = f + 12582912.0f; return *(int*)&t - 0x4B400000; }
struct cSC4FloraSimulator_006AFBE0 {
    char p0[0x14]; Mgr0A80_006AFBE0* m14; char p18[4]; Clk0A80_006AFBE0* m1c; char p20[0xd]; bool m2d; char p2e[2];
    float m30, m34; char p38[8]; int m40; char p44[0x44]; Rnd0A80_006AFBE0 m88;
    float GetPropagationScoreForFlora_006AFBE0(unsigned long, float, float);
    bool DropSeed_006AFBE0(unsigned, float, float);
    void SimulateExistingFloraOccupant(Occ0A80_006AFBE0*);
};
#pragma code_seg(".text$006AFBE0")
static int GetStageForAge_006AFBE0(const Info0A80_006AFBE0* info, float age)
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
#pragma code_seg()
#pragma code_seg(".text$006B0A80")
void cSC4FloraSimulator_006AFBE0::SimulateExistingFloraOccupant(Occ0A80_006AFBE0* occ)
{
    unsigned age = m40 - occ->GetBirth();
    unsigned long type = occ->GetType();
    Map0A80_006AFBE0::iterator it = g_b49050_006AFBE0.find(type);
    Info0A80_006AFBE0* info = it != g_b49050_006AFBE0.end() ? (*it).second : 0;
    int stage = occ->GetStage();
    if (!info)
        return;
    float fage;
    int ns;
    if (stage >= 3)
        goto reset;
    fage = (float)age;
    ns = GetStageForAge_006AFBE0(info, fage);
    if (ns >= 3)
    {
reset:
        occ->SetBirth(m40);
        occ->SetStage(0);
        occ->GetProp()->vf15(0x99ef1145, 0);
        return;
    }
    occ->AddRef();
    Vec0A80_006AFBE0 pos;
    occ->GetProp()->GetPos(&pos);
    bool drop = false;
    float score = GetPropagationScoreForFlora_006AFBE0(type, pos.x, pos.z);
    if (m2d || !(info->m16c & 2))
    {
        if (score < info->m30)
            ns = 4;
        else if (fage >= info->m14)
            drop = true;
    }
    if (stage != ns)
    {
        Vec0A80_006AFBE0 a, b;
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
            for (int n = FRound0A80_006AFBE0(info->m1c); n > 0; --n)
            {
                float sx = (float)m88.RandomDoubleRangeUniform(pos.x - info->m20, pos.x + info->m20);
                float sz = (float)m88.RandomDoubleRangeUniform(pos.z - info->m20, pos.z + info->m20);
                if (sx >= 0.0f && sx < m30 && sz >= 0.0f && sz < m34)
                    DropSeed_006AFBE0(seed, sx, sz);
                occ->SetLastSeed(now);
            }
        }
    }
    occ->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006B0A80 006AFBE0
// submitted: ploppable-llama; model claude-opus-5-5
