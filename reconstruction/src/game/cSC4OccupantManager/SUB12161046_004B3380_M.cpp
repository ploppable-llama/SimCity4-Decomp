#include <hash_map>
#include <algorithm>
struct cISC4Occupant;
#include <vector>
typedef std::vector<cISC4Occupant*> OccVec;
struct cSC4CellRect { int x0, z0, x1, z1; };
struct cISC4OccBox { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void GetCellRect(cSC4CellRect* out); };
struct cISC4Occupant {
    virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual cISC4OccBox* GetBox();
};
typedef std::hash_map<unsigned int, OccVec> CellOccMap;
struct cSC4OccupantManager {
    char pad[0xa70];
    CellOccMap byCell;
    bool AddToCell(cISC4Occupant* occ);
};
// @place 004B3380 ?AddToCell@cSC4OccupantManager@@QAE_NPAUcISC4Occupant@@@Z
bool cSC4OccupantManager::AddToCell(cISC4Occupant* occ)
{
    cSC4CellRect cell;
    if (occ) {
        occ->GetBox()->GetCellRect(&cell);
        unsigned int key = (cell.x0 << 16) | cell.z0;
        CellOccMap::iterator it = byCell.find(key);
        if (it == byCell.end()) {
            std::pair<CellOccMap::iterator, bool> r = byCell.insert(CellOccMap::value_type(key, OccVec()));
            if (r.second)
                it = r.first;
            else
                return false;
        }
        if (it != byCell.end()) {
            OccVec& v = it->second;
            if (std::find(v.begin(), v.end(), occ) == v.end()) {
                occ->AddRef();
                v.push_back(occ);
            }
        }
    }
    return true;
}
// submitted: ploppable-llama; model claude-opus-5-5
