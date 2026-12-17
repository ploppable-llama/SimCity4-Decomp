struct Pt
{
    unsigned short x, y;
    Pt() {}
    Pt(unsigned short px, unsigned short py) : x(px), y(py) {}
};
struct InsertResult { void* node; void* table; bool inserted; };
struct Map;
struct PtSet // hash_set<Pt>
{
    void* hash; void* bucketsBegin; void* bucketsEnd; void* bucketsCap;
    unsigned numElements;
    unsigned count(const Pt& p) const;                 // 0x525a50
    void resize(unsigned hint);                        // 0x526510
    InsertResult insert_unique_noresize(const Pt& p);  // 0x5260c0
    InsertResult insert(const Pt& p) { resize(numElements + 1); return insert_unique_noresize(p); }
};
struct WaterMgr
{
    bool IsFloodable(Pt* p, int level, PtSet* set, int* n, int limit, int w, int h, Map* m); // 0x524e90
    void Flood(unsigned x, unsigned y, int level, PtSet* set, int* n, int limit, int w, int h, Map* m);
};
#pragma code_seg(".text$00527EA0")
void WaterMgr::Flood(unsigned x, unsigned y, int level, PtSet* set, int* n, int limit, int w, int h, Map* m)
{
    Pt p;
    p.x = (unsigned short)x;
    p.y = (unsigned short)y;
    if (!IsFloodable(&p, level, set, n, limit, w, h, m))
        return;
    if (set->count(p) == 0)
    {
        set->insert(p);
        ++*n;
    }
    {
    Pt p(x - 1, y);
    if (IsFloodable(&p, level, set, n, limit, w, h, m)) { set->insert(p); ++*n; }
    }
    {
    Pt p(x, y - 1);
    if (IsFloodable(&p, level, set, n, limit, w, h, m)) { set->insert(p); ++*n; }
    }
    {
    Pt p(x + 1, y);
    if (IsFloodable(&p, level, set, n, limit, w, h, m)) { set->insert(p); ++*n; }
    }
    {
    Pt p(x, y + 1);
    if (IsFloodable(&p, level, set, n, limit, w, h, m)) { set->insert(p); ++*n; }
    }
    Flood(x - 1, y, level, set, n, limit, w, h, m);
    Flood(x, y - 1, level, set, n, limit, w, h, m);
    Flood(x + 1, y, level, set, n, limit, w, h, m);
    Flood(x, y + 1, level, set, n, limit, w, h, m);
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft recurses in the wrong order (x+1,y-1,x-1,y+1 instead of x-1,y-1,x+1,y+1) and inserts before resize in the first block
// improves: 00527EA0
