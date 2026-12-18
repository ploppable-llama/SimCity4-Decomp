#include <list>
struct cS3DVector3_844_0057DD00 { float x, y, z; cS3DVector3_844_0057DD00(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cRotation_844_0057DD00 { int x, y, z; cRotation_844_0057DD00(int a, int b, int c) : x(a), y(b), z(c) {} };
struct cISC4Occupant_844_0057DD00 {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c_0057DD00(); virtual void vfn_0x10_0057DD00();
    virtual int GetType();
    virtual void vfn_0x18_0057DD00(); virtual void vfn_0x1c_0057DD00(); virtual void vfn_0x20_0057DD00();
    virtual void SetVisible(int on);
    virtual void vfn_0x28_0057DD00(); virtual void vfn_0x2c_0057DD00(); virtual void vfn_0x30_0057DD00(); virtual void vfn_0x34_0057DD00();
    virtual void vfn_0x38_0057DD00(); virtual void vfn_0x3c_0057DD00(); virtual void vfn_0x40_0057DD00(); virtual void vfn_0x44_0057DD00();
    virtual void vfn_0x48_0057DD00(); virtual void vfn_0x4c_0057DD00(); virtual void vfn_0x50_0057DD00(); virtual void vfn_0x54_0057DD00();
    virtual void vfn_0x58_0057DD00(); virtual void vfn_0x5c_0057DD00(); virtual void vfn_0x60_0057DD00(); virtual void vfn_0x64_0057DD00();
    virtual void vfn_0x68_0057DD00(); virtual void vfn_0x6c_0057DD00(); virtual void vfn_0x70_0057DD00(); virtual void vfn_0x74_0057DD00();
    virtual void vfn_0x78_0057DD00(); virtual void vfn_0x7c_0057DD00(); virtual void vfn_0x80_0057DD00(); virtual void vfn_0x84_0057DD00();
    virtual void vfn_0x88_0057DD00(); virtual void vfn_0x8c_0057DD00(); virtual void vfn_0x90_0057DD00(); virtual void vfn_0x94_0057DD00();
    virtual void vfn_0x98_0057DD00(); virtual void vfn_0x9c_0057DD00(); virtual void vfn_0xa0_0057DD00(); virtual void vfn_0xa4_0057DD00();
    virtual void vfn_0xa8_0057DD00(); virtual void vfn_0xac_0057DD00(); virtual void vfn_0xb0_0057DD00(); virtual void vfn_0xb4_0057DD00();
    virtual void vfn_0xb8_0057DD00(); virtual void vfn_0xbc_0057DD00(); virtual void vfn_0xc0_0057DD00(); virtual void vfn_0xc4_0057DD00();
    virtual void vfn_0xc8_0057DD00();
    virtual void SetAnimation(int a, int b, float c, int d, int e, int f, int g);
};
struct cISC4Road_844_0057DD00 {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
};
struct cISC4TrafficSimulator_844_0057DD00 {
    virtual void v0_0057DD00(); virtual void v1_0057DD00(); virtual void v2_0057DD00(); virtual void v3(); virtual void v4(); virtual void v5_0057DD00(); virtual void v6_0057DD00();
    virtual unsigned char GetTrafficDensity(unsigned x, unsigned z);
};
struct cISC4NetworkManager_844_0057DD00 {
    virtual void v0_0057DD00(); virtual void v1_0057DD00(); virtual void v2_0057DD00(); virtual void v3(); virtual void v4();
    virtual cISC4TrafficSimulator_844_0057DD00 *GetTrafficSimulator();
};
struct cISC4OccupantManager_844_0057DD00 {
    virtual void v00_0057DD00(); virtual void v01_0057DD00(); virtual void v02_0057DD00(); virtual void v03_0057DD00(); virtual void v04_0057DD00(); virtual void v05_0057DD00(); virtual void v06_0057DD00(); virtual void v07_0057DD00();
    virtual void v08_0057DD00(); virtual void v09_0057DD00(); virtual void v0a_0057DD00(); virtual void v0b_0057DD00(); virtual void v0c_0057DD00(); virtual void v0d_0057DD00(); virtual void v0e_0057DD00();
    virtual cISC4Occupant_844_0057DD00 *CreateOccupant(unsigned type, const cS3DVector3_844_0057DD00 &pos, int n, const cRotation_844_0057DD00 &rot, int a, int b, int c);
};
struct cISC4AutomataManager_844_0057DD00 {
    virtual void v00_0057DD00(); virtual void v01_0057DD00(); virtual void v02_0057DD00(); virtual void v03_0057DD00(); virtual void v04_0057DD00(); virtual void v05_0057DD00(); virtual void v06_0057DD00(); virtual void v07_0057DD00();
    virtual void v08_0057DD00(); virtual void v09_0057DD00(); virtual void v0a_0057DD00(); virtual void v0b_0057DD00(); virtual void v0c_0057DD00();
    virtual void AddAutomaton(void *owner, int a, int b, int type, int f, bool c);
};
struct cISC4City_844_0057DD00 {
    virtual void v00_0057DD00(); virtual void v01_0057DD00(); virtual void v02_0057DD00(); virtual void v03_0057DD00(); virtual void v04_0057DD00(); virtual void v05_0057DD00(); virtual void v06_0057DD00(); virtual void v07_0057DD00();
    virtual void v08_0057DD00(); virtual void v09_0057DD00(); virtual void v0a_0057DD00(); virtual void v0b_0057DD00(); virtual void v0c_0057DD00(); virtual void v0d_0057DD00(); virtual void v0e_0057DD00(); virtual void v0f_0057DD00();
    virtual void v10_0057DD00(); virtual void v11_0057DD00(); virtual void v12_0057DD00(); virtual void v13_0057DD00(); virtual void v14_0057DD00(); virtual void v15_0057DD00(); virtual void v16_0057DD00(); virtual void v17_0057DD00();
    virtual void v18_0057DD00(); virtual void v19_0057DD00(); virtual void v1a_0057DD00(); virtual void v1b_0057DD00(); virtual void v1c_0057DD00(); virtual void v1d_0057DD00(); virtual void v1e_0057DD00(); virtual void v1f_0057DD00();
    virtual void v20_0057DD00(); virtual void v21_0057DD00(); virtual void v22_0057DD00(); virtual void v23_0057DD00(); virtual void v24_0057DD00(); virtual void v25_0057DD00(); virtual void v26_0057DD00(); virtual void v27_0057DD00();
    virtual void v28_0057DD00(); virtual void v29_0057DD00(); virtual void v2a_0057DD00(); virtual void v2b_0057DD00();
    virtual cISC4OccupantManager_844_0057DD00 *GetOccupantManager();
    virtual void v2d_0057DD00(); virtual void v2e_0057DD00(); virtual void v2f_0057DD00();
    virtual void v30_0057DD00(); virtual void v31_0057DD00(); virtual void v32_0057DD00(); virtual void v33_0057DD00(); virtual void v34_0057DD00(); virtual void v35_0057DD00(); virtual void v36_0057DD00(); virtual void v37_0057DD00();
    virtual void v38_0057DD00(); virtual void v39_0057DD00(); virtual void v3a_0057DD00(); virtual void v3b_0057DD00(); virtual void v3c_0057DD00(); virtual void v3d_0057DD00(); virtual void v3e_0057DD00(); virtual void v3f_0057DD00();
    virtual void v40_0057DD00(); virtual void v41_0057DD00(); virtual void v42_0057DD00(); virtual void v43_0057DD00(); virtual void v44_0057DD00(); virtual void v45_0057DD00(); virtual void v46_0057DD00(); virtual void v47_0057DD00();
    virtual cISC4AutomataManager_844_0057DD00 *GetAutomataManager();
    virtual void v49_0057DD00(); virtual void v4a_0057DD00(); virtual void v4b_0057DD00(); virtual void v4c_0057DD00(); virtual void v4d_0057DD00(); virtual void v4e_0057DD00(); virtual void v4f_0057DD00();
    virtual void v50_0057DD00(); virtual void v51_0057DD00(); virtual void v52_0057DD00(); virtual void v53_0057DD00(); virtual void v54_0057DD00(); virtual void v55_0057DD00(); virtual void v56_0057DD00(); virtual void v57_0057DD00();
    virtual void v58_0057DD00(); virtual void v59_0057DD00(); virtual void v5a_0057DD00(); virtual void v5b_0057DD00(); virtual void v5c_0057DD00(); virtual void v5d_0057DD00(); virtual void v5e_0057DD00(); virtual void v5f_0057DD00();
    virtual void GetTerrainPosition(unsigned x, unsigned z, float *px, float *pz);
};
struct cISTETerrain_844_0057DD00 {
    virtual void v00_0057DD00(); virtual void v01_0057DD00(); virtual void v02_0057DD00(); virtual void v03_0057DD00(); virtual void v04_0057DD00(); virtual void v05_0057DD00(); virtual void v06_0057DD00(); virtual void v07_0057DD00();
    virtual void v08_0057DD00(); virtual void v09_0057DD00(); virtual void v0a_0057DD00(); virtual void v0b_0057DD00(); virtual void v0c_0057DD00();
    virtual float GetAltitude(float x, float z);
};
struct cRZRandom_844_0057DD00 { double RandomDoubleUniform(); };
struct cSC4CurveFunction_844_0057DD00 { float GetOutputValue(float x); };

template <class T> struct cRZAutoRefCount_844_0057DD00 {
    T *p;
    cRZAutoRefCount_844_0057DD00() : p(0) {}
    cRZAutoRefCount_844_0057DD00(const cRZAutoRefCount_844_0057DD00 &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_844_0057DD00() { if (p) p->Release(); }
    cRZAutoRefCount_844_0057DD00 &operator=(T *n);
};
struct RiotLeader_844_0057DD00 {
    cISC4Occupant_844_0057DD00 *occupant;
    int state;
    int targetX;
    int targetZ;
    cRZAutoRefCount_844_0057DD00<cISC4Road_844_0057DD00> road;
};

extern cISC4NetworkManager_844_0057DD00 *DAT_00b43d98_0057DD00;
extern cISC4City_844_0057DD00 *DAT_00b43cec_0057DD00;
extern cISTETerrain_844_0057DD00 *DAT_00b43cf4_0057DD00;
extern float DAT_00b22b7c_0057DD00;
extern cRZRandom_844_0057DD00 DAT_00b22b80_0057DD00;
extern unsigned DAT_00b0a1ec_0057DD00;

struct Riot844_0057DD00 {
    char pad_0x00[0x1c];
    std::list<RiotLeader_844_0057DD00> leaders;
    char pad_0x20[0x64 - 0x20];
    cSC4CurveFunction_844_0057DD00 crowdCurve;
    char pad_0x65[0x74 - 0x65];
    unsigned char automataFlag;
    cISC4Road_844_0057DD00 *FindNearestRoadTile_0057DD00(unsigned *x, unsigned *z);
    void MarkRiotNetworkOccupants_0057DD00(cISC4Road_844_0057DD00 *road, unsigned x, unsigned z);
    void UpdatePhase_0057DD00();
    bool AddRiotLeader(unsigned x, unsigned z, bool b);
};

#pragma code_seg(".text$0057DD00")
bool Riot844_0057DD00::AddRiotLeader(unsigned x, unsigned z, bool b)
{
    cISC4Road_844_0057DD00 *road = FindNearestRoadTile_0057DD00(&x, &z);
    if (!road)
        return false;
    int density = DAT_00b43d98_0057DD00->GetTrafficSimulator()->GetTrafficDensity(x, z);
    if ((int)crowdCurve.GetOutputValue((float)density) > 1)
        return false;
    if (leaders.size() >= DAT_00b0a1ec_0057DD00)
        return false;
    cISC4OccupantManager_844_0057DD00 *om = DAT_00b43cec_0057DD00->GetOccupantManager();
    cS3DVector3_844_0057DD00 pos(DAT_00b22b7c_0057DD00, DAT_00b22b7c_0057DD00, DAT_00b22b7c_0057DD00);
    DAT_00b43cec_0057DD00->GetTerrainPosition(x, z, &pos.x, &pos.z);
    pos.x += DAT_00b22b80_0057DD00.RandomDoubleUniform() * 16.0;
    pos.z += DAT_00b22b80_0057DD00.RandomDoubleUniform() * 16.0;
    pos.y = DAT_00b43cf4_0057DD00->GetAltitude(pos.x, pos.z);
    cISC4Occupant_844_0057DD00 *occupant = om->CreateOccupant(0x4107, pos, 2, cRotation_844_0057DD00(0, 0, 0), 0, 0xff, 0);
    if (occupant)
    {
        RiotLeader_844_0057DD00 leader;
        occupant->AddRef();
        leader.targetX = -1;
        leader.targetZ = -1;
        leader.occupant = occupant;
        leader.state = 0;
        leader.road = road;
        leaders.push_back(leader);
        occupant->SetAnimation(8, 0, -1.0f, 1, 0, 0, 0);
        occupant->SetVisible(1);
        void *owner = this ? (char *)this + 8 : 0;
        DAT_00b43cec_0057DD00->GetAutomataManager()->AddAutomaton(owner, 0, 0, occupant->GetType(), automataFlag, b == false);
        MarkRiotNetworkOccupants_0057DD00(road, x, z);
    }
    UpdatePhase_0057DD00();
    return occupant != 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
