#include <list>
#include <vector>
#include <algorithm>
struct Occupant49;
typedef std::list<unsigned> Cell49;
struct Lock49 { virtual void vfn_0x0(); virtual void Lock(); virtual void Unlock(); };
struct SameOccupant49 {
    unsigned occ;
    SameOccupant49(unsigned o) : occ(o) {}
    bool operator()(unsigned v) const { return occ == (v & ~1u); }
};
struct Row49 { Cell49 **b; Cell49 **e; Cell49 **c; };
// TODO(layout): first holder word unknown (as in the integrated sibling 0049E4D0)
struct LockHold49 { int pad_0x0; Lock49 *lk; LockHold49(Lock49 *l) : lk(l) { lk->Lock(); } ~LockHold49() { lk->Unlock(); } };
// TODO(layout)
struct OccupantGrid49 {
    char pad_0x0[0x14];
    Lock49 lock;
    char pad_0x18[0x38 - 0x18];
    Row49 *rows;
    Cell49 *CellOf(Occupant49 *o, int *x, int *y);
    bool Contains(Occupant49 *o, bool searchAll, int *outX, int *outY);
};
#pragma code_seg(".text$0049FB30")
bool OccupantGrid49::Contains(Occupant49 *o, bool searchAll, int *outX, int *outY)
{
    bool found = false;
    LockHold49 hold(&lock);
    int x, y;
    Cell49 *cell = CellOf(o, &x, &y);
    if (cell)
        found = std::find_if(cell->begin(), cell->end(), SameOccupant49((unsigned)o)) != cell->end();
    if (!found && searchAll) {
        for (x = 0; x < 0xc0; x++)
            for (y = 0; y < 0xc0; y++) {
                Cell49 *c = rows[x].b[y];
                if (c && std::find_if(c->begin(), c->end(), SameOccupant49((unsigned)o)) != c->end()) {
                    if (outX) *outX = x;
                    if (outY) *outY = y;
                    found = true;
                    goto done;
                }
            }
    }
done:
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
