//@@block 005775E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterLayer_00a9e390_VT {        // vtable 00a9e390, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters(int);   // +0x14
    virtual int DisastersEnabled();   // +0x18
    virtual int GetDisasterManager(int);   // +0x1c
    virtual int DisasterHasBegun(int);   // +0x20
    virtual int DisasterHasEnded();   // +0x24
    virtual int IsADisasterOngoing();   // +0x28
    virtual int GoToNextDisaster();   // +0x2c
    virtual int GetMostRecentDisasterLocation(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant(int, int);   // +0x3c
    virtual int GetDisasterLocationCount();   // +0x40
    virtual int GetDisasterLocationByIndex(int, int, int, int);   // +0x44
    virtual int GetDisasterCost();   // +0x48
};
struct cSC4DisasterLayer_00a9e3dc_VT {        // vtable 00a9e3dc, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cISC4DisasterLayer_VT {        // interface of cSC4DisasterLayer, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters(int);   // +0x14
    virtual int DisastersEnabled();   // +0x18
    virtual int GetDisasterManager(int);   // +0x1c
    virtual int DisasterHasBegun(int);   // +0x20
    virtual int DisasterHasEnded();   // +0x24
    virtual int IsADisasterOngoing();   // +0x28
    virtual int GoToNextDisaster();   // +0x2c
    virtual int GetMostRecentDisasterLocation(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant(int, int);   // +0x3c
    virtual int GetDisasterLocationCount();   // +0x40
    virtual int GetDisasterLocationByIndex(int, int, int, int);   // +0x44
    virtual int GetDisasterCost();   // +0x48
};
// ---- end generated types ----
struct G166M_Rec_005775E0 { void *key; unsigned a, b; int c, d; };
struct G166M_Pri_005775E0 { void Proc_00577540(G166M_Rec_005775E0 *r); };
#include <vector>
struct G166M_Sec_005775E0 {
    char pad_0xad[0xc4];
    std::vector<G166M_Rec_005775E0> vec;
    bool GetMostRecentDisasterLocation(void *key, unsigned *o1, unsigned *o2);
};
#pragma code_seg(".text$005775E0")
bool G166M_Sec_005775E0::GetMostRecentDisasterLocation(void *key, unsigned *o1, unsigned *o2)
{
    int n = (int)vec.size();
    if (n == 0)
    {
        return false;
    }
    int i = n - 1;
    if (key)
    {
        if (i >= 0)
        {
            G166M_Rec_005775E0 *p = &vec[i];
            do
            {
                if (p->key == key)
                {
                    break;
                }
                i--;
                p--;
            } while (i >= 0);
        }
        if (i < 0)
        {
            return false;
        }
    }
    G166M_Rec_005775E0 *r = &vec[i];
    ((G166M_Pri_005775E0 *)((char *)this - 8))->Proc_00577540(r);
    if (o1)
    {
        *o1 = r->a;
    }
    if (o2)
    {
        *o2 = r->b;
    }
    return true;
}
#pragma code_seg()



