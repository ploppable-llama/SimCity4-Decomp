//@@block 006CC250
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Sec_006CC250_006CC250 { V1 V1 V1 virtual void Init(); V4 V1 virtual void SetPos(float* p); V16 V1 V1 V1 virtual void SetFlags(int f); };
struct Lot_006CC250_006CC250 { V16 V16 V1 virtual int State(); V1 V1 virtual void SetState(int s); V4 V4 V1 V1 virtual void Notify(int n); };
struct Shape_006CC250_006CC250 { V4 V4 virtual void GetPos(float* p); V1 virtual void GetBox(float* a, float* b); };
struct Occ_006CC250_006CC250 { V1 V1 V1 virtual Shape_006CC250_006CC250* GetShape(); };
struct Burnt_006CC250_006CC250 { V1 virtual void AddRef(); virtual void Release(); int FUN_005ef810(int n); void FUN_005eeb70(Shape_006CC250_006CC250* s); };
struct Dec_006CC250_006CC250 { V1 virtual void AddRef(); virtual void Release(); virtual void SetId(unsigned* k, float s); virtual void SetAlpha(float a); Dec_006CC250_006CC250* FUN_005ee360(); };
struct OccMgr_006CC250_006CC250 { V16 V4 V4 V1 virtual void Add(Lot_006CC250_006CC250* l, Sec_006CC250_006CC250* s); };
extern OccMgr_006CC250_006CC250* DAT_00b43d10_006CC250_006CC250;
void* FUN_005edae0_006CC250_006CC250(int n);
void* FUN_005ed6e0_006CC250_006CC250(int n);
__forceinline const float& FMax_006CC250_006CC250(const float& a, const float& b) { return a < b ? b : a; }
struct Dev_006CC250_006CC250 {
    V16 V16 V4 V1 V1 virtual Occ_006CC250_006CC250* GetOcc_006CC250_006CC250(Lot_006CC250_006CC250* l);
    void FUN_006c3c50_006CC250_006CC250(Lot_006CC250_006CC250* l, int a, int b, int c);
    void FUN_006c42d0_006CC250_006CC250(Lot_006CC250_006CC250* l);
    void FUN_006c9fb0_006CC250_006CC250(Lot_006CC250_006CC250* l);
    void FUN_006c4bd0_006CC250_006CC250(Lot_006CC250_006CC250* l, float* a, float* b, char f);
    void ExplodeLot(Lot_006CC250_006CC250* lot, char flag);
};
#pragma code_seg(".text$006CC250")
void Dev_006CC250_006CC250::ExplodeLot(Lot_006CC250_006CC250* lot, char flag)
{
    if (lot->State() == 5 || lot->State() == 6) return;
    float size = 0;
    char had = 0;
    Burnt_006CC250_006CC250* b = 0;
    float pos[3], bmin[3], bmax[3];
    Occ_006CC250_006CC250* o = GetOcc_006CC250_006CC250(lot);
    if (o != 0) {
        o->GetShape()->GetPos(pos);
        o->GetShape()->GetBox(bmin, bmax);
        float dz = bmax[2] - bmin[2];
        size = bmax[0] - bmin[0];
        const float& m = FMax_006CC250_006CC250(size, dz);
        size = m + m;
        void* mem = FUN_005edae0_006CC250_006CC250(0xd8);
        if (mem != 0) b = (Burnt_006CC250_006CC250*)((Burnt_006CC250_006CC250*)mem)->FUN_005ef810(1);
        else b = 0;
        b->AddRef();
        b->FUN_005eeb70(o->GetShape());
        Sec_006CC250_006CC250* s = (Sec_006CC250_006CC250*)((char*)b + 8);
        s->SetFlags(0x40);
        s->Init();
        had = 1;
    }
    FUN_006c3c50_006CC250_006CC250(lot, 6, 0, 4);
    FUN_006c42d0_006CC250_006CC250(lot);
    FUN_006c9fb0_006CC250_006CC250(lot);
    if (had != 0) {
        unsigned key[3];
        key[0] = 0x7ab50e44;
        key[1] = 0x1abe787d;
        key[2] = flag ? 0x49c80ec7 : 0x2a2ef55d;
        Dec_006CC250_006CC250* d;
        void* mem = FUN_005ed6e0_006CC250_006CC250(0xa0);
        if (mem != 0) d = ((Dec_006CC250_006CC250*)mem)->FUN_005ee360();
        else d = 0;
        if (d != 0) d->AddRef();
        Sec_006CC250_006CC250* s = (Sec_006CC250_006CC250*)((char*)d + 0xc);
        s->Init();
        d->SetId(key, size);
        d->SetAlpha(0.7f);
        s->SetPos(pos);
        s->SetFlags(0x40);
        DAT_00b43d10_006CC250_006CC250->Add(lot, s);
        FUN_006c4bd0_006CC250_006CC250(lot, bmin, bmax, flag);
        d->Release();
    }
    if (b != 0) {
        DAT_00b43d10_006CC250_006CC250->Add(lot, (Sec_006CC250_006CC250*)((char*)b + 8));
        b->Release();
    }
    if (flag != 0) lot->SetState(6);
    lot->Notify(0);
}
#pragma code_seg()


