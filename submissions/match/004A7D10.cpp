// cSC4RegionalCity::Write(cIGZOStream&) const (004A7D10): `this` arrives as the cIGZSerializable subobject (+8).
#include <map>
#include <list>
#include <vector>

typedef unsigned int uint32;

struct cIGZString;
struct cIGZOStream {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void SetSint8(bool v);                     // +0x10
    virtual void SetUint8(unsigned char v);            // +0x14
    virtual void vfn_0x18();
    virtual void SetUint16(int v);                     // +0x1c
    virtual void SetSint32(uint32 v);                  // +0x20
    virtual void SetUint32(uint32 v);                  // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void SetFloat32(float v);                  // +0x30
    virtual void SetFloat64(double v);                 // +0x34
    virtual void vfn_0x38();
    virtual void SetGZStr(const void *s);              // +0x3c
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool GetError();                           // +0x48
};
cIGZOStream &operator<<(cIGZOStream &s, bool v);       // 005D9FD0

struct cIGZSerializable {
    virtual void vfn_0x00(); virtual void vfn_0x04();
    virtual void Release();                            // +0x08
    virtual bool Write(cIGZOStream *s);                // +0x0c
};
struct cIGZUnknown {
    virtual bool QueryInterface(uint32 iid, void **out);
};

struct cS3DVector3 { float x, y, z; };
struct NeighborConnection { uint32 type; uint32 a; uint32 b; bool flag; };
struct cTrendRecord { double a, b, c, d, e; };

typedef std::map<uint32, uint32> CountMap;
typedef std::list<cIGZUnknown *> UnknownList;

struct cSC4RegionalCityData {
    int pad_0x00[3];
    uint32 u0c, u10, u14, u18, u1c, u20, u24;
    float f28;
    bool b2c;
    char pad_0x2d[3];
    unsigned char b30;
    char pad_0x31[3];
    CountMap m34;
    CountMap m40;
    CountMap m4c;
    float a58[12];
    UnknownList l88;
    std::vector<NeighborConnection> v8c;
    bool b98;
    uint32 u9c, ua0, ua4, ua8, uac, ub0;
    char pad_0xb4[0x14];
    char sc8[0x14], sdc[0x14], sf0[0x14], s104[0x14], s118[0x14], s12c[0x14];
    float f140, f144, f148;
    char s14c[0x14];
    unsigned char b160;
    char pad_0x161[3];
    uint32 u164;
    double d168, d170;
    std::map<uint32, cTrendRecord> m178;
    UnknownList l184;
    UnknownList l188;
    std::map<uint32, std::vector<cS3DVector3> > m18c;
    bool Write(cIGZOStream *s);
};

#pragma code_seg(".text$004A7D10")
bool cSC4RegionalCityData::Write(cIGZOStream *s)
{
    s->SetUint16(0xd);
    s->SetSint32(u0c);
    s->SetSint32(u10);
    s->SetSint32(u14);
    s->SetSint32(u18);
    s->SetSint32(u1c);
    s->SetSint32(u20);
    s->SetSint32(u24);
    s->SetFloat32(f28);
    s->SetSint8(b2c);
    s->SetUint8(b30);
    *s << b98;
    s->SetUint32(u9c);
    s->SetSint32(ua0);
    s->SetSint32(ua4);
    s->SetSint32(ua8);
    s->SetSint32(uac);
    s->SetUint32(ub0);
    s->SetUint8(b160);
    s->SetGZStr(sc8);
    s->SetGZStr(sdc);
    s->SetGZStr(sf0);
    s->SetGZStr(s104);
    s->SetGZStr(s14c);
    s->SetGZStr(s118);
    s->SetGZStr(s12c);
    s->SetFloat32(f140);
    s->SetFloat32(f144);
    s->SetFloat32(f148);
    s->SetSint32(u164);

    s->SetUint32(m34.size());
    for (CountMap::iterator it = m34.begin(); it != m34.end(); ++it) {
        uint32 count = it->second;
        s->SetUint32(it->first);
        s->SetSint32(count);
    }
    s->SetUint32(m40.size());
    for (CountMap::iterator it2 = m40.begin(); it2 != m40.end(); ++it2) {
        uint32 count2 = it2->second;
        s->SetUint32(it2->first);
        s->SetSint32(count2);
    }
    s->SetUint32(m4c.size());
    for (CountMap::iterator it3 = m4c.begin(); it3 != m4c.end(); ++it3) {
        uint32 count3 = it3->second;
        s->SetUint32(it3->first);
        s->SetSint32(count3);
    }

    s->SetUint32(12);
    for (int i = 0; i < 12; i++)
        s->SetFloat32(a58[i]);

    UnknownList::iterator li = l88.begin(), lend = l88.end();
    s->SetUint32(l88.size());
    for (; li != lend; ++li) {
        cIGZSerializable *ser = 0;
        if ((*li)->QueryInterface(0xe4fda3d4, (void **)&ser))
            ser->Write(s);
        if (ser)
            ser->Release();
    }

    s->SetUint32(v8c.size());
    for (std::vector<NeighborConnection>::iterator vi = v8c.begin(); vi != v8c.end(); ++vi) {
        s->SetUint32(vi->type);
        s->SetSint32(vi->a);
        s->SetSint32(vi->b);
        *s << vi->flag;
    }

    s->SetFloat64(d168);
    s->SetFloat64(d170);

    std::map<uint32, cTrendRecord>::iterator ti = m178.begin();
    s->SetSint32(m178.size());
    for (; ti != m178.end(); ++ti) {
        s->SetSint32(ti->first);
        s->SetFloat64(ti->second.a);
        s->SetFloat64(ti->second.b);
        s->SetFloat64(ti->second.d);
        s->SetFloat64(ti->second.c);
        s->SetFloat64(ti->second.e);
    }

    UnknownList::iterator li2 = l184.begin();
    s->SetSint32(l184.size());
    while (li2 != l184.end()) {
        cIGZUnknown *obj = *li2;
        cIGZSerializable *ser = 0;
        obj->QueryInterface(0xe4fda3d4, (void **)&ser);
        ser->Write(s);
        ++li2;
        if (ser)
            ser->Release();
    }
    s->SetSint32(l188.size());
    UnknownList::iterator li3 = l188.begin();
    while (li3 != l188.end()) {
        cIGZUnknown *obj = *li3;
        cIGZSerializable *ser = 0;
        obj->QueryInterface(0xe4fda3d4, (void **)&ser);
        ser->Write(s);
        ++li3;
        if (ser)
            ser->Release();
    }
    s->SetUint32(m18c.size());

    std::map<uint32, std::vector<cS3DVector3> >::iterator pend = m18c.end();
    for (std::map<uint32, std::vector<cS3DVector3> >::iterator pi = m18c.begin(); pi != pend; ++pi) {
        s->SetUint32(pi->first);
        s->SetUint32(pi->second.size());
        for (std::vector<cS3DVector3>::iterator p = pi->second.begin(), pe = pi->second.end(); p != pe; ++p) {
            s->SetFloat32(p->x);
            s->SetFloat32(p->y);
            s->SetFloat32(p->z);
        }
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: noratheexplora
