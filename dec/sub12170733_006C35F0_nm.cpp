#include <map>
#include <list>

class cIGZIStream_006C35F0
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Skip(unsigned long bytes);
    virtual bool GetSint8(char *value);                 // +0x10
    virtual bool GetUint8(unsigned char *value);        // +0x14
    virtual bool GetSint16(short *value);               // +0x18
    virtual bool GetUint16(unsigned short *value);      // +0x1c
    virtual bool GetSint32(long *value);                // +0x20
    virtual bool GetUint32(unsigned long *value);       // +0x24
    virtual bool GetSint64(__int64 *value);
    virtual bool GetUint64(unsigned __int64 *value);
    virtual bool GetFloat32(float *value);              // +0x30
    virtual bool GetFloat64(double *value);
    virtual bool GetRZString(void *value);
    virtual bool GetGZString(void *value);
    virtual bool GetGZSerializable(void *value);
    virtual bool GetVoid(void *data, unsigned long size);
    virtual bool GetError();                            // +0x48
};

class cIGZUnknown_006C35F0
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
};

// main interface of the lot (vtable at this-4); only the slots used here are named
class cISC4Lot_006C35F0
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
    virtual void SetZoned(int value);                   // +0xb0
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
    virtual void SetHistorical(int value);              // +0x10c
    virtual void vfn_0x110();
    virtual void SetWealth(int value);                  // +0x114
};

cIGZIStream_006C35F0 *__cdecl ReadBool_006C35F0(cIGZIStream_006C35F0 *stream, void *value);
bool __cdecl ReadGZSerializable_006C35F0(cIGZIStream_006C35F0 *stream, unsigned long iid, void *object, int flags);
void __cdecl RZSTLFree_006C35F0(void *p);

struct cSCPropertyHolder_006C35F0
{
    char pad[1];
    char Read(cIGZIStream_006C35F0 *stream);
};

struct ByteVector_006C35F0
{
    unsigned char *start, *finish, *end_of_storage;
    ByteVector_006C35F0() : start(0), finish(0), end_of_storage(0) {}
    ByteVector_006C35F0(const ByteVector_006C35F0 &o);
    ~ByteVector_006C35F0() { if (start) RZSTLFree_006C35F0(start); }
};

struct cSC4TripData_006C35F0
{
    ByteVector_006C35F0 path0;
    ByteVector_006C35F0 path1;
    unsigned long time;
    unsigned char c0, c1, c2, c3;
    unsigned short s0, s1;
    float length;
    unsigned long dest;
    char Read(cIGZIStream_006C35F0 *stream);
};

typedef std::map<unsigned long, unsigned short> CapacityMap_006C35F0;

struct CapacityMapVector_006C35F0
{
    CapacityMap_006C35F0 *start, *finish, *end_of_storage;
    void resize(unsigned n);
};

class cSC4Lot_006C35F0
{
public:
    char Read(cIGZIStream_006C35F0 *stream);

    void *vtable;                    // +0x00 (serializable)
    cSCPropertyHolder_006C35F0 properties; // +0x04
    char pad_0x05[0x1c - 5];
    unsigned char rect[4];           // +0x1c
    float f20, f24, f28;             // +0x20
    unsigned long i2c;               // +0x2c
    int pad_0x30;
    unsigned long i34, i38;          // +0x34
    char pad_0x3c[0x48 - 0x3c];
    void *occupant;                  // +0x48
    cIGZUnknown_006C35F0 *config;    // +0x4c
    CapacityMapVector_006C35F0 capacities; // +0x50
    CapacityMap_006C35F0 jobs;       // +0x5c
    float f68, f6c, f70;             // +0x68
    bool loaded;                     // +0x74
    unsigned char b75, b76, b77, b78, b79, b7a, b7b, b7c, b7d, b7e, b7f;
    std::list<cSC4TripData_006C35F0> trips; // +0x80
    unsigned char b84;               // +0x84
};

