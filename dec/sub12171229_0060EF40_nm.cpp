#include <hash_set>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
typedef std::hash_set<unsigned short> CellSet_0060EF40;
struct cISC4Lot_0060EF40 {
    V16 V1 V1 V1
    virtual bool IsReady();                 // 0x4c
    V4 V1 V1 V1
    virtual void SetEdge(unsigned char);    // 0x6c
    V1
    virtual void SetStyle(int);             // 0x74
    V8
    virtual unsigned GetConnections(int);   // 0x98
    V16
    virtual char GetZoneType();             // 0xdc
};
struct cISC4LotManager_0060EF40 {
    V8
    virtual cISC4Lot_0060EF40 *GetLot(int x, int z, int flags, bool b); // 0x20
};
struct cISC4City_0060EF40 {
    V32 V8
    virtual cISC4LotManager_0060EF40 *GetLotManager();   // 0xa0
    V32 V16 V4
    virtual int GetCellCountX();    // 0x174
    virtual int GetCellCountZ();    // 0x178
};
extern cISC4City_0060EF40 *DAT_00b43cec;
extern int DAT_00aa7858[];
extern int DAT_00aa7878[];
extern int DAT_00aa7758[16][4];
extern unsigned char DAT_00aa7728[16][3];
struct cSC4NetworkLotManager_0060EF40 {
    V8 V1
    virtual int GetDirIndex(int x, int z);   // 0x24
    virtual int GetSideIndex(int x, int z);  // 0x28
    char pad_0x4[0x74 - 0x4];
    CellSet_0060EF40 pending;
    void UpdateLot(cISC4Lot_0060EF40 *lot, unsigned char x, int z, int a4, int a5);
    void UpdateGroup(int x, int z);
};
inline bool InBounds_0060EF40(int x, int z, int maxX, int maxZ) { return x >= 0 && z >= 0 && x <= maxX && z <= maxZ; }
#pragma code_seg(".text$0060EF40")
void cSC4NetworkLotManager_0060EF40::UpdateGroup(int x, int z)
{
    cISC4LotManager_0060EF40 *lm = DAT_00b43cec->GetLotManager();
    CellSet_0060EF40 todo;
    CellSet_0060EF40 same;
    CellSet_0060EF40 other;
    std::vector<int> dirCounts(16);
    std::vector<int> sideCounts(4);
    int maxZ = DAT_00b43cec->GetCellCountZ();
    int maxX = DAT_00b43cec->GetCellCountX();
    cISC4Lot_0060EF40 *lot = lm->GetLot(x, z, 0x40, true);
    if (!lot)
        return;
    char type = lot->GetZoneType();
    unsigned short key = (unsigned short)(((unsigned char)x << 8) | z);
    todo.insert(key);
    while (!todo.empty()) {
        key = *todo.begin();
        todo.erase(todo.begin());
        int cx = key >> 8;
        int cz = key & 0xff;
        cISC4Lot_0060EF40 *l = lm->GetLot(cx, cz, 0x40, true);
        if (l && l->GetZoneType() == type) {
            same.insert(key);
            dirCounts[GetDirIndex(cx, cz)]++;
            sideCounts[GetSideIndex(cx, cz)]++;
            unsigned conn = l->GetConnections(6);
            for (int i = 0; i < 4; i++) {
                if (conn & 7) {
                    int nx = (short)(DAT_00aa7858[i] + cx);
                    int nz = (short)(DAT_00aa7878[i] + cz);
                    bool inBounds = nx >= 0 && nz >= 0 && nx <= maxX && nz <= maxZ;
                    if (inBounds) {
                        unsigned short nkey = (unsigned short)(((unsigned char)nx << 8) | nz);
                        if (same.count(nkey) == 0 && other.count(nkey) == 0)
                            todo.insert(nkey);
                    }
                }
                conn >>= 8;
            }
        } else {
            other.insert(key);
        }
    }
    int dir = 0;
    int best = 0;
    for (int i = 1; i < 16; i++) {
        if (dirCounts[i] > best) {
            dir = i;
            best = dirCounts[i];
        }
    }
    int side = 0;
    best = 0;
    for (int j = 1; j < 4; j++) {
        if (sideCounts[j] > best) {
            side = j;
            best = sideCounts[j];
        }
    }
    int style = DAT_00aa7758[dir][side];
    int edge = DAT_00aa7728[dir][side > 0 ? side - 1 : 0];
    for (CellSet_0060EF40::iterator it = same.begin(); it != same.end(); ++it) {
        unsigned short k = *it;
        int cx = k >> 8;
        int cz = k & 0xff;
        cISC4Lot_0060EF40 *l = lm->GetLot(cx, cz, 0x40, true);
        if (l && l->IsReady()) {
            l->SetStyle(style);
            l->SetEdge(edge);
            UpdateLot(l, (unsigned char)cx, cz, dir, side);
        }
        pending.erase(k);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: recorded best uses volatile and is wrong code (neighbour loop reads nx/ny before setting them, final hash_set walk loops forever); clean rewrite with real hash_set<unsigned short>/vector<int>
// improves: 0060EF40
