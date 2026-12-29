//@@block 006E04E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PoliceSimulator_00ab23fc_VT {        // vtable 00ab23fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PoliceSimulator_00ab2414_VT {        // vtable 00ab2414, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int CanHandleDispatchType(int);   // +0xc
    virtual int CanDispatch(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount();   // +0x14
    virtual int GetStations(int);   // +0x18
    virtual int GetDispatchesAtStation(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation(int, int, int);   // +0x20
    virtual int DispatchFromStation(int, int);   // +0x24
    virtual int slot10(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties(int, int, int, int, int);   // +0x2c
};
struct cSC4PoliceSimulator_00ab2490_VT {        // vtable 00ab2490, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid();   // +0x14
    virtual int GetGDriver();   // +0x18
    virtual int GetStationFunding(int, int, int);   // +0x1c
    virtual int SetStationFunding(int, int);   // +0x20
    virtual int GetJailDepartmentBudget();   // +0x24
    virtual int IsOnStrike();   // +0x28
    virtual int GetChanceOfStrike(int);   // +0x2c
    virtual int BeginStrike(int);   // +0x30
    virtual int EndStrike();   // +0x34
    virtual int GetEventID();   // +0x38
    virtual int GetStrikeLength();   // +0x3c
    virtual int GetStrikingStations(int);   // +0x40
    virtual int IsBuildingOnStrike(int);   // +0x44
    virtual int GetAverageCoverage();   // +0x48
    virtual int GetPercentCoverage();   // +0x4c
    virtual int GetOccupantCoverage(int, int, int, int);   // +0x50
    virtual int GetFireStations(int);   // +0x54
    virtual int IsPoliceStation();   // +0x58
    virtual int GetStationDispatchRadius(int);   // +0x5c
    virtual int GetFireStationCount();   // +0x60
    virtual int GetStationEfficiency(int, int);   // +0x64
    virtual int GetTotalDispatchCount();   // +0x68
    virtual int ResetUnjailedCriminals();   // +0x6c
    virtual int GetJailCapacity(int);   // +0x70
    virtual int GetJailPopulation();   // +0x74
    virtual int GetCriminalCount();   // +0x78
    virtual int GetSituationFlags();   // +0x7c
    virtual int GetJails(int);   // +0x80
    virtual int GetArrestCount();   // +0x84
    virtual int GetSelectedCity();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int GetJailedPercentage(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats();   // +0x98
    virtual int IsInJailbreak(int);   // +0x9c
    virtual int BeginJailbreak(int);   // +0xa0
    virtual int EndJailbreak(int);   // +0xa4
    virtual int GetJailbreakBuildings(int);   // +0xa8
    virtual int GetPoliceStationArrestCount(int);   // +0xac
    virtual int GetPoliceStationCrimeCount(int);   // +0xb0
};
struct cIGZMessageTarget2_Police__VT {        // interface of cSC4PoliceSimulator, 18 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int DoMonthlySimulation();   // +0x18
    virtual int DoOccupantInserted(int);   // +0x1c
    virtual int DoOccupantRemoved(int);   // +0x20
    virtual int DoOccupantChanged(int);   // +0x24
    virtual int ProtectionSetStationAvailabilityFlags(int, int);   // +0x28
    virtual int slot11(int, int);   // +0x2c
    virtual int ProtectionGetDispatchEffect(int, int);   // +0x30
    virtual int GetProjectionMatrixEntries();   // +0x34
    virtual int ProtectionGetStationEffect(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber(int, int);   // +0x3c
    virtual int slot16(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle();   // +0x44
};
struct cIGZSerializable_Police__VT {        // interface of cSC4PoliceSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Police__VT {        // interface of cSC4PoliceSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int CanHandleDispatchType(int);   // +0xc
    virtual int CanDispatch(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount();   // +0x14
    virtual int GetStations(int);   // +0x18
    virtual int GetDispatchesAtStation(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation(int, int, int);   // +0x20
    virtual int DispatchFromStation(int, int);   // +0x24
    virtual int slot10(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties(int, int, int, int, int);   // +0x2c
};
struct cISC4PoliceSimulator_VT {        // interface of cSC4PoliceSimulator, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid();   // +0x14
    virtual int GetGDriver();   // +0x18
    virtual int GetStationFunding(int, int, int);   // +0x1c
    virtual int SetStationFunding(int, int);   // +0x20
    virtual int GetJailDepartmentBudget();   // +0x24
    virtual int IsOnStrike();   // +0x28
    virtual int GetChanceOfStrike(int);   // +0x2c
    virtual int BeginStrike(int);   // +0x30
    virtual int EndStrike();   // +0x34
    virtual int GetEventID();   // +0x38
    virtual int GetStrikeLength();   // +0x3c
    virtual int GetStrikingStations(int);   // +0x40
    virtual int IsBuildingOnStrike(int);   // +0x44
    virtual int GetAverageCoverage();   // +0x48
    virtual int GetPercentCoverage();   // +0x4c
    virtual int GetOccupantCoverage(int, int, int, int);   // +0x50
    virtual int GetFireStations(int);   // +0x54
    virtual int IsPoliceStation();   // +0x58
    virtual int GetStationDispatchRadius(int);   // +0x5c
    virtual int GetFireStationCount();   // +0x60
    virtual int GetStationEfficiency(int, int);   // +0x64
    virtual int GetTotalDispatchCount();   // +0x68
    virtual int ResetUnjailedCriminals();   // +0x6c
    virtual int GetJailCapacity(int);   // +0x70
    virtual int GetJailPopulation();   // +0x74
    virtual int GetCriminalCount();   // +0x78
    virtual int GetSituationFlags();   // +0x7c
    virtual int GetJails(int);   // +0x80
    virtual int GetArrestCount();   // +0x84
    virtual int GetSelectedCity();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int GetJailedPercentage(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats();   // +0x98
    virtual int IsInJailbreak(int);   // +0x9c
    virtual int BeginJailbreak(int);   // +0xa0
    virtual int EndJailbreak(int);   // +0xa4
    virtual int GetJailbreakBuildings(int);   // +0xa8
    virtual int GetPoliceStationArrestCount(int);   // +0xac
    virtual int GetPoliceStationCrimeCount(int);   // +0xb0
};
// ---- end generated types ----
struct S94 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void rdver(unsigned short *p);
    virtual void rd(void *p);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17();
    virtual char fin();
};
struct Prot94 { char Read_006f5920(S94 *s); };
void FUN_005d9730(S94 *s, unsigned id, void *p, int z);
long FUN_005db3c0(S94 *s, void *p);
#pragma code_seg(".text$006E04E0")
bool __fastcall Read_006E04E0(char *t, int _edx, S94 *s)
{
    unsigned short ver;
    s->rdver(&ver);
    if (ver > 8)
    {
        return false;
    }
    if (((Prot94 *)t)->Read_006f5920(s))
    {
        FUN_005d9730(s, 0x223e2b67, t + 0xc0, 0);
        FUN_005db3c0(s, t + 0xe8);
        FUN_005db3c0(s, t + 0xc4);
        s->rd(t + 0xc8);
        char * c_15 = t;
        s->rd(c_15 + 0xcc);
        s->rd(c_15 + 0xd0);
        s->rd(c_15 + 0xd4);
        s->rd(c_15 + 0xdc);
        s->rd(c_15 + 0xe4);
        s->rd(c_15 + 0xd8);
        s->rd(c_15 + 0xe0);
        if (ver > 7)
        {
            void **pp = (void **)(c_15 + 0xb8);
            S94 *o = (S94 *)*pp;
            if (o)
            {
                *pp = 0;
                o->v2();
            }
            FUN_005d9730(s, 0xc9c00435, c_15 + 0xb8, 0);
        }
    }
    t[0xb1] = 1;
    return s->fin() == 0;
}
#pragma code_seg()





