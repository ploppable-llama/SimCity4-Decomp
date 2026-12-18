//@@block 0071E1B0
struct cISC4Occupant
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
};
struct cSC4LimitTimer { unsigned a, b; };
struct TimeSlice
{
    unsigned step;
    unsigned zero;
    TimeSlice() { step = 0x400; zero = 0; }
};
struct Budget
{
    unsigned a, b;
    unsigned count;
    unsigned step;
    bool expired;
    TimeSlice *slice;
    Budget(const cSC4LimitTimer &arg, TimeSlice *s) : a(arg.a), b(arg.b), step(s->step), expired(false), slice(s) {}
    ~Budget();
    bool OutOfTime();
};
struct OccupantSource
{
    bool Next(cISC4Occupant **occ, short *x, short *z);
};
extern unsigned gGuard_0071E1B0;
extern TimeSlice gSlice_0071E1B0;
struct cSC4TrafficSimulator
{
    char pad_0x00[0x83c];
    int confirmX;               // 0x83c
    int confirmZ;               // 0x840
    char pad_0x844[0x908 - 0x844];
    OccupantSource *confirmSource;  // 0x908
    short curX;                 // 0x90c
    short curZ;                 // 0x90e
    void ConfirmTrips(cISC4Occupant *occ);
    bool WorkOnConfirmTrips(const cSC4LimitTimer &limit);
};
#pragma code_seg(".text$0071E1B0")
bool cSC4TrafficSimulator::WorkOnConfirmTrips(const cSC4LimitTimer &limit)
{
    if (!(gGuard_0071E1B0 & 1)) { gGuard_0071E1B0 |= 1; gSlice_0071E1B0.step = 0x400; gSlice_0071E1B0.zero = 0; }
    cISC4Occupant *occ = 0;
    cISC4Occupant *out = occ;
    Budget t(limit, &gSlice_0071E1B0);
    unsigned step = t.step;
    unsigned n = 0;
    short x, z;
    for (;;)
    {
        n += step;
        t.count = n;
        if ((n & 0x3ff) == 0 && t.OutOfTime())
        {
            t.expired = true;
            if (occ)
                occ->Release();
            return false;
        }
        if (occ)
        {
            out = 0;
            occ->Release();
        }
        if (!confirmSource->Next(&out, &x, &z))
            break;
        confirmX = x;
        curZ = z;
        curX = x;
        confirmZ = z;
        occ = out;
        occ->vfn_0x10();
        ConfirmTrips(occ);
    }
    if (out)
        out->Release();
    return true;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft is raw Ghidra with code after return (occ->Release() unreachable, timer.expired never set); clean rewrite: limit timer, occupant out-param + cached copy, x/z stores
// improves: 0071E1B0
