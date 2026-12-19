#include <string>
#include <list>
#include <vector>
class __declspec(novtable) cIGZString_00522F30 {
public:
    virtual bool QueryInterface(unsigned riid, void **ppv) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
    virtual void FromChar(const char *s) = 0;
    virtual void FromChar(const char *s, unsigned len) = 0;
    virtual const char *ToChar() const = 0;
};
class cRZString_00522F30 : public cIGZString_00522F30, public std::string {
public:
    cRZString_00522F30() : refCount(0) {}
    cRZString_00522F30(const char *src) : std::string(src), refCount(0) {}
    cRZString_00522F30 &operator=(const cRZString_00522F30 &src) { std::string::operator=(src); return *this; }
    virtual ~cRZString_00522F30() {}
    virtual bool QueryInterface(unsigned riid, void **ppv);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void FromChar(const char *s);
    virtual void FromChar(const char *s, unsigned len);
    virtual const char *ToChar() const;
    void Sprintf(const char *fmt, ...);
    unsigned refCount;
};
typedef cRZString_00522F30 cRZString;

class cIGZLua5Thread_00522F30 {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void Pop(int n);                         // 0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual float ToNumber(int idx);                 // 0x5c
    virtual const char *ToString(int idx);           // 0x60
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual bool IsTable(int idx);                   // 0x120
};
typedef cIGZLua5Thread_00522F30 cIGZLua5Thread;

class SCLuaTableRef_00522F30 {
public:
    SCLuaTableRef_00522F30(cIGZLua5Thread *L, const char *name);   // 0x5FCA70
    SCLuaTableRef_00522F30(cIGZLua5Thread *L, int idx);            // 0x5FB9C0
    bool begin();                                                  // 0x5FB730
    bool next();                                                   // 0x5FB770
    cIGZLua5Thread *lua;
    cRZString name;
    int ref;
    bool done;
};

struct GroupRange_00522F30 { int min; int max; };

class cSC4GeneratorTemplate_00522F30 {
public:
    virtual void vfn_0x00();
    cRZString name;                          // 0x04
    unsigned type;                           // 0x18
    char pad_0x1c[4];
    float radius;                            // 0x20
    char pad_0x24[0x4c - 0x24];
    float lifetime;                          // 0x4c
    float delay;                             // 0x50
    int maxCount;                            // 0x54
    char pad_0x58[4];
    float exclusiveRadius;                   // 0x5c
    char pad_0x60[0x84 - 0x60];
    std::list<cRZString> automata;           // 0x84
    float populationValue;                   // 0x88
    int populationType;                      // 0x8c
    GroupRange_00522F30 groupCount;          // 0x90
    float rate;                           // 0x98
    int rateScale;                           // 0x9c
    int eventID;                             // 0xa0
    float randomChance;                      // 0xa4
    float radius2;                           // 0xa8
    int lifetimeCount;                       // 0xac
    unsigned char priority;                  // 0xb0
};
typedef cSC4GeneratorTemplate_00522F30 Tmpl;

bool SCLuaPushField_00522F30(cIGZLua5Thread *L, const char *name, int table);                 // 0x5FB6A0
bool SCLuaGetFloat_00522F30(cIGZLua5Thread *L, const char *name, float *out, int table);      // 0x5FB4E0
bool SCLuaGetInt_00522F30(cIGZLua5Thread *L, const char *name, int *out, int table);          // 0x5FB550
bool SCLuaGetRange_00522F30(cIGZLua5Thread *L, const char *name, GroupRange_00522F30 *out, int table); // 0x5FC420
bool SCLuaGetStringList_00522F30(cIGZLua5Thread *L, std::list<cRZString> &out, int idx);     // 0x5FCB70
bool SCLuaGetFloatVector_00522F30(cIGZLua5Thread *L, std::vector<float> &out, int idx);     // 0x5FC100

extern const char *kGeneratorTableName_00522F30;   // 0xB09A40

class cSC4AutomataScriptSystem_00522F30 {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual Tmpl *CreateControllerTemplate(const cRZString &name, unsigned type);   // 0x40
    virtual Tmpl *GetControllerTemplate(const cRZString &name);                     // 0x44

    bool ImportTimeOfDayCurve(int table, Tmpl *t);   // 0x51F010
    bool ImportCalendarField(int table, Tmpl *t);    // 0x51CB40
    bool Import522860(int table, Tmpl *t);           // 0x522860
    bool Import51F2A0(int table, Tmpl *t);           // 0x51F2A0
    bool Import51C5D0(int table, Tmpl *t);           // 0x51C5D0
    bool Import51CBF0(int table, Tmpl *t);           // 0x51CBF0
    bool Import51CD20(int table, Tmpl *t);           // 0x51CD20
    bool ImportGeneratorTemplates();
    __forceinline bool GetFloatOrZero(const char *name, float *out, int table) { *out = 0; return SCLuaGetFloat_00522F30(lua, name, out, table); }

