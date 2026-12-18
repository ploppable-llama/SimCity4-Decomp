extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern int DAT_00a80810;
extern float DAT_00b228c4;
extern const char *DAT_00b09fe0;
void *__stdcall FUN_0090cf54(unsigned size);
void __cdecl FUN_0090cf63(void *p);

struct Vec3
{
    float x, y, z;
};

struct Str
{
    void *vt;
    char *b;
    char *e;
    char *c;
    int x;
    __forceinline Str()
    {
        b = 0;
        e = 0;
        c = 0;
        char *m = (char *)FUN_0090cf54(8);
        c = m + 8;
        b = m;
        e = m;
        *m = 0;
        vt = &DAT_00a80810;
        x = 0;
    }
    Str(const char *s);                 // 0x00408480
    const char *ToChar() const;         // 0x009D7E63
    __forceinline ~Str()
    {
        char *p = b;
        vt = &DAT_00a80810;
        if (p)
            FUN_0090cf63(p);
    }
};
char __cdecl FUN_00454bb0(const Str &a, const Str &b);   // a != b
double __cdecl FUN_00910991(const char *s);               // atof

class cISC4Preferences
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual char GetDriveSide();        // +0x64
};
class cISC4App
{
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
    virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual cISC4Preferences *GetPreferences(int);   // +0x98
};
cISC4App *__cdecl FUN_00913d7a();

class cIGZPersistDBSerialRecord
{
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
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual int GetSize();              // +0xD0
};

class cIGZPersistResource
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual unsigned GetType();         // +0x14
};

struct cSC4PathInfo_Path
{
    char pad_0x00[0xc];
    float length;                       // +0x0C
    char direction;                     // +0x10
    void Reserve(unsigned count);       // 0x0053DC50
    void AddPoint(const Vec3 *v);       // 0x0050DA30
};

class cSC4PathInfo
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void SetFlag(bool on);      // +0x44
    cSC4PathInfo_Path *AddPath(unsigned type, unsigned from, unsigned to, unsigned id);   // 0x00542880
    bool AddStop(const Vec3 *v, unsigned type, unsigned from, unsigned to, unsigned id, bool flip);   // 0x005428B0
    void Finish();                      // 0x005423D0
};

class cSC4PathInfoFactory
{
public:
    char ReadString(cIGZPersistDBSerialRecord *s, Str *str, int *remain);     // 0x0053DEB0
    char ReadUint(cIGZPersistDBSerialRecord *s, unsigned *v, int *remain);    // 0x0053F8A0
    char ReadVec(cIGZPersistDBSerialRecord *s, Vec3 *v, int *remain);         // 0x00540610
    bool SerialRead(cIGZPersistResource *res, cIGZPersistDBSerialRecord *s);
};

#pragma code_seg(".text$00542900")
bool cSC4PathInfoFactory::SerialRead(cIGZPersistResource *res, cIGZPersistDBSerialRecord *s)
{
    if (res->GetType() == 0x296678f7)
    {
    cSC4PathInfo *info = (cSC4PathInfo *)((char *)res - 4);
    Str str;
    int remain = s->GetSize();
    unsigned pathCount = 0;
    unsigned stopCount = 0;
    unsigned hasFlag = 0;
    Vec3 v;
    v.x = DAT_00b228c4;
    v.y = DAT_00b228c4;
    v.z = DAT_00b228c4;
    Vec3 prev = v;
    bool drive = true;
    cISC4Preferences *prefs = FUN_00913d7a()->GetPreferences(0);
    if (prefs)
        drive = prefs->GetDriveSide() == 1;
    if (!ReadString(s, &str, &remain) || FUN_00454bb0(str, Str(DAT_00b09fe0)))
        return false;
    if (!ReadString(s, &str, &remain))
        return false;
    float version = (float)FUN_00910991(str.ToChar());
    if (!ReadUint(s, &pathCount, &remain) || pathCount > 1000)
        return false;
    if (version >= 1.1f)
    {
        if (!ReadUint(s, &stopCount, &remain) || stopCount > 1000)
            return false;
    }
    if (!ReadUint(s, &hasFlag, &remain))
        return false;
    info->SetFlag(hasFlag != 0);
    for (unsigned i = 0; i < pathCount; i++)
    {
        unsigned type;
        if (!ReadUint(s, &type, &remain) || type == 0 || type >= 8)
            return false;
        unsigned id;
        if (!ReadUint(s, &id, &remain))
            return false;
        unsigned from;
        if (!ReadUint(s, &from, &remain) || (from > 3 && from != 0xff))
            return false;
        unsigned to;
        if (!ReadUint(s, &to, &remain) || (to > 3 && to != 0xff))
            return false;
        unsigned dir = 0;
        if (version >= 1.2f)
        {
            if (!ReadUint(s, &dir, &remain))
                return false;
        }
        unsigned count;
        if (!ReadUint(s, &count, &remain) || count == 0)
            return false;
        cSC4PathInfo_Path *path = info->AddPath(type, from, to, id);
        if (!path)
            return false;
        path->Reserve(count);
        for (unsigned j = 0; j < count; j++)
        {
            if (!ReadVec(s, &v, &remain))
                return false;
            if (j > 0)
            {
                float dx = v.x - prev.x;
                float dy = v.y - prev.y;
                float dz = v.z - prev.z;
                float dist = (float)sqrt(dz * dz + dy * dy + dx * dx);
                if (dist > 1e-05f)
                {
                    path->AddPoint(&v);
                    path->length = dist + path->length;
                }
            }
            else
            {
                path->AddPoint(&v);
            }
            path->direction = (char)dir;
            prev = v;
        }
    }
    for (unsigned k = 0; k < stopCount; k++)
    {
        unsigned kind = 1;
        if (!ReadUint(s, &kind, &remain) || (kind != 1 && kind != 2))
            return false;
        unsigned type;
        if (!ReadUint(s, &type, &remain) || type == 0 || type >= 8)
            return false;
        unsigned id;
        if (!ReadUint(s, &id, &remain))
            return false;
        unsigned from;
        if (!ReadUint(s, &from, &remain) || (from > 3 && from != 0xff))
            return false;
        unsigned to;
        if (!ReadUint(s, &to, &remain) || (to > 3 && to != 0xff))
            return false;
        if (!ReadVec(s, &v, &remain))
            return false;
        info->AddStop(&v, type, from, to, id, (kind != 2) != drive);
    }
    info->Finish();
    return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft calls Path::Reserve(n) (0x53DC50) after the point loop instead of before it, adds the segment length before AddPoint (original calls AddPoint first), puts length at +0x14 instead of +0xC, compares against a double 1e-05 instead of the float at 0xA99F20, and declares 0x454BB0 __fastcall (it is cdecl)
// improves: 00542900
