#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISCPropertyHolder;
struct SC4Percentage { float v; SC4Percentage() : v(0) {} };
struct cISC4Occupant { V4 V1 V1 virtual cISCPropertyHolder *AsPropertyHolder(); };
struct InfoDB0 { int a[4]; __int64 cost; int x; SC4Percentage pct; };
struct cRate { V4 V4 V1 V1 virtual float *Get(); };
struct cISC4Mgr { V16 V4 V4 V4 virtual cRate *Rate(int id); V16 V4 V1 V1 virtual bool Lookup(cISCPropertyHolder *ph, unsigned long type, InfoDB0 *r); };
extern cISC4Mgr *DAT_00b43d64;
bool G222Set_004c6d50(int a1, int a2, __int64 v);   // 0x004C6D50
#pragma code_seg(".text$004C8DB0")
bool G222F_004C8DB0(int a1, int a2, bool a3, cISC4Occupant *p)
{
    if (a3) {
        InfoDB0 info;
        cISC4Mgr *m = DAT_00b43d64;
        m->Lookup(p->AsPropertyHolder(), 0xaa59670c, &info);
        float f = *DAT_00b43d64->Rate(info.a[0])->Get();
        return G222Set_004c6d50(a1, a2, (__int64)(info.cost * f));
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
