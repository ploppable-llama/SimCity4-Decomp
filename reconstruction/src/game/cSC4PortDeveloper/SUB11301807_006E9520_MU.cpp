// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PortDeveloper_00ab2768_VT_006E9520 {        // vtable 00ab2768, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E9520(int, int);   // +0x0
    virtual int slot1_006E9520();   // +0x4
    virtual int slot2_006E9520();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PortDeveloper_00ab2790_VT_006E9520 {        // vtable 00ab2790, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAvgEfficiency_006E9520(int);   // +0x14
    virtual int slot6_006E9520();   // +0x18
    virtual int GetLeastEfficientPort_006E9520(int, int);   // +0x1c
    virtual int GetAllPortLots_006E9520(int);   // +0x20
    virtual int GetNumPorts_006E9520(int, int);   // +0x24
    virtual int slot10_006E9520(int);   // +0x28
    virtual int FinalRelease_006E9520();   // +0x2c
    virtual int slot12_006E9520();   // +0x30
    virtual int slot13_006E9520();   // +0x34
    virtual int slot14_006E9520();   // +0x38
    virtual int slot15_006E9520();   // +0x3c
    virtual int slot16_006E9520();   // +0x40
    virtual int slot17_006E9520();   // +0x44
    virtual int slot18_006E9520();   // +0x48
};
// ---- end generated types ----
#include <list>
//@@block 006E9520
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Lot6E_006E9520 { V16 V4 V1 virtual void f21(int *, int *); };
struct It6E_006E9520 { char pad_0xad[0x14]; float f14; Lot6E_006E9520 *GetLot(); };
struct cSC4PortDeveloper_006E9520 {
    char pad_0xad[0x44];
    std::list<It6E_006E9520 *> l;
    bool GetLeastEfficientPort(float *out, int *p);
};
#pragma code_seg(".text$006E9520")
bool cSC4PortDeveloper_006E9520::GetLeastEfficientPort(float *out, int *p)
{
    bool r = false;
    if (l.begin() != l.end())
    {
        std::list<It6E_006E9520 *>::iterator it = l.begin();
        It6E_006E9520 *best = *it;
        int init = *(int *)&best->f14;
        float bv; *(int *)&bv = init;
        for (++it; it != l.end();)
        {
            float v = (*it)->f14;
            if (*(float *)&v < *(float *)&bv)
                *(int *)&bv = *(int *)&v;
        }
        best->GetLot()->f21(p, p + 1);
        *(int *)out = *(int *)&bv;
        r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: wave1-b; model claude-opus-5-5
