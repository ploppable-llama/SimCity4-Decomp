#include <vector>
struct Lot_72BE50 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct Occ_72BE50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void Size(int *, int *); };
struct OccMgr_72BE50 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21();
    virtual void Create(Occ_72BE50 **, unsigned long);
};
struct Placer_72BE50 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21();
    virtual bool Try(int, int, int, int, int, Lot_72BE50 **, int, int, Occ_72BE50 *);
};
struct Reg_72BE50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void Add(Lot_72BE50 *, Occ_72BE50 *, unsigned long, int); };
struct City_72BE50 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
    virtual Reg_72BE50 *GetReg();
};
struct TMgr_72BE50 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10();
    virtual void All(std::vector<unsigned long> *);
};
extern OccMgr_72BE50 *g_occMgr_72BE50;
extern TMgr_72BE50 *g_tmgr_72BE50;
void Pump_5F9140(int, int);
struct Spiral_72BE50 {
    int a0, a4, a8, ac;
    int minx, minz, maxx, maxz;
    bool flag;
    char p[0xb];
    int cnt;
    Spiral_72BE50() : minx(0x80000000), minz(0x80000000), maxx(0x7fffffff), maxz(0x7fffffff), flag(true), cnt(0) { Reset(0, 0); }
    void SetBounds(int x0, int z0, int x1, int z1)
    {
        minx = x0; minz = z0; maxx = x1; maxz = z1;
        if (maxx < x0) maxx = x0;
        if (maxz < z0) maxz = z0;
    }
    void Reset(int, int);
    bool Next(int *, int *);
};
struct Dev {
    void *vt;
    Placer_72BE50 placer;
    char p08[0x18];
    City_72BE50 *m20;
    char p24[4];
    int m28;
    int m2c;
    void Plop();
};
#pragma code_seg(".text$0072BE50")
void Dev::Plop()
{
    std::vector<unsigned long> v;
    OccMgr_72BE50 *mgr = g_occMgr_72BE50;
    Spiral_72BE50 it;
    it.SetBounds(0, 0, m28 - 1, m2c - 1);
    it.Reset(m28 / 2, m2c / 2);
    int count = 0;
    bool ok = true;
    g_tmgr_72BE50->All(&v);
    for (std::vector<unsigned long>::iterator cur = v.begin(); cur != v.end(); ++cur)
    {
        unsigned long type = *cur;
        Occ_72BE50 *occ;
        mgr->Create(&occ, type);
        int sw, sh;
        occ->Size(&sw, &sh);
        int x, z;
        ok = it.Next(&x, &z);
        Lot_72BE50 *lot;
        while (ok)
        {
            lot = 0;
            if (placer.Try(x, z, sw, sh, 0, &lot, 1, 0, occ))
                break;
            ok = it.Next(&x, &z);
        }
        if (!ok)
            break;
        m20->GetReg()->Add(lot, occ, type, 0);
        lot->Release();
        for (int k = sw + 1; k; --k)
            it.Next(&x, &z);
        if (++count % 16 == 0)
            Pump_5F9140(100, 1);
        if (!ok)
            break;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0072BE50
