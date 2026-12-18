#include <map>
#include <list>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct DevPos { int x, z; };
struct DevSite { DevPos pos; int extra; };
typedef std::vector<DevSite> DevSiteVec;
struct DevDemand { V4 V4 V4 virtual float GetValue(); };          // +0x30
struct Developer {
    V4 V1 V1 V1
    virtual int GetType();                                        // +0x1c
    V4
    virtual DevSiteVec* GetSites();                               // +0x30
    V4 V1
    virtual DevDemand* GetDemand();                               // +0x48
};
struct DevEntry { unsigned time; DevPos pos; Developer* dev; bool done; };
typedef std::map<unsigned long, Developer*> DevMap;
struct SiteCursor : std::map<Developer*, const DevSite*> {
    const DevSite*& At(Developer* const& k);                   // 0x00497A00
};
struct cDateClock { V4 V4 V4 V4 V4 V4 V1 V1 virtual unsigned GetDay(); };
struct cDateService { V4 V1 V1 V1 virtual cDateClock* GetClock(); };
extern cDateService* gDateService;   // 0x00B43D5C
struct cRZRandom { unsigned RandomUint32Uniform(unsigned range); };
extern cRZRandom DAT_00b485f0;
struct BDSim {
    char pad_0x0[0x5c];
    DevMap devs;
    char pad_0x68[0x80 - 0x5c - sizeof(DevMap)];
    std::list<DevEntry> schedule;
    char pad_0x84[0xcc - 0x84];
    int threshold;
    void Schedule();
};
#pragma code_seg(".text$00699890")
void BDSim::Schedule()
{
    schedule.clear();
    SiteCursor cursor;
    int count = 0;
    int total = 0;
    DevMap::iterator it;
    for (it = devs.begin(); it != devs.end(); ++it)
    {
        Developer* dev = (*it).second;
        if (dev->GetType() != 5)
        {
            int v = (int)dev->GetDemand()->GetValue();
            if (v < -20)
                total += threshold - v;
            cursor.At(dev) = dev->GetSites()->begin();
        }
    }
    unsigned day = gDateService->GetClock()->GetDay();
    bool more;
    do
    {
        int r = DAT_00b485f0.RandomUint32Uniform(total);
        for (it = devs.begin(); it != devs.end(); ++it)
        {
            Developer* dev = (*it).second;
                if (dev->GetType() != 5)
            {
                int v = (int)dev->GetDemand()->GetValue();
                if (v < -20)
                {
                    if (r < threshold - v)
                    {
                        DevSiteVec* sites = dev->GetSites();
                        const DevSite*& site = cursor.At(dev);
                        if (site != sites->end())
                        {
                            DevEntry e;
                            e.time = count++;
                            e.pos = site->pos;
                            e.dev = dev;
                            e.done = false;
                            schedule.push_back(e);
                            ++site;
                        }
                        break;
                    }
                    r += v - threshold;
                }
            }
        }
        more = false;
        for (it = devs.begin(); it != devs.end(); ++it)
        {
            Developer* dev = (*it).second;
                if (dev->GetType() != 5)
            {
                int v = (int)dev->GetDemand()->GetValue();
                if (v < -20)
                {
                    const DevSite* end = dev->GetSites()->end();
                    if (cursor.At(dev) != end)
                    {
                        more = true;
                        break;
                    }
                }
            }
        }
    } while (more);
    if (count > 0)
    {
        for (std::list<DevEntry>::iterator e = schedule.begin(); e != schedule.end(); ++e)
            (*e).time = (unsigned)((float)(*e).time + (float)day);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00699890
