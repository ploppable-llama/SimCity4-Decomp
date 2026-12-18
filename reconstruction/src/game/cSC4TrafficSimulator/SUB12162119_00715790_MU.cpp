#include <hash_set>
struct Occ_00715790 {
    virtual void v00_00715790(); virtual void v04_00715790(); virtual void v08_00715790(); virtual void v0c_00715790(); virtual void v10_00715790(); virtual void v14_00715790(); virtual void v18_00715790(); virtual void v1c_00715790(); virtual void v20_00715790();
    virtual bool IsType(int);
    virtual void v28_00715790(); virtual void v2c_00715790(); virtual void v30_00715790(); virtual void v34_00715790(); virtual void v38_00715790(); virtual void v3c_00715790(); virtual void v40_00715790(); virtual void v44_00715790(); virtual void v48_00715790(); virtual void v4c_00715790(); virtual void v50_00715790(); virtual void v54_00715790(); virtual void v58_00715790(); virtual void v5c_00715790(); virtual void v60_00715790(); virtual void v64_00715790(); virtual void v68_00715790(); virtual void v6c_00715790(); virtual void v70_00715790(); virtual void v74_00715790(); virtual void v78_00715790(); virtual void v7c_00715790(); virtual void v80_00715790(); virtual void v84_00715790(); virtual void v88_00715790(); virtual void v8c_00715790(); virtual void v90_00715790(); virtual void v94_00715790(); virtual void v98_00715790(); virtual void v9c_00715790(); virtual void va0_00715790(); virtual void va4_00715790(); virtual void va8_00715790(); virtual void vac_00715790(); virtual void vb0_00715790(); virtual void vb4_00715790(); virtual void vb8_00715790(); virtual void vbc_00715790();
    virtual void Fc0();
    virtual void vc4_00715790(); virtual void vc8_00715790(); virtual void vcc_00715790(); virtual void vd0_00715790(); virtual void vd4_00715790(); virtual void vd8_00715790(); virtual void vdc_00715790(); virtual void ve0_00715790(); virtual void ve4_00715790(); virtual void ve8_00715790();
    virtual void GetId(int*, int*);
};
struct Msg_00715790 {
    Msg_00715790();
    static void* operator new(unsigned n);
    virtual void QI_00715790(); virtual void AddRef(); virtual void Release(); virtual void v0c_00715790(); virtual void v10_00715790();
    virtual void SetType(unsigned); virtual void v18_00715790(); virtual void v1c_00715790(); virtual void v20_00715790(); virtual void v24_00715790(); virtual void v28_00715790();
    virtual void SetA(int); virtual void v30_00715790(); virtual void v34_00715790(); virtual void v38_00715790(); virtual void v3c_00715790();
    virtual void SetB(int); virtual void v44_00715790(); virtual void v48_00715790(); virtual void v4c_00715790(); virtual void v50_00715790();
    virtual void SetC(int);
    char pad_0x4[0x28];
};
struct MsgSrv_00715790 { virtual void v0_00715790(); virtual void v4(); virtual void v8_00715790(); virtual void vc_00715790(); virtual void Post(Msg_00715790*, int); };
typedef std::hash_set<unsigned short> CellSet_00715790;
struct cSC4TrafficSimulator_00715790 {
    char pad_0x0[0x18]; MsgSrv_00715790* ms; char pad_0x1c[0x318 - 0x1c]; short m318; char pad_0x31a[0x744 - 0x31a];
    unsigned m744; char pad_0x748[0x7e0 - 0x748]; int m7e0; int m7e4; char pad_0x7e8[4]; CellSet_00715790 a; CellSet_00715790 b;
    void UpdateMassTransitBudget_00715790();
    void Func(Occ_00715790*, bool);
};
#pragma code_seg(".text$00715790")
void cSC4TrafficSimulator_00715790::Func(Occ_00715790* o, bool add)
{
    o->Fc0();
    if (add)
        m744 = m744 + 1;
    else if (m744 > 0)
        m744 = m744 - 1;
    if (!o->IsType(9))
    {
        int x, y;
        o->GetId(&x, &y);
        unsigned short key = (unsigned short)(((unsigned char)x << 8) | y);
        CellSet_00715790* s = &a;
        if (add)
        {
            s->insert(key);
            m7e0 = m7e0 + 1;
        }
        else
        {
            CellSet_00715790::iterator it;
            it = s->find(key);
            if (it != s->end())
                s->erase(it);
            else
            {
                s = &b;
                it = s->find(key);
                if (it != s->end())
                {
                    s->erase(it);
                    m7e4 = m7e4 - 1;
                    --m318;
                    Msg_00715790* m = new Msg_00715790;
                    m->AddRef();
                    m->SetType(0x69247dc8);
                    m->SetA(x);
                    m->SetB(y);
                    m->SetC(0);
                    ms->Post(m, 0);
                    m->Release();
                }
            }
            m7e0 = m7e0 - 1;
        }
    }
    UpdateMassTransitBudget_00715790();
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
