//@@block 00494A30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct X20 { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void Set(int); };
struct Occ20 {
    V1 virtual void AddRef(); virtual void Release();
    V4 virtual int GetType();
    V4 V4 V1 V1 V1 virtual X20* GetX();
    V4 V4 V4 virtual bool Check(int);
};
struct DOp20 {
    Occ20* p; char type;
    DOp20(Occ20* o, char t) { p = 0; if (o) { o->AddRef(); p = o; } type = t; }
    DOp20() : p(0) {}
};
struct Q20 { V1 V1 V1 virtual bool Add(Occ20*); };
struct F20 { V4 virtual bool Filter(int); };
struct DV20 { void push_back(const DOp20&); };
struct MM20 {
    char pad[0x20]; int m20, m24; char p28[0x58 - 0x28]; Q20* m58; F20* m5c; char p60[0xe4 - 0x60];
    DV20 ops; char pe5[0xf0 - 0xe5]; int m_f0;
    bool RemoveModels(Occ20*, int);
    bool AddModels(Occ20*, int, int, int, int);
    void DoOccupantChanged(Occ20* o, bool added, int x);
};
#pragma code_seg(".text$00494A30")
void MM20::DoOccupantChanged(Occ20* o, bool added, int x)
{
    if (!m5c->Filter(x))
    {
        return;
    }
    if (m_f0)
    {
        DOp20 op(o, 4);
        Occ20* r = op.p;
        ops.push_back(op);
        if (r)
            r->Release();
        return;
    }
    if (!o->Check(1))
    {
        return;
    }
    if (added)
    {
        int t = o->GetType();
        RemoveModels(o, t);
        if (m58->Add(o))
        {
            AddModels(o, m20, m24, t, 1);
        }
    }
    else
    {
        X20* p = o->GetX();
        if (p)
        {
            p->AddRef();
            p->Set(0);
            p->Release();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
