#include <set>
#include <hash_map>

struct IdSrc_0050C6A0 { virtual void vfn_0x0(); virtual void v04_0050C6A0(); virtual void v08_0050C6A0(); virtual void v0c_0050C6A0(); virtual void v10_0050C6A0(); virtual void v14_0050C6A0(); virtual void v18_0050C6A0(); virtual void v1c_0050C6A0();
    virtual void v20_0050C6A0(); virtual void v24_0050C6A0(); virtual void v28_0050C6A0(); virtual void v2c_0050C6A0(); virtual void v30_0050C6A0(); virtual void v34_0050C6A0(); virtual void v38_0050C6A0(); virtual void v3c_0050C6A0();
    virtual void v40_0050C6A0(); virtual void v44_0050C6A0(); virtual void v48_0050C6A0(); virtual void v4c_0050C6A0(); virtual void v50_0050C6A0(); virtual void v54_0050C6A0(); virtual void v58_0050C6A0(); virtual void v5c_0050C6A0();
    virtual bool GetIds(std::set<unsigned long>& out); };
struct I3i_0050C6A0 { virtual void vfn_0x0(); virtual void v04_0050C6A0(); virtual void v08_0050C6A0(); virtual IdSrc_0050C6A0* GetSrc(); };
typedef std::hash_map<unsigned int, int> HM_0050C6A0;
struct S842c_0050C6A0 {
    char pad_0xad[0xa64];
    HM_0050C6A0 counts;
    char HandleNewBuilding(I3i_0050C6A0* a);
};

#pragma code_seg(".text$0050C6A0")
char S842c_0050C6A0::HandleNewBuilding(I3i_0050C6A0* a)
{
    std::set<unsigned long> ids;
    HM_0050C6A0::iterator f;
    if (a->GetSrc()->GetIds(ids)) {
        std::set<unsigned long>::iterator e = ids.end();
        for (std::set<unsigned long>::iterator it = ids.begin(); it != e; ++it) {
            f = counts.find(*it);
            if (f != counts.end())
                ++(*f).second;
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: draft6-c; model claude-opus-5-5
