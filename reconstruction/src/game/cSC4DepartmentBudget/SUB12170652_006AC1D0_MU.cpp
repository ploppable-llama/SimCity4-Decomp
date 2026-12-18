#include <map>
#include <set>
#include <string>

struct __declspec(novtable) cIGZString_006AC1D0_006AC1D0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString_006AC1D0_006AC1D0 : public cIGZString_006AC1D0_006AC1D0, public std::string {
public:
    cRZString_006AC1D0_006AC1D0() : refCount(0) {}
    virtual ~cRZString_006AC1D0_006AC1D0() {}
    cRZString_006AC1D0_006AC1D0& operator=(const cRZString_006AC1D0_006AC1D0& s) { std::string::operator=(s); return *this; }
    unsigned refCount;
};
class cSLString_006AC1D0_006AC1D0 : public cRZString_006AC1D0_006AC1D0 {
public:
    cSLString_006AC1D0_006AC1D0(unsigned long group, unsigned long instance, bool load);
    unsigned long type_, group_, instance_;
};

class cIGZIStream_006AC1D0_006AC1D0
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Skip(unsigned long bytes);
    virtual bool GetSint8_006AC1D0(char *value);                 // +0x10
    virtual bool GetUint8_006AC1D0(unsigned char *value);        // +0x14
    virtual bool GetSint16_006AC1D0(short *value);               // +0x18
    virtual bool GetUint16(unsigned short *value);      // +0x1c
    virtual bool GetSint32_006AC1D0(long *value);                // +0x20
    virtual bool GetUint32(unsigned long *value);       // +0x24
    virtual bool GetSint64(__int64 *value);             // +0x28
    virtual bool GetUint64_006AC1D0(unsigned __int64 *value);
    virtual bool GetFloat32(float *value);              // +0x30
    virtual bool GetFloat64_006AC1D0(double *value);
    virtual bool GetRZString_006AC1D0(void *value);
    virtual bool GetGZString(cIGZString_006AC1D0_006AC1D0 &value); // +0x3c
    virtual bool GetGZSerializable_006AC1D0(void *value);
    virtual bool GetVoid_006AC1D0(void *data, unsigned long size);
    virtual bool GetError();                            // +0x48
};

class cISC4Demand_006AC1D0_006AC1D0
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual unsigned long GetID();                      // +0x0c
};

cIGZIStream_006AC1D0_006AC1D0 *__cdecl ReadBool_006AC1D0_006AC1D0(cIGZIStream_006AC1D0_006AC1D0 *stream, bool *value);
bool __cdecl ReadGZSerializable_006AC1D0_006AC1D0(cIGZIStream_006AC1D0_006AC1D0 *stream, unsigned long iid, void *object, int flags);

struct sHolder_006AC1D0_006AC1D0
{
    void *holder;
    unsigned long value;
    bool operator<(const sHolder_006AC1D0_006AC1D0 &o) const { return holder < o.holder || (!(o.holder < holder) && value < o.value); }
};

typedef std::map<unsigned long, cISC4Demand_006AC1D0_006AC1D0 *> DemandMap_006AC1D0_006AC1D0;
typedef std::set<sHolder_006AC1D0_006AC1D0> HolderSet_006AC1D0_006AC1D0;

#pragma pack(push, 4)
class cSC4DepartmentBudget_006AC1D0_006AC1D0
{
public:
    bool Read(cIGZIStream_006AC1D0_006AC1D0 *stream);

    void *vtable;
    bool active;                     // +0x04
    char pad_0x08[4];
    unsigned long budgetItem;        // +0x0c
    cRZString_006AC1D0_006AC1D0 name;         // +0x10
    unsigned long nameInstance;      // +0x24
    unsigned long nameGroup;         // +0x28
    unsigned long type;              // +0x2c
    float rate;                      // +0x30
    float maxRate;                   // +0x34
    char pad_0x38[4];
    __int64 expense;                 // +0x3c
    bool locked;                     // +0x44
    DemandMap_006AC1D0_006AC1D0 demands;      // +0x48
    HolderSet_006AC1D0_006AC1D0 holders;      // +0x54
};
#pragma pack(pop)

#pragma code_seg(".text$006AC1D0")
bool cSC4DepartmentBudget_006AC1D0_006AC1D0::Read(cIGZIStream_006AC1D0_006AC1D0 *stream)
{
    unsigned short version;
    stream->GetUint16(&version);
    if (version > 10)
        return false;

    ReadBool_006AC1D0_006AC1D0(stream, &active);
    stream->GetUint32(&budgetItem);
    stream->GetGZString(name);
    stream->GetUint32(&type);
    if (version >= 10)
    {
        float value;
        stream->GetFloat32(&value);
        rate = value;
        stream->GetFloat32(&value);
        maxRate = value;
    }
    else
    {
        float value;
        stream->GetFloat32(&value);
        rate = value * 0.01f;
        stream->GetFloat32(&value);
        maxRate = value * 0.01f;
    }
    stream->GetSint64(&expense);
    ReadBool_006AC1D0_006AC1D0(stream, &locked);

    unsigned long count;
    unsigned long i;
    stream->GetUint32(&count);
    for (i = 0; i < count; i++)
    {
        cISC4Demand_006AC1D0_006AC1D0 *demand;
        ReadGZSerializable_006AC1D0_006AC1D0(stream, 0xaa313c9f, &demand, 0);
        demands[demand->GetID()] = demand;
    }

    stream->GetUint32(&count);
    for (i = 0; i < count; i++)
    {
        void *holder;
        ReadGZSerializable_006AC1D0_006AC1D0(stream, 0x25216283, &holder, 0);
        unsigned long value;
        stream->GetUint32(&value);
        sHolder_006AC1D0_006AC1D0 entry;
        entry.holder = holder;
        entry.value = value;
        holders.insert(entry);
    }

    stream->GetUint32(&nameInstance);
    stream->GetUint32(&nameGroup);
    if (nameInstance && nameGroup)
        name = cSLString_006AC1D0_006AC1D0(nameGroup, nameInstance, true);

    return !stream->GetError();
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
