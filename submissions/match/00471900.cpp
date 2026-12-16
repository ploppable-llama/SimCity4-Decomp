//@@block 00471900
struct cS3DVector3 { float x, y, z; };

class cISCPropertyHolder;
class cISC4Occupant {
public:
    virtual int QueryInterface();               // +0x00
    virtual void AddRef();                      // +0x04
    virtual void Release();                     // +0x08
    virtual void Init();                        // +0x0c
    virtual void Shutdown();                    // +0x10
    virtual void IsInitialized();               // +0x14
    virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
    virtual unsigned GetType();                 // +0x1c
    virtual void GetPosition();                 // +0x20
    virtual void SetPosition();                 // +0x24
    virtual void GetBoundingBox(cS3DVector3 *minCorner, cS3DVector3 *maxCorner);   // +0x28
    virtual void GetBoundingCityCells();        // +0x2c
    virtual void SetRemovalFlags(int flags);    // +0x30
};

class cSC4ResponseCurve {
public:
    float GetOutputValue(float x);
};
extern cSC4ResponseCurve *DAT_00b21638;   // fire width curve
extern cSC4ResponseCurve *DAT_00b2163c;   // fire area curve

char FUN_005fd480(cISCPropertyHolder *props, unsigned id, int *out);
void FUN_005fe210(cISCPropertyHolder *props, unsigned id, unsigned char value);
void FUN_0090cf63(void *p);

// cRZString: vptr, STLport string (start, finish, end of storage), refcount
struct cRZString {
    int vt; char *start; char *finish; char *eos; int refCount;
    cRZString(const char *s);
    __forceinline ~cRZString() { vt = 0xa80810; if (start) FUN_0090cf63(start); }
};

class cLuaInterpreter {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void RegisterObject(cRZString *name, cISC4Occupant *occupant, char flag);   // +0x28
};

class cSC4App {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual cLuaInterpreter *GetLuaInterpreter();   // +0xbc
};
extern cSC4App *DAT_00b43cec;

__forceinline int FastRound(float f) { f += 12582912.0f; return *(int *)&f - 0x4b400000; }

// TODO(layout): only the members this function uses
class cSC4FireOccupant {
public:
    void *vptr_fireOccupant;        // +0x00 cISC4FireOccupant
    cISC4Occupant occupant;         // +0x04
    char pad_0x08[0x38 - 0x08];
    int width;                      // +0x38
    int area;                       // +0x3c
    char pad_0x40[0x48 - 0x40];
    int stage;                      // +0x48
    char pad_0x4c[0x54 - 0x4c];
    cISC4Occupant *target;          // +0x54

    char SetTarget(cISC4Occupant *newTarget);
};

#pragma code_seg(".text$00471900")
char cSC4FireOccupant::SetTarget(cISC4Occupant *newTarget)
{
    cISC4Occupant *oldTarget = target;
    if (newTarget != oldTarget)
    {
        if (newTarget) newTarget->AddRef();
        target = newTarget;
        if (oldTarget) oldTarget->Release();
    }
    if (!FUN_005fd480(newTarget->AsPropertyHolder(), 0x49beda31, &stage))
    {
        stage = 2;
    }
    cS3DVector3 minCorner, maxCorner;
    occupant.GetBoundingBox(&minCorner, &maxCorner);
    float dx = maxCorner.x - minCorner.x;
    float dy = maxCorner.y - minCorner.y;
    float dz = maxCorner.z - minCorner.z;
    width = FastRound(DAT_00b21638->GetOutputValue(dz * dx));
    float surface = dz * dy;
    surface += dy * dx;
    area = FastRound(DAT_00b2163c->GetOutputValue(surface + surface));
    FUN_005fe210(target->AsPropertyHolder(), 0x69dbebe1, 1);
    target->SetRemovalFlags(2);
    if (target->GetType() == 0x278128a0)
    {
        cLuaInterpreter *lua = DAT_00b43cec->GetLuaInterpreter();
        cRZString name("fire_occupant");
        lua->RegisterObject(&name, target, 0);
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
