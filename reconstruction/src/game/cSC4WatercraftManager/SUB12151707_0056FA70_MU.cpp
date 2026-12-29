#include <vector>
#include <hash_map>
#include <hash_set>
typedef unsigned int uint; typedef unsigned short ushort; typedef unsigned char uchar;
class cIGZOStream_0056FA70 {
public:
    virtual bool QueryInterface(uint, void**);
    virtual uint AddRef();
    virtual uint Release();
    virtual bool Flush();
    virtual bool SetUserData_0056FA70(void*);
    virtual void* GetUserData_0056FA70();
    virtual bool SetSint16(short);
    virtual bool SetUint16(ushort);
    virtual bool SetSint32(uint);
    virtual bool SetUint32_0056FA70(int);
    virtual bool SetUint64_0056FA70(void*);
    virtual bool SetSint64_0056FA70(void*);
    virtual bool SetFloat32_0056FA70(float);
    virtual bool SetFloat64_0056FA70(double);
    virtual bool SetRZCharStr_0056FA70(const char*);
    virtual bool SetGZStr_0056FA70(void*);
    virtual bool SetGZSerializable_0056FA70(void*);
    virtual bool SetVoid_0056FA70(const void*, uint);
    virtual bool GetError();
};
bool WriteKey_0056FA70(cIGZOStream_0056FA70* s, uint v);          // 0x005D99A0
void WriteByte_0056FA70(cIGZOStream_0056FA70* s, uchar v);        // 0x005D9FD0
void WriteVec_0056FA70(cIGZOStream_0056FA70* s, const void* v);   // 0x005DADA0

struct Ent_0056FA70 { int p0; uint a; uint b; int mode; ushort w10, w12, w14, w16; uchar b18; ushort w1a, w1c; ushort p1e; char v20[0xc]; char v2c[0x10]; };
struct Group_0056FA70 { int p8, pc; std::vector<Ent_0056FA70> ents; uint val; };
typedef std::hash_map<uint, Group_0056FA70> GroupMap_0056FA70;
typedef std::hash_map<uint, uint> UMap_0056FA70;
typedef std::hash_set<uint> USet_0056FA70;

struct cSC4WatercraftManager_0056FA70 {
    char p0[0xa84];
    GroupMap_0056FA70 groups;
    UMap_0056FA70 map1;
    USet_0056FA70 set2;
    bool WriteBase_0056FA70(cIGZOStream_0056FA70* s);   // 0x0050CB80
    int Write(cIGZOStream_0056FA70* s);
};
#pragma code_seg(".text$0056FA70")
int cSC4WatercraftManager_0056FA70::Write(cIGZOStream_0056FA70* s)
{
    s->SetUint16(6);
    if (WriteBase_0056FA70(s)) {
        s->SetSint32(map1.size());
        for (UMap_0056FA70::iterator it = map1.begin(); it != map1.end(); ++it) {
            uint k = (*it).first;
            uint v = (*it).second;
            WriteKey_0056FA70(s, k);
            WriteKey_0056FA70(s, v);
        }
        s->SetSint32(set2.size());
        for (USet_0056FA70::const_iterator it2 = set2.begin(); it2 != set2.end(); ++it2)
            WriteKey_0056FA70(s, *it2);
        s->SetSint32(groups.size());
        for (GroupMap_0056FA70::iterator g = groups.begin(); g != groups.end(); ++g) {
            WriteKey_0056FA70(s, (*g).first);
            WriteKey_0056FA70(s, (*g).second.val);
            s->SetSint32((*g).second.ents.size());
            for (std::vector<Ent_0056FA70>::iterator e = (*g).second.ents.begin(); e != (*g).second.ents.end(); ++e) {
                WriteKey_0056FA70(s, e->a);
                WriteKey_0056FA70(s, e->b);
                int v = -1;
                switch (e->mode) {
                case 0: v = 0; break;
                case 1: v = 1; break;
                }
                s->SetSint32(v);
                s->SetUint16(e->w10);
                s->SetUint16(e->w12);
                s->SetUint16(e->w14);
                s->SetUint16(e->w16);
                WriteByte_0056FA70(s, e->b18);
                s->SetSint16(e->w1a);
                s->SetSint16(e->w1c);
                WriteVec_0056FA70(s, e->v20);
                WriteVec_0056FA70(s, e->v2c);
            }
        }
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0056FA70
// submitted: ploppable-llama; model claude-opus-5-5
