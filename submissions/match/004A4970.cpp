#include <hash_set>
struct cSC4CellKey {
    int x, z;
    cSC4CellKey(int a, int b) : x(a), z(b) {}
    bool operator==(const cSC4CellKey& o) const { return x == o.x && z == o.z; }
};
struct cSC4CellKeyHash {
    unsigned int operator()(const cSC4CellKey& k) const { return ((k.x & 0xf) << 4) | (k.z & 0xf); }
};
typedef std::hash_set<cSC4CellKey, cSC4CellKeyHash> CellSet;
struct cISC4Occupant {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void GetCell(int* x, int* z);
    virtual void v6();
    virtual void GetSize(int* w, int* h);
};
struct cSC4CellTracker {
    char pad[0x50];
    CellSet cells;
    bool Overlaps(cISC4Occupant* occ);
};
// @place 004A4970 ?Overlaps@cSC4CellTracker@@QAE_NPAUcISC4Occupant@@@Z
bool cSC4CellTracker::Overlaps(cISC4Occupant* occ)
{
    int x, z, w, h;
    occ->GetCell(&x, &z);
    occ->GetSize(&w, &h);
    for (int i = 0; i < w; i++)
        for (int j = 0; j < h; j++)
            if (cells.find(cSC4CellKey(x + i, z + j)) != cells.end())
                return true;
    return false;
}
// submitted: noratheexplora
