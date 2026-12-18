#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pos_007155D0 { int x, y, z; };
struct Occ_007155D0 {
    virtual void v00_007155D0(); virtual void v04_007155D0(); virtual void v08_007155D0(); virtual void v0c_007155D0(); virtual void v10_007155D0(); virtual void v14_007155D0(); virtual void v18_007155D0(); virtual void v1c_007155D0(); virtual void GetPos(Pos_007155D0*);
    virtual bool IsType_007155D0(int);
    virtual void v28_007155D0(); virtual void v2c_007155D0(); virtual void v30_007155D0(); virtual void v34_007155D0(); virtual void v38_007155D0(); virtual void v3c_007155D0(); virtual void v40_007155D0(); virtual void v44_007155D0(); virtual void v48_007155D0(); virtual void v4c_007155D0(); virtual void v50_007155D0(); virtual void v54_007155D0(); virtual void v58_007155D0(); virtual void v5c_007155D0(); virtual void v60_007155D0(); virtual void v64_007155D0(); virtual void v68_007155D0(); virtual void v6c_007155D0(); virtual void v70_007155D0(); virtual void v74_007155D0(); virtual void v78_007155D0(); virtual void v7c_007155D0(); virtual void v80_007155D0(); virtual void v84_007155D0(); virtual void v88_007155D0(); virtual void v8c_007155D0(); virtual void v90_007155D0(); virtual void v94_007155D0(); virtual void v98_007155D0(); virtual void v9c_007155D0(); virtual void va0_007155D0(); virtual void va4_007155D0(); virtual void va8_007155D0(); virtual void vac_007155D0(); virtual void vb0_007155D0(); virtual void vb4_007155D0(); virtual void vb8_007155D0(); virtual void vbc_007155D0();
    virtual void Fc0_007155D0();
    virtual void vc4_007155D0(); virtual void vc8_007155D0(); virtual void vcc_007155D0(); virtual void vd0_007155D0(); virtual void vd4_007155D0(); virtual void vd8_007155D0(); virtual void vdc_007155D0(); virtual void ve0_007155D0(); virtual void ve4_007155D0(); virtual void ve8_007155D0();
    virtual void GetId_007155D0(int*, int*);
};
struct Msg_007155D0 {
    Msg_007155D0();
    static void* operator new(unsigned n);
    virtual void QI_007155D0(); virtual void AddRef(); virtual void Release(); virtual void v0c_007155D0(); virtual void v10_007155D0();
    virtual void SetType(unsigned); virtual void v18_007155D0(); virtual void v1c_007155D0(); virtual void GetPos(Pos_007155D0*); virtual void v24_007155D0(); virtual void v28_007155D0();
    virtual void SetA(int); virtual void v30_007155D0(); virtual void v34_007155D0(); virtual void v38_007155D0(); virtual void v3c_007155D0();
    virtual void SetB(int); virtual void v44_007155D0(); virtual void v48_007155D0(); virtual void v4c_007155D0(); virtual void v50_007155D0();
    virtual void SetC(int);
    char pad_0x4[0x28];
};
struct MsgSrv_007155D0 { virtual void v0_007155D0(); virtual void v4(); virtual void v8_007155D0(); virtual void vc_007155D0(); virtual void Post(Msg_007155D0*, int); };
struct Grid_007155D0 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(int x, int z, int* cx, int* cz); };
typedef std::hash_set<unsigned short> CellSet_007155D0;
struct TS_007155D0 {
    char pad_0x0[0x14]; Grid_007155D0* grid; MsgSrv_007155D0* ms; char pad_0x1c[0x318 - 0x1c]; short m318; char pad_0x31a[0x740 - 0x31a];
    unsigned counts[27]; int m7ac; int m7b0; char pad_0x7b4[4]; CellSet_007155D0 a; CellSet_007155D0 b;
    void UpdateBudget_007155D0();
    void F(Occ_007155D0* o, bool add, int type);
};
#pragma code_seg(".text$007155D0")
void TS_007155D0::F(Occ_007155D0* o, bool add, int type)
{
    Pos_007155D0 p;
    int x, y;
    o->GetPos(&p);
    grid->Cell(p.x, p.z, &x, &y);
    if (add)
        counts[type] = counts[type] + 1;
    else if (counts[type] > 0)
        counts[type] = counts[type] - 1;
    UpdateBudget_007155D0();
    if (type == 2 || type == 12)
        return;
    unsigned short key = (unsigned short)(((unsigned char)x << 8) | y);
    if (add)
    {
        a.insert(key);
        m7ac = m7ac + 1;
        return;
    }
    CellSet_007155D0::iterator it;
    it = a.find(key);
    if (it != a.end())
        a.erase(it);
    else
    {
        it = b.find(key);
        if (it != b.end())
        {
            b.erase(it);
            m7b0 = m7b0 - 1;
            --m318;
            Msg_007155D0* m = new Msg_007155D0;
            m->AddRef();
            m->SetType(0x69247dc8);
            m->SetA(x);
            m->SetB(y);
            m->SetC(0);
            ms->Post(m, 0);
            m->Release();
        }
    }
    m7ac = m7ac - 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
