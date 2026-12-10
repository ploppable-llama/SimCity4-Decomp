#include <hash_set>
struct cTileKey {
    int x;
    int z;
    int level;
    char kind;
};
struct cTileKeyHash {
    unsigned int operator()(const cTileKey& k) const
    {
        return ((((k.x << 6) | (k.z & 0x3f)) << 6 | (k.level & 0x3f)) << 4) | (k.kind & 0xf);
    }
};
struct cTileKeyEq {
    bool operator()(const cTileKey& a, const cTileKey& b) const
    {
        return a.x == b.x && a.z == b.z && a.level == b.level && a.kind == b.kind;
    }
};
inline bool operator==(const cTileKey& a, const cTileKey& b) { return cTileKeyEq()(a, b); }
template class std::hash_set<cTileKey, cTileKeyHash, cTileKeyEq>;
// @place 004C6920 ?_M_find@?$hashtable@UcTileKey@@U1@UcTileKeyHash@@U?$_Identity@UcTileKey@@@_STL@@UcTileKeyEq@@V?$allocator@UcTileKey@@@4@@_STL@@ABEPAU?$_Hashtable_node@UcTileKey@@@2@ABUcTileKey@@@Z
// submitted: noratheexplora
