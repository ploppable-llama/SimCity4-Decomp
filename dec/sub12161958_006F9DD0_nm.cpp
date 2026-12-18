#include <string>
#include <vector>
#include <list>
struct __declspec(novtable) ZIS_006F9DD0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_006F9DD0 : public ZIS_006F9DD0, public std::string {
public:
    ZRS_006F9DD0() : refCount(0) {}
    virtual ~ZRS_006F9DD0() {}
    unsigned refCount;
};
struct HealthInfo_006F9DD0 {
    ZRS_006F9DD0 name;
    int f14;
    unsigned count;
    int f1c, f20, f24;
    int f28, f2c, f30, f34, f38, f3c;
    HealthInfo_006F9DD0() : f28(0), f2c(0), f34(0) {}
};
struct Rating_006F9DD0 { float v; Rating_006F9DD0() {} Rating_006F9DD0(float x) : v(x) {} };
struct LN_006F9DD0 { LN_006F9DD0 *next; LN_006F9DD0 *prev; unsigned id; };
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
struct C {
    D4(a) D4(b) D4(c) D4(d)
    virtual int GetPopulation();
    D4(e) D4(f) D1(g0) D1(g1)
    virtual void GetInfo(unsigned id, HealthInfo_006F9DD0 *info);
    char pad[0x1b4 - 4 - 0];
    std::vector<std::list<unsigned> > lists;
    Rating_006F9DD0 F();
};
extern Rating_006F9DD0 g_b4af90, g_b0d440;
#pragma code_seg(".text$006F9DD0")
Rating_006F9DD0 C::F()
{
    HealthInfo_006F9DD0 info;
    unsigned total = 0;
    for (unsigned i = 0; i < lists.size(); i++)
    {
        std::list<unsigned>::iterator end = lists[i].end();
        for (std::list<unsigned>::iterator it = lists[i].begin(); it != end; ++it)
        {
            GetInfo(*it, &info);
            total += info.count;
        }
    }
    Rating_006F9DD0 r;
    if (total)
    {
        if (GetPopulation())
            r = Rating_006F9DD0((float)total / (float)GetPopulation());
        else
            r = g_b0d440;
    }
    else
        r = g_b4af90;
    if (r.v > g_b0d440.v)
        r = g_b0d440;
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006F9DD0
