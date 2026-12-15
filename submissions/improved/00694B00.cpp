#include <map>
#include <set>
#include <list>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct __declspec(novtable) cIGZString { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    unsigned refCount;
};
class cSLString : public cRZString {
public:
    cSLString(unsigned group, unsigned instance, int flag);
    unsigned group_, instance_, flag_;
};
struct Stream650 {
    V4 V1 V1 V1
    virtual bool GetUint16(unsigned short* v);
    virtual bool GetSint32(int* v);
    virtual bool GetUint32(unsigned long* v);
    virtual bool GetFloat64(double* v);
    V1
    virtual bool GetFloat32(float* v);
    V1 V1
    virtual bool GetString(cIGZString& s);
    V1 V1
    virtual bool GetError();
};
struct cISC4Demand;
bool __cdecl ReadGZSerialization650(Stream650* s, unsigned iid, cISC4Demand** out, int flags);
struct BudgetRow { float a, b; double month[12]; double c, d, e; };
struct BudgetItem { int a, b; double c, d, e, f, g, h; };
struct BudgetGroup {
    int a;
    cRZString name;
    struct D1 { double v; } d0, d1;
    std::set<unsigned long> ids;
};
typedef std::map<unsigned long, cISC4Demand*> DemandMap;
typedef std::map<unsigned long, BudgetGroup> GroupMap;
struct Budget650 {
    char p0[0xc];
    bool loaded;
    char p0d[0x20 - 0xd];
    double v20, v28, v30;
    char p38[0x4c - 0x38];
    DemandMap demands;
    GroupMap groups;
    int p64;
    BudgetRow rows[12];
    double v668;
    bool flag670;
    double v678, v680;
    double a688[12];
    double a6e8[12];
    double v748, v750, v758, v760, v768, v770;
    std::list<BudgetItem> items;
    unsigned itemCount;
    double v780;
    char p788[0x828 - 0x788];
    double v828, v830, v838, v840;
    bool Read(Stream650* s);
};
//@@block 00694B00
#pragma code_seg(".text$00694B00")
bool Budget650::Read(Stream650* s)
{
    unsigned short ver;
    s->GetUint16(&ver);
    if (ver < 4)
        return false;
    loaded = true;
    s->GetFloat64(&v20);
    s->GetFloat64(&v28);
    s->GetFloat64(&v30);
    s->GetFloat64(&v668);
    unsigned long n1;
    s->GetUint32(&n1);
    for (unsigned long i = 0; i < n1; i++)
    {
        unsigned long key;
        s->GetUint32(&key);
        cISC4Demand* d = 0;
        ReadGZSerialization650(s, 0xe990bffc, &d, 0);
        demands[key] = d;
    }
    BudgetRow* row = rows;
    int nr = 12;
    do
    {
        double* m = row->month;
        s->GetFloat32(&row->a);
        s->GetFloat32(&row->b);
        int nm = 12;
        do
        {
            s->GetFloat64(m);
            m++;
        } while (--nm);
        s->GetFloat64(&row->c);
        s->GetFloat64(&row->d);
        s->GetFloat64(&row->e);
        row++;
    } while (--nr);
    if (ver < 5 && rows[8].a == 0.0f)
        flag670 = true;
    s->GetFloat64(&v678);
    s->GetFloat64(&v680);
    {
        double* p = a688;
        int n = 12;
        do
        {
            s->GetFloat64(p);
            p++;
        } while (--n);
    }
    {
        double* p = a6e8;
        int n = 12;
        do
        {
            s->GetFloat64(p);
            p++;
        } while (--n);
    }
    s->GetFloat64(&v748);
    s->GetFloat64(&v750);
    s->GetFloat64(&v758);
    s->GetFloat64(&v760);
    s->GetFloat64(&v768);
    s->GetFloat64(&v770);
    unsigned long n2;
    s->GetUint32(&n2);
    itemCount = n2;
    for (unsigned long j = 0; j < n2; j++)
    {
        BudgetItem it;
        s->GetSint32(&it.a);
        s->GetSint32(&it.b);
        s->GetFloat64(&it.c);
        s->GetFloat64(&it.d);
        s->GetFloat64(&it.e);
        s->GetFloat64(&it.f);
        s->GetFloat64(&it.g);
        s->GetFloat64(&it.h);
        items.push_back(it);
    }
    s->GetFloat64(&v780);
    s->GetFloat64(&v828);
    s->GetFloat64(&v830);
    s->GetFloat64(&v838);
    s->GetFloat64(&v840);
    unsigned long n3;
    s->GetUint32(&n3);
    for (unsigned long g = 0; g < n3; g++)
    {
        BudgetGroup group;
        unsigned long id;
        s->GetUint32(&id);
        s->GetUint32((unsigned long*)&group.a);
        s->GetString(group.name);
        group.name = cSLString(0x6a3ff01c, group.a, 1);
        s->GetFloat64(&group.d0.v);
        s->GetFloat64(&group.d1.v);
        unsigned long cnt;
        s->GetUint32(&cnt);
        for (unsigned long c = 0; c < cnt; c++)
        {
            unsigned long x;
            s->GetUint32(&x);
            group.ids.insert(x);
        }
        groups[id] = group;
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00694B00