__forceinline unsigned char ReadSint32Byte(cIGZIStream_006C35F0 *stream)
{
    long t;
    stream->GetSint32(&t);
    return (unsigned char)t;
}
#pragma code_seg(".text$006C35F0")
char cSC4Lot_006C35F0::Read(cIGZIStream_006C35F0 *stream)
{
    unsigned short version;
    loaded = true;
    stream->GetUint16(&version);
    if (version > 8)
        return false;
    stream->GetUint32(&i2c);
    stream->GetUint8(&b75);
    if (version < 6)
    {
        long v[4];
        stream->GetSint32(&v[0]);
        stream->GetSint32(&v[1]);
        stream->GetSint32(&v[2]);
        stream->GetSint32(&v[3]);
        rect[0] = (unsigned char)v[0];
        rect[2] = (unsigned char)v[2];
        rect[1] = (unsigned char)v[1];
        rect[3] = (unsigned char)v[3];
    }
    else
    {
        unsigned char *q = rect;
        stream->GetUint8(q);
        stream->GetUint8(q + 1);
        stream->GetUint8(q + 2);
        stream->GetUint8(q + 3);
    }
    if (version < 6)
    {
        b76 = ReadSint32Byte(stream);
        b77 = ReadSint32Byte(stream);
    }
    else
    {
        stream->GetUint8(&b76);
        stream->GetUint8(&b77);
    }
    stream->GetFloat32(&f20);
    stream->GetFloat32(&f28);
    stream->GetFloat32(&f24);
    if (version < 6)
    {
        b78 = ReadSint32Byte(stream);
        b79 = ReadSint32Byte(stream);
    }
    else
    {
        stream->GetUint8(&b78);
        stream->GetUint8(&b79);
    }
    stream->GetUint8(&b7a);
    stream->GetUint8(&b7b);
    stream->GetUint8(&b7c);
    stream->GetUint8(&b7d);
    unsigned char e;
    stream->GetUint8(&e);
    b7e = e;
    if (version < 6)
    {
        int t;
        ReadBool_006C35F0(stream, &t);
        cISC4Lot_006C35F0 *lot = reinterpret_cast<cISC4Lot_006C35F0 *>(reinterpret_cast<char *>(this) - 4);
        lot->SetWealth(t);
    }
    stream->GetUint32(&i34);
    stream->GetUint32(&i38);
    if (version < 6)
    {
        int w;
        ReadBool_006C35F0(stream, &w);
        cISC4Lot_006C35F0 *lot = reinterpret_cast<cISC4Lot_006C35F0 *>(reinterpret_cast<char *>(this) - 4);
        unsigned char *flags = reinterpret_cast<unsigned char *>(lot) + 0x79;
        char wf = (char)w;
        unsigned char fl;
        if (wf)
            fl = *flags | 8;
        else
            fl = *flags & 0xf7;
        *flags = fl;
        ReadBool_006C35F0(stream, &w);
        lot->SetHistorical(w);
        ReadBool_006C35F0(stream, &w);
        lot->SetZoned(w);
    }
    stream->GetUint8(&b7f);
    ReadGZSerializable_006C35F0(stream, 0x6a233069, &occupant, 0);
    if (config)
    {
        cIGZUnknown_006C35F0 *old = config;
        config = 0;
        old->Release();
    }
    ReadGZSerializable_006C35F0(stream, 0xe818fced, &config, 0);

    unsigned char n;
    stream->GetUint8(&n);
    capacities.resize(n);
    for (int i = 0; i < n; i++)
    {
        unsigned char c;
        stream->GetUint8(&c);
        for (int j = 0; j < c; j++)
        {
            unsigned long key;
            unsigned short value;
            stream->GetUint32(&key);
            stream->GetUint16(&value);
            capacities.start[i][key] = value;
        }
    }
    unsigned char c2;
    stream->GetUint8(&c2);
    for (int k = 0; k < c2; k++)
    {
        unsigned long key;
        unsigned short value;
        stream->GetUint32(&key);
        stream->GetUint16(&value);
        jobs[key] = value;
    }
    stream->GetFloat32(&f68);
    stream->GetFloat32(&f6c);
    stream->GetFloat32(&f70);
    properties.Read(stream);
    if (version > 6)
    {
        unsigned long count;
        stream->GetUint32(&count);
        for (unsigned long j = 0; j < count; j++)
        {
            cSC4TripData_006C35F0 trip;
            if (!trip.Read(stream))
                return false;
            trips.push_back(trip);
        }
    }
    if (version > 7)
        stream->GetUint8(&b84);
    return !stream->GetError();
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006C35F0
// cleaner: real std::map/std::list<cSC4TripData> rewrite with named stream slots
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006C35F0
