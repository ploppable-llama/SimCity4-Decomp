#include <map>
struct cIGZUnknown { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cIGZOStream_004DC7A0 : cIGZUnknown {
    virtual bool Flush();
    virtual bool SetSint8(char);
    virtual bool SetUint8(unsigned char);
    virtual bool SetSint16_004DC7A0(short);
    virtual bool SetUint16(unsigned short);
    virtual bool SetSint32(long);
    virtual bool SetUint32(unsigned long);
    virtual bool SetSint64(__int64);
    virtual bool SetUint64_004DC7A0(unsigned __int64);
    virtual bool SetFloat32_004DC7A0(float);
    virtual bool SetFloat64_004DC7A0(double);
    virtual bool SetRZCharStr_004DC7A0(void*);
    virtual bool SetGZStr_004DC7A0(void*);
    virtual bool SetGZSerializable_004DC7A0(void*);
    virtual bool SetVoid_004DC7A0(void*, unsigned long);
    virtual bool GetError();
};
struct cISerializable_004DC7A0;
bool __cdecl WriteSerializable_004DC7A0(cIGZOStream_004DC7A0*, cISerializable_004DC7A0*);
struct ZKey_004DC7A0 { bool a, b; bool operator<(const ZKey_004DC7A0& o) const { return a < o.a || (a == o.a && b < o.b); } };
typedef std::map<ZKey_004DC7A0, unsigned long> ZMap_004DC7A0;
struct ZoneMgr_004DC7A0 {
    char pad_u1[0x14];
    cISerializable_004DC7A0* obj14; cISerializable_004DC7A0* obj18; cISerializable_004DC7A0* obj1c; cISerializable_004DC7A0* obj20; cISerializable_004DC7A0* obj24;
    char pad_0x28[0x40 - 0x28];
    cISerializable_004DC7A0* obj40;
    long a44[16]; long a84[16]; long ac4[16];
    long v104, v108, v10c, v110;
    long a114[16]; long a154[16];
    char pad_0x194[0x1d8 - 0x194];
    __int64 q1d8[16]; __int64 q258[16];
    unsigned long u2d8[16]; unsigned long u318[16];
    bool b358;
    ZMap_004DC7A0 m35c;
    ZMap_004DC7A0 m368;
    bool Write(cIGZOStream_004DC7A0* s);
};
#pragma code_seg(".text$004DC7A0")
bool ZoneMgr_004DC7A0::Write(cIGZOStream_004DC7A0* s)
{
    int i;
    s->SetUint16(1);
    WriteSerializable_004DC7A0(s, obj40);
    for (i = 0; i < 16; i++) s->SetSint32(a44[i]);
    for (i = 0; i < 16; i++) s->SetSint32(a84[i]);
    for (i = 0; i < 16; i++) s->SetSint32(ac4[i]);
    s->SetSint32(v104);
    s->SetSint32(v108);
    s->SetSint32(v10c);
    s->SetSint32(v110);
    for (i = 0; i < 16; i++) s->SetSint32(a114[i]);
    for (i = 0; i < 16; i++) s->SetSint32(a154[i]);
    for (i = 0; i < 16; i++) s->SetSint64(q1d8[i]);
    for (i = 0; i < 16; i++) s->SetSint64(q258[i]);
    for (i = 0; i < 16; i++) s->SetUint32(u2d8[i]);
    for (i = 0; i < 16; i++) s->SetUint32(u318[i]);
    s->SetUint8(b358);
    s->SetUint32(m35c.size());
    for (ZMap_004DC7A0::iterator it = m35c.begin(); it != m35c.end(); ++it)
    {
        unsigned long v = (*it).second;
        s->SetSint8((*it).first.a);
        s->SetSint8((*it).first.b);
        s->SetUint32(v);
    }
    s->SetUint32(m368.size());
    for (ZMap_004DC7A0::iterator jt = m368.begin(); jt != m368.end(); ++jt)
    {
        unsigned long v = (*jt).second;
        s->SetSint8((*jt).first.a);
        s->SetSint8((*jt).first.b);
        s->SetUint32(v);
    }
    WriteSerializable_004DC7A0(s, obj14);
    WriteSerializable_004DC7A0(s, obj18);
    WriteSerializable_004DC7A0(s, obj1c);
    WriteSerializable_004DC7A0(s, obj20);
    WriteSerializable_004DC7A0(s, obj24);
    return s->GetError() == 0;
}
// submitted: wave17-b; model claude-opus-5-5
