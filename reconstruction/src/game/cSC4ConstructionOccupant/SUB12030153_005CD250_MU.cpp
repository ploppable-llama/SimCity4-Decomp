#include <list>
#include <vector>

class cIGZPersistDBSerialRecord_005CD250;
class cISC4DBSerialized_005CD250 { public: virtual void Dummy(); };
class cIGZOStream_005CD250 {
public:
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual bool Flush();
    virtual bool SetSint8(unsigned char v);
    virtual bool SetUint8(unsigned char v);
    virtual bool SetSint16_005CD250(short v);
    virtual bool SetUint16(unsigned short v);
    virtual bool SetSint32_005CD250(long v);
    virtual bool SetUint32(unsigned long v);
    virtual bool SetSint64_005CD250(__int64 v);
    virtual bool SetUint64_005CD250(unsigned __int64 v);
    virtual bool SetFloat32(float v);
    virtual bool SetFloat64_005CD250(double v);
    virtual bool SetRZCharStr_005CD250(void*);
    virtual bool SetGZStr_005CD250(void*);
    virtual bool SetGZSerializable_005CD250(void*);
    virtual bool SetVoid_005CD250(const void*, unsigned long);
    virtual bool GetError();
};

void WriteObject_005CD250(cIGZOStream_005CD250 *s, void *p);                 // 005D99A0
void WriteBool_005CD250(cIGZOStream_005CD250 *s, bool b);                    // 005D9FD0
void WriteRect_005CD250(cIGZOStream_005CD250 *s, void *r);                   // 005DA8C0
void WriteBox_005CD250(cIGZOStream_005CD250 *s, void *r);                    // 005DA600
void WriteVec_005CD250(cIGZOStream_005CD250 *s, void *r);                    // 005DA580

struct ObjA_005CD250 { int a0; };
struct ObjB_005CD250 { int b0; };
struct ObjAB_005CD250 : ObjA_005CD250, ObjB_005CD250 { };
struct Obj16_005CD250 { int x[4]; };
struct ObjX_005CD250 : Obj16_005CD250, ObjB_005CD250 { };
struct Entry_005CD250 { bool a; bool b; void *obj; };

class Occupant_005CD250 {
public:
    bool WriteBase_005CD250(cIGZOStream_005CD250 *s);                        // 005E8CD0
    bool Write(cIGZOStream_005CD250 *s);

    char pad_0xad0[0x5c];
    void *obj5c;
    void *obj60;
    char rect64[0x38];
    char box9c[0x18];
    char boxb4[0x44];
    int   flagf8;
    char vecfc[0x1c];
    bool b118; char pad_0xad119[3];
    std::list<void*> l11c;
    std::list<void*> l120;
    std::vector<ObjAB_005CD250*> v124;
    ObjX_005CD250 *p130;
    bool b134; char pad_0xad135[3];
    unsigned long u138, u13c, u140, u144, u148;
    float f14c, f150;
    unsigned long u154, u158, u15c, u160, u164;
    bool b168; char pad_0xad169[3];
    float f16c, f170;
    bool b174; char pad_0xad175[3];
    unsigned long u178, u17c;
    float f180, f184;
    std::list<Entry_005CD250> l188;
};

#pragma code_seg(".text$005CD250")
bool Occupant_005CD250::Write(cIGZOStream_005CD250 *s)
{
    s->SetUint16(5);
    if (WriteBase_005CD250(s))
    {
        WriteObject_005CD250(s, obj5c);
        WriteObject_005CD250(s, obj60);
        WriteRect_005CD250(s, rect64);
        WriteBox_005CD250(s, box9c);
        WriteBox_005CD250(s, boxb4);
        WriteBool_005CD250(s, flagf8 != 0);
        WriteVec_005CD250(s, vecfc);

        s->SetUint32(l11c.size());
        for (std::list<void*>::iterator i = l11c.begin(); i != l11c.end(); ++i)
            WriteObject_005CD250(s, *i);

        s->SetUint32(l120.size());
        for (std::list<void*>::iterator j = l120.begin(); j != l120.end(); ++j)
            WriteObject_005CD250(s, *j);

        s->SetUint32(v124.size());
        for (std::vector<ObjAB_005CD250*>::iterator k = v124.begin(); k != v124.end(); ++k)
            WriteObject_005CD250(s, static_cast<ObjB_005CD250*>(*k));

        WriteObject_005CD250(s, static_cast<ObjB_005CD250*>(p130));
        s->SetSint8(b134);
        s->SetUint32(u138);
        s->SetUint32(u13c);
        s->SetUint32(u140);
        s->SetUint32(u144);
        s->SetUint32(u148);
        s->SetFloat32(f14c);
        s->SetFloat32(f150);
        s->SetUint32(u154);
        s->SetUint32(u158);
        s->SetUint32(u15c);
        s->SetUint32(u160);
        s->SetUint32(u164);
        s->SetSint8(b168);
        s->SetFloat32(f16c);
        s->SetFloat32(f170);
        WriteBool_005CD250(s, b174);
        s->SetUint32(u178);
        s->SetUint32(u17c);
        s->SetFloat32(f180);
        s->SetFloat32(f184);
        s->SetUint8(b118);

        s->SetUint32(l188.size());
        std::list<Entry_005CD250>::iterator end = l188.end();
        for (std::list<Entry_005CD250>::iterator e = l188.begin(); e != end; ++e)
        {
            WriteBool_005CD250(s, e->a);
            WriteBool_005CD250(s, e->b);
            WriteObject_005CD250(s, e->obj);
        }
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
