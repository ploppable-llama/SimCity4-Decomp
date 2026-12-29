//@@block 006E3FE0
#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Cap3FE0_006E3FE0 {
    V16 V4 V4 V1 V1 V1 V1 V1
    virtual void SetUsed(unsigned int);              // +0x74
    V16 V16 V4 V1 V1 V1 V1 V1 V1 V1 V1 V1
    virtual unsigned int *GetUsed();                 // +0x12c
};
struct Sub3FE0_006E3FE0 { V4 V1 virtual Cap3FE0_006E3FE0 *Get(); };   // +0x14
struct Occ3FE0info_006E3FE0 { V4 V4 V1 virtual Sub3FE0_006E3FE0 *Find(unsigned int); };  // +0x24
struct Occ3FE0_006E3FE0 { V4 V1 V1 virtual Occ3FE0info_006E3FE0 *Info(); };  // +0x18
struct cSC4PollutionSimulator_006E3FE0 {
    V16 V16 V16 V4 V1
    virtual bool GetCurrentCapacity_006E3FE0(unsigned int, Occ3FE0_006E3FE0 *, unsigned int *);   // +0xd4
    void SetOccupantListUsedCapacity(std::list<Occ3FE0_006E3FE0 *> *occs, unsigned int type, unsigned int key,
                                     unsigned int amount, unsigned int *remaining, unsigned int count);
};
#pragma code_seg(".text$006E3FE0")
void cSC4PollutionSimulator_006E3FE0::SetOccupantListUsedCapacity(std::list<Occ3FE0_006E3FE0 *> *occs, unsigned int type, unsigned int key,
                                                         unsigned int amount, unsigned int *remaining, unsigned int count)
{
    if (amount == 0 || count == 0)
        return;
    unsigned int share = std::min(*remaining, amount) / count;
    std::list<Occ3FE0_006E3FE0 *>::iterator end = occs->end();
    for (std::list<Occ3FE0_006E3FE0 *>::iterator it = occs->begin(); *remaining > 0 && it != end; ++it)
    {
        Occ3FE0info_006E3FE0 *info = (*it)->Info();
        --count;
        unsigned int cap;
        if (GetCurrentCapacity_006E3FE0(type, *it, &cap))
        {
            Sub3FE0_006E3FE0 *s = info->Find(key);
            if (s)
            {
                Cap3FE0_006E3FE0 *c = s->Get();
                unsigned int used = *c->GetUsed();
                unsigned int avail = cap <= used ? 0 : cap - used;
                unsigned int give;
                if ((int)share > (int)avail)
                {
                    give = avail;
                    if (count != 0)
                        share = *remaining / count;
                }
                else
                    give = share;
                *remaining -= give;
                c->SetUsed(give + used);
            }
        }
    }
}
#pragma code_seg()


