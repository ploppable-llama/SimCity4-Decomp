#include <hash_map>
#include <hash_set>
struct cISC4OccupantFilter;
struct cIGZUnknownX { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cSC4TypeInfo { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual bool IsType(unsigned int t); };
struct cISC4Occupant : cIGZUnknownX { virtual void v3(); virtual void v4(); virtual cSC4TypeInfo* GetTypeInfo(); };
struct OccHash { size_t operator()(cISC4Occupant* p) const { return (size_t)p; } };
typedef std::hash_set<cISC4Occupant*, OccHash> OccSet;
typedef std::hash_map<unsigned int, OccSet> OccMap;
struct cSC4OccMgr {
    char pad[0xa50];
    OccMap byType;
    void AddOccupant(cISC4Occupant* occ);
};
// @place 0050F690 ?AddOccupant@cSC4OccMgr@@QAEXPAUcISC4Occupant@@@Z
void cSC4OccMgr::AddOccupant(cISC4Occupant* occ)
{
    OccMap::iterator it;
    for (it = byType.begin(); it != byType.end(); it++) {
        if (occ->GetTypeInfo()->IsType(it->first)) {
            OccSet& s = it->second;
            if (s.count(occ) == 0) {
                s.insert(occ);
                occ->AddRef();
            }
        }
    }
}
// submitted: noratheexplora; model claude-opus-5-5