    char pad_0x4[0x14];
    cIGZLua5Thread *lua;    // 0x18
};

#pragma code_seg(".text$00522F30")
bool cSC4AutomataScriptSystem_00522F30::ImportGeneratorTemplates()
{
    bool ok = true;
    SCLuaTableRef_00522F30 generators(lua, kGeneratorTableName_00522F30);
    for (generators.begin(); !generators.done; generators.next())
    {
        cRZString key(lua->ToString(-2));
        SCLuaTableRef_00522F30 entry(lua, -1);
        Tmpl *t = GetControllerTemplate(key);
        if (!t)
        {
            t = CreateControllerTemplate(key, 0x4a1628c5);
        }
        else if (t->type != 0x4a1628c5)
        {
            cRZString msg;
            msg.Sprintf("Couldn't create generator template \"%s\", it already exists of type %d!", key.ToChar(), t->type);
        }
        t->name = key;
        if (ok)
        {
            std::list<cRZString> *automata = &t->automata;
            if (SCLuaPushField_00522F30(lua, "automata", entry.ref))
            {
                SCLuaGetStringList_00522F30(lua, *automata, -1);
                lua->Pop(1);
            }
            else
            {
                automata->clear();
            }
            if (ImportTimeOfDayCurve(entry.ref, t) && ImportCalendarField(entry.ref, t) &&
                Import522860(entry.ref, t) && Import51F2A0(entry.ref, t))
            {
                int table = entry.ref;
                GetFloatOrZero("lifetime", &t->lifetime, table);
                GetFloatOrZero("delay", &t->delay, table);
                if (Import51C5D0(entry.ref, t) && Import51CBF0(entry.ref, t) && Import51CD20(entry.ref, t))
                {
                    GetFloatOrZero("exclusive_radius", &t->exclusiveRadius, entry.ref);
                    ok = true;
                }
                else
                    ok = false;
            }
            else
                ok = false;
        }
        else
            ok = false;

        if (SCLuaPushField_00522F30(lua, "radius", entry.ref))
        {
            if (lua->IsTable(-1))
            {
                std::vector<float> v;
                SCLuaGetFloatVector_00522F30(lua, v, -1);
                t->radius = v[0];
                t->radius2 = v[1];
            }
            else
            {
                float r = lua->ToNumber(-1);
                t->radius = r;
                t->radius2 = r;
            }
            lua->Pop(1);
        }
        if (SCLuaPushField_00522F30(lua, "population_pct", entry.ref))
        {
            t->populationValue = lua->ToNumber(-1);
            t->populationType = 2;
            lua->Pop(1);
        }
        else if (SCLuaPushField_00522F30(lua, "occupancy_pct", entry.ref))
        {
            t->populationValue = lua->ToNumber(-1);
            t->populationType = 1;
            lua->Pop(1);
        }
        else if (SCLuaPushField_00522F30(lua, "count", entry.ref))
        {
            t->populationValue = lua->ToNumber(-1);
            t->populationType = 0;
            lua->Pop(1);
        }
        else
        {
            t->populationValue = 0;
            t->populationType = 0;
        }
        if (!SCLuaGetInt_00522F30(lua, "max_count", &t->maxCount, entry.ref))
            t->maxCount = 0;
        SCLuaGetFloat_00522F30(lua, "rate", &t->rate, entry.ref);
        int rateScale = 0;
        SCLuaGetInt_00522F30(lua, "rate_scale", &rateScale, entry.ref);
        t->rateScale = rateScale;
        int eventID;
        if (!SCLuaGetInt_00522F30(lua, "event", &eventID, entry.ref))
            eventID = 0;
        t->eventID = eventID;
        if (!SCLuaGetFloat_00522F30(lua, "random_chance", &t->randomChance, entry.ref))
            t->randomChance = 1.0f;
        t->lifetimeCount = 0;
        SCLuaGetInt_00522F30(lua, "lifetime_count", &t->lifetimeCount, entry.ref);
        t->groupCount.min = 1;
        t->groupCount.max = 1;
        SCLuaGetRange_00522F30(lua, "group_count", &t->groupCount, entry.ref);
        unsigned priority;
        if (!SCLuaGetInt_00522F30(lua, "priority", (int *)&priority, entry.ref))
            priority = 25;
        t->priority = (unsigned char)std::min(priority, (unsigned)0xff);
    }
    lua->Pop(1);
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00522F30
