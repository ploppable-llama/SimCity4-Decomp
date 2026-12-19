#include <map>
#include <set>
#include <list>
#include <vector>

class cRZRandom {
public:
    unsigned RandomUint32Uniform(unsigned range);
};

class cSlice {
public:
    void Start(int seconds);
    bool Expired();
    __int64 deadline;
    unsigned total;
    unsigned step;
    bool flag;
    unsigned *pstep;
};

struct cDevEntry {
    int x;
    int z;
    bool flag;
};
struct cDevMsg {
    class cDevItem *item;
    int x;
    int z;
    bool flag;
};
typedef std::pair<int, int> cCell;

class cDevValue {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual float GetValue();
};

class cDevInfo {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual long GetDate();
};

class cDevClock {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual cDevInfo *GetInfo();
};

class cDevItem {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual long GetID();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual bool HasEntries();
    virtual std::vector<cDevEntry> *GetEntries();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual cDevValue *GetValueObj();
};

class cDevHandler {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual int Handle(cDevMsg *msg, std::list<unsigned> *out, bool *flag);
};

extern unsigned DAT_00b48608;
extern int DAT_00b4860c;
extern unsigned DAT_00b48610;
extern long DAT_00b48544;
extern cRZRandom DAT_00b485f0;
extern std::map<unsigned, std::set<cCell> > DAT_00b485e0;
extern cDevClock *DAT_00b43d5c;

bool FUN_0069b070(const cDevEntry &e);

class cSC4BuildingDevelopmentSimulator {
public:
    void Develop();
    char pad_0x00[0x5c];
    std::map<unsigned, cDevItem *> items;
    cDevHandler *handler;
    char pad_0x6c[0xb0 - 0x6c];
    std::map<long, long> dates;
    char pad_0xbc[0xcc - 0xbc];
    int bias;
};

#pragma code_seg(".text$0069B0B0")
void cSC4BuildingDevelopmentSimulator::Develop()
{
    if ((DAT_00b48610 & 1) == 0) {
        DAT_00b48610 |= 1;
        DAT_00b48608 = 0x400;
        DAT_00b4860c = 0;
    }
    unsigned total;
    {
    cSlice slice;
    slice.Start(3);
    total = 0;
    slice.step = DAT_00b48608;
    slice.flag = false;
    slice.pstep = &DAT_00b48608;
    std::map<unsigned, cDevItem *> pending(items);
    while (pending.size() != 0) {
        total += slice.step;
        slice.total = total;
        if ((total & 0x3ff) == 0 && slice.Expired())
            break;
        int sum = 0;
        std::map<unsigned, cDevItem *>::iterator it;
        for (it = pending.begin(); it != pending.end(); ++it) {
            int d = (int)it->second->GetValueObj()->GetValue();
            if (d > 5)
                sum += bias + d;
        }
        int r = DAT_00b485f0.RandomUint32Uniform(sum);
        for (it = pending.begin(); it != pending.end(); ++it) {
            cDevItem *item = it->second;
            int d = (int)item->GetValueObj()->GetValue();
            if (d > 5) {
                if (r < bias + d) {
                    long id = item->GetID();
                    if (item->HasEntries()) {
                        std::vector<cDevEntry> *entries = item->GetEntries();
                        DAT_00b48544 = id;
                        cDevEntry *e = std::find_if(entries->begin(), entries->end(), FUN_0069b070);
                        if (e == entries->end()) {
                            DAT_00b485e0[id].clear();
                            e = entries->begin();
                        }
                        if (e != entries->end()) {
                            int z = e->z;
                            int x = e->x;
                            std::set<cCell> &cells = DAT_00b485e0[id];
                            cells.insert(cCell(x, z));
                            cDevMsg msg;
                            msg.item = item;
                            msg.x = e->x;
                            msg.z = e->z;
                            msg.flag = e->flag;
                            std::list<unsigned> out;
                            bool flag = false;
                            if (handler->Handle(&msg, &out, &flag) > 0)
                            {
                                long date = DAT_00b43d5c->GetInfo()->GetDate();
                                dates[id] = date;
                            }
                        }
                    }
                    pending.erase(id);
                    break;
                }
                r -= bias + d;
            }
        }
        total = slice.total;
    }
    }
    int n = total >> 10;
    if (n != 0) {
        if (n > 0x14) {
            if (++DAT_00b4860c >= 0x10) {
                DAT_00b4860c = 0;
                if (DAT_00b48608 > 1)
                    DAT_00b48608 >>= 1;
            }
        } else if (n < 5) {
            if (--DAT_00b4860c <= -4) {
                DAT_00b4860c = 0;
                if (DAT_00b48608 < 0x400)
                    DAT_00b48608 = DAT_00b48608 * 2;
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0069B0B0
