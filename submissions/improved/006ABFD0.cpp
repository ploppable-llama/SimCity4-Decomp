// cSC4DepartmentBudget::SetLocalFullFunding (006ABFD0)
// Fixes the best draft: it stored the clamped value into a local copy of dm->v (the original stores into the member) and used volatile.
#define X_
//@@block 006ABFD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl floor(double);
struct Info { char p0[4]; unsigned id; char p8[8]; __int64 old; unsigned x; float rate; };
struct Key { unsigned a, b; Key(unsigned x, unsigned y) : a(x), b(y) {} };
struct SetT {
    void* hdr;
    void* FUN_006a9d10(Key*);
    __forceinline unsigned count(const Key& k) { return FUN_006a9d10((Key*)&k) != hdr; }
};
struct Gm {
    V16 V16 V16 V1 V1 V1 virtual char Get(unsigned, unsigned, Info*);
    V1 virtual void Set(unsigned, unsigned, __int64);
};
extern Gm* DAT_00b43d64;
#pragma pack(push, 4)
struct Dem {
    V4 V4 V1 V1 V1 virtual __int64 Cur();
    V1 virtual void Add(__int64);
    char p[0x3c];
    __int64 v;
};
#pragma pack(pop)
struct MapT { void* h; Dem** FUN_00497a00(unsigned*); };
extern float DAT_00b0d284;
struct cSC4DepartmentBudget {
    V4 V4 V1 V1 virtual float* Rate();
    V1 V1 V1 virtual __int64 Amt();
    char p0[0x48];
    MapT m4c;
    char p1[8];
    SetT m58;
    void FUN_006a9980();
    void FUN_006ab810(float*, int, int);
    void SetLocalFullFunding(unsigned holder, __int64 funding, unsigned item);
};
#pragma code_seg(".text$006ABFD0")
void cSC4DepartmentBudget::SetLocalFullFunding(unsigned holder, __int64 funding, unsigned item)
{
    if (m58.count(Key(holder, item)) > 0)
    {
        Info info;
        info.rate = 0;
        if (DAT_00b43d64->Get(holder, item, &info))
        {
            __int64 prev = info.old;
            DAT_00b43d64->Set(holder, info.x, funding);
            float rate = info.rate;
            __int64 delta = funding - prev;
            __int64 A = (int)floor((float)delta * rate * 100.0f + 0.5f);
            __int64 B = Amt();
            rate = *Rate();
            __int64 C = (int)floor((float)B * rate * 100.0f + 0.5f);
            __int64 sum = C + A;
            __int64 tot = B + delta;
            const float* p;
            if (tot != 0)
            {
                rate = (float)sum / (float)tot * 0.01f;
                p = &rate;
            }
            else
            {
                p = &DAT_00b0d284;
            }
            rate = *p;
            Dem* dm = *m4c.FUN_00497a00(&info.id);
            dm->Add(delta);
            __int64 v = (dm->Cur()) + A / 100;
            if (v < 0)
            {
                v = 0;
            }
            dm->v = v;
            FUN_006a9980();
            FUN_006ab810(&rate, 0, 0);
        }
    }
}
#pragma code_seg()




// submitted: noratheexplora
// fixes-bug: best draft stores the clamped value into a local copy of dm->v instead of the member (and relies on volatile)
// improves: 006ABFD0
