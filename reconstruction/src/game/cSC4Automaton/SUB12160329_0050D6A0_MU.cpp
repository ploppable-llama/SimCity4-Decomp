#include <string>
#include <map>
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cIGZStringNV_0050D6A0_0050D6A0
{
public:
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
class cRZString : public cIGZStringNV_0050D6A0_0050D6A0, public std::string
{
public:
    unsigned refCount;
};
struct Auto_0050D6A0_0050D6A0 {
    V1 V1 V1
    virtual void SetA(int);
    virtual void SetB(int);
    virtual bool IsA();
    V4 V4 V1 V1 V1
    virtual bool Has(int);
};
struct Entry_0050D6A0_0050D6A0 { Auto_0050D6A0_0050D6A0 *obj; int x; cRZString name; };
typedef std::map<cRZString, Entry_0050D6A0_0050D6A0> EntryMap_0050D6A0_0050D6A0;
typedef std::hash_map<unsigned char, cRZString> NameMap_0050D6A0_0050D6A0;
struct Group_0050D6A0_0050D6A0 { char pad_0x0[0x70]; NameMap_0050D6A0_0050D6A0 names; };
struct Flags_0050D6A0_0050D6A0 { char pad_0x0[0x205]; char on[256]; };
struct Mgr_0050D6A0_0050D6A0 {
    V16 V16 V16 V4 V4 V1
    virtual Flags_0050D6A0_0050D6A0 *Get(int);
    V4 V4 V1
    virtual Group_0050D6A0_0050D6A0 *GetGroup_0050D6A0();
    char pad_0x4[0x194 - 4];
    EntryMap_0050D6A0_0050D6A0 entries;
    void Update();
};
__forceinline bool SameName_0050D6A0_0050D6A0(const cRZString *a, const Entry_0050D6A0_0050D6A0 *e) { return *static_cast<const std::string *>(a) == *static_cast<const std::string *>(&e->name); }
#pragma code_seg(".text$0050D6A0")
void Mgr_0050D6A0_0050D6A0::Update()
{
    Flags_0050D6A0_0050D6A0 *a = Get(0x10);
    Flags_0050D6A0_0050D6A0 *flags = 0;
    if (a)
        flags = a;
    NameMap_0050D6A0_0050D6A0::const_iterator e;
    Group_0050D6A0_0050D6A0 *g = GetGroup_0050D6A0();
    const NameMap_0050D6A0_0050D6A0 *names = 0;
    if (g)
    {
        names = &g->names;
        if (!names->size())
            names = 0;
        else
            e = names->end();
    }
    EntryMap_0050D6A0_0050D6A0::iterator it, end;
    for (it = entries.begin(), end = entries.end(); it != end; ++it)
    {
        Auto_0050D6A0_0050D6A0 *o = (*it).second.obj;
        if (o)
        {
            bool flag = !o->Has(8);
            if (names)
            {
                NameMap_0050D6A0_0050D6A0::const_iterator hi;
                for (hi = names->begin(); hi != e; ++hi)
                {
                    if (SameName_0050D6A0_0050D6A0(&(*hi).second, &(*it).second))
                    {
                        flag = false;
                        if (flags && flags->on[(*hi).first])
                            flag = true;
                    }
                }
            }
            if (flag)
            {
                if (!(*it).second.obj->IsA())
                    (*it).second.obj->SetA(1);
            }
            else
                (*it).second.obj->SetB(0);
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
