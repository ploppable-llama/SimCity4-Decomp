void* __cdecl operator new[](unsigned int);
void __cdecl operator delete[](void*);
typedef unsigned int uint32;
struct Rect8 { int x1, y1, x2, y2; };
struct Occupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void GetBounds(Rect8 *r);
    virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual bool IsDemolishable();   // +0x9c (name guessed)
};
struct OccNode { OccNode *next; OccNode *prev; Occupant *occupant; };
struct OccList { OccNode *head; };
// cSC4CellRegion<bool>'s cell map
struct BoolCellMap {
    unsigned width, height, words;
    unsigned **rows;
    BoolCellMap(unsigned w, unsigned h, const bool &fill);   // 004422A0
    virtual ~BoolCellMap()
    {
        if (rows) {
            for (unsigned i = 0; i < width; i++) operator delete[](rows[i]);
            operator delete[](rows);
        }
    }
};
struct BoolRegion {
    Rect8 bounds;
    BoolCellMap map;
    __forceinline BoolRegion(const Rect8 &b, bool fill)
        : bounds(b), map(b.x2 - b.x1 + 1, b.y2 - b.y1 + 1, fill) {}
    __forceinline void Set(int x, int y)
    {
        unsigned dy = y - bounds.y1;
        unsigned *row = map.rows[x - bounds.x1];
        unsigned *p = &row[dy >> 5];
        *p = *p | (1 << (dy & 31));
    }
};
struct OccupantFilter;
struct OccSet;
typedef __int64 int64;
struct cSC4Demolition {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool DemolishRegion(bool apply, BoolRegion *region, int mode, uint32 flags, bool forceCells,
                                OccupantFilter *extraFilter, int64 *outCost, OccSet *outSet,
                                Occupant *focus, int arg10, int arg11);
    virtual bool DemolishLots(bool apply, OccList *list, int mode, uint32 flags, bool forceCells,
                              OccupantFilter *extraFilter, int64 *outCost, OccSet *outSet);
};
#pragma code_seg(".text$004670C0")
bool cSC4Demolition::DemolishLots(bool apply, OccList *list, int mode, uint32 flags, bool forceCells,
                                  OccupantFilter *extraFilter, int64 *outCost, OccSet *outSet)
{
    OccNode *first = list->head->next;
    if (first == list->head)
        return true;
    Rect8 bounds;
    flags |= 0x2000;
    first->occupant->GetBounds(&bounds);
    OccNode *node;
    Rect8 r;
    for (node = list->head->next; node != list->head; node = node->next)
    {
        node->occupant->GetBounds(&r);
        if (bounds.x1 >= r.x1) bounds.x1 = r.x1;
        if (bounds.y1 >= r.y1) bounds.y1 = r.y1;
        if (bounds.x2 <= r.x2) bounds.x2 = r.x2;
        if (bounds.y2 <= r.y2) bounds.y2 = r.y2;
    }
    BoolRegion region(bounds, false);
    for (node = list->head->next; node != list->head; node = node->next)
    {
        Occupant *o = node->occupant;
        if (o->IsDemolishable())
        {
            o->GetBounds(&r);
            for (int x = r.x1; x <= r.x2; x++)
                for (int y = r.y1; y <= r.y2; y++)
                    region.Set(x, y);
        }
    }
    return DemolishRegion(apply, &region, mode, flags, forceCells, extraFilter, outCost, outSet, 0, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004670C0
