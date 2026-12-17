//@@block 00471900
struct cS3DVector3_00471900 { float x, y, z; };

class cISCPropertyHolder_00471900;
class cISC4Occupant_00471900 {
public:
    virtual int QueryInterface();               // +0x00
    virtual void AddRef();                      // +0x04
    virtual void Release();                     // +0x08
    virtual void Init();                        // +0x0c
    virtual void Shutdown();                    // +0x10
    virtual void IsInitialized();               // +0x14
    virtual cISCPropertyHolder_00471900 *AsPropertyHolder();   // +0x18
    virtual unsigned GetType();                 // +0x1c
    virtual void GetPosition_00471900();                 // +0x20
    virtual void SetPosition_00471900();                 // +0x24
    virtual void GetBoundingBox(cS3DVector3_00471900 *minCorner, cS3DVector3_00471900 *maxCorner);   // +0x28
    virtual void GetBoundingCityCells_00471900();        // +0x2c
    virtual void SetRemovalFlags(int flags);    // +0x30
};

class cSC4ResponseCurve_00471900 {
public:
    float GetOutputValue(float x);
};
extern cSC4ResponseCurve_00471900 *DAT_00b21638_00471900;   // fire width curve
extern cSC4ResponseCurve_00471900 *DAT_00b2163c_00471900;   // fire area curve

char FUN_005fd480_00471900(cISCPropertyHolder_00471900 *props, unsigned id, int *out);
void FUN_005fe210_00471900(cISCPropertyHolder_00471900 *props, unsigned id, unsigned char value);
void FUN_0090cf63_00471900(void *p);

// cRZString: vptr, STLport string (start, finish, end of storage), refcount
struct cRZString {
    int vt; char *start; char *finish; char *eos; int refCount;
    cRZString(const char *s);
    __forceinline ~cRZString() { vt = 0xa80810; if (start) FUN_0090cf63_00471900(start); }
};

class cLuaInterpreter_00471900 {
public:
    virtual void vfn_0x00_00471900(); virtual void vfn_0x04_00471900(); virtual void vfn_0x08_00471900(); virtual void vfn_0x0c_00471900();
    virtual void vfn_0x10_00471900(); virtual void vfn_0x14_00471900(); virtual void vfn_0x18_00471900(); virtual void vfn_0x1c_00471900();
    virtual void vfn_0x20_00471900(); virtual void vfn_0x24_00471900();
    virtual void RegisterObject(cRZString *name, cISC4Occupant_00471900 *occupant, char flag);   // +0x28
};

class cSC4App_00471900 {
public:
    virtual void vfn_0x00_00471900(); virtual void vfn_0x04_00471900(); virtual void vfn_0x08_00471900(); virtual void vfn_0x0c_00471900();
    virtual void vfn_0x10_00471900(); virtual void vfn_0x14_00471900(); virtual void vfn_0x18_00471900(); virtual void vfn_0x1c_00471900();
    virtual void vfn_0x20_00471900(); virtual void vfn_0x24_00471900(); virtual void vfn_0x28_00471900(); virtual void vfn_0x2c_00471900();
    virtual void vfn_0x30_00471900(); virtual void vfn_0x34_00471900(); virtual void vfn_0x38_00471900(); virtual void vfn_0x3c_00471900();
    virtual void vfn_0x40_00471900(); virtual void vfn_0x44_00471900(); virtual void vfn_0x48_00471900(); virtual void vfn_0x4c_00471900();
    virtual void vfn_0x50_00471900(); virtual void vfn_0x54_00471900(); virtual void vfn_0x58_00471900(); virtual void vfn_0x5c_00471900();
    virtual void vfn_0x60_00471900(); virtual void vfn_0x64_00471900(); virtual void vfn_0x68_00471900(); virtual void vfn_0x6c_00471900();
    virtual void vfn_0x70_00471900(); virtual void vfn_0x74_00471900(); virtual void vfn_0x78_00471900(); virtual void vfn_0x7c_00471900();
    virtual void vfn_0x80_00471900(); virtual void vfn_0x84_00471900(); virtual void vfn_0x88_00471900(); virtual void vfn_0x8c_00471900();
    virtual void vfn_0x90_00471900(); virtual void vfn_0x94_00471900(); virtual void vfn_0x98_00471900(); virtual void vfn_0x9c_00471900();
    virtual void vfn_0xa0_00471900(); virtual void vfn_0xa4_00471900(); virtual void vfn_0xa8_00471900(); virtual void vfn_0xac_00471900();
    virtual void vfn_0xb0_00471900(); virtual void vfn_0xb4_00471900(); virtual void vfn_0xb8_00471900();
    virtual cLuaInterpreter_00471900 *GetLuaInterpreter();   // +0xbc
};
extern cSC4App_00471900 *DAT_00b43cec_00471900;

__forceinline int FastRound_00471900(float f) { f += 12582912.0f; return *(int *)&f - 0x4b400000; }

// TODO(layout): only the members this function uses
class cSC4FireOccupant_00471900 {
public:
    void *vptr_fireOccupant;        // +0x00 cISC4FireOccupant
    cISC4Occupant_00471900 occupant;         // +0x04
    char pad_0x08[0x38 - 0x08];
    int width;                      // +0x38
    int area;                       // +0x3c
    char pad_0x40[0x48 - 0x40];
    int stage;                      // +0x48
    char pad_0x4c[0x54 - 0x4c];
    cISC4Occupant_00471900 *target;          // +0x54

    char SetTarget(cISC4Occupant_00471900 *newTarget);
};

#pragma code_seg(".text$00471900")
char cSC4FireOccupant_00471900::SetTarget(cISC4Occupant_00471900 *newTarget)
{
    cISC4Occupant_00471900 *oldTarget = target;
    if (newTarget != oldTarget)
    {
        if (newTarget) newTarget->AddRef();
        target = newTarget;
        if (oldTarget) oldTarget->Release();
    }
    if (!FUN_005fd480_00471900(newTarget->AsPropertyHolder(), 0x49beda31, &stage))
    {
        stage = 2;
    }
    cS3DVector3_00471900 minCorner, maxCorner;
    occupant.GetBoundingBox(&minCorner, &maxCorner);
    float dx = maxCorner.x - minCorner.x;
    float dy = maxCorner.y - minCorner.y;
    float dz = maxCorner.z - minCorner.z;
    width = FastRound_00471900(DAT_00b21638_00471900->GetOutputValue(dz * dx));
    float surface = dz * dy;
    surface += dy * dx;
    area = FastRound_00471900(DAT_00b2163c_00471900->GetOutputValue(surface + surface));
    FUN_005fe210_00471900(target->AsPropertyHolder(), 0x69dbebe1, 1);
    target->SetRemovalFlags(2);
    if (target->GetType() == 0x278128a0)
    {
        cLuaInterpreter_00471900 *lua = DAT_00b43cec_00471900->GetLuaInterpreter();
        cRZString name("fire_occupant");
        lua->RegisterObject(&name, target, 0);
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
