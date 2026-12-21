//@@block 0049E800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct OccVec { float x, y, z; };
struct OccObj { V1 virtual void AddRef(); V4 V4 virtual void GetBounds(OccVec* lo, OccVec* hi); };
struct OccFilter { V1 V1 V1 virtual bool Test(OccObj*); };
struct OccNode { OccNode* next; OccNode* prev; unsigned val; };
struct OccList { OccNode* node; };
struct OccRow { OccList** cells; int a, b; };
struct OccLock { V1 virtual void Lock(); virtual void Unlock(); };
struct OccPt { int x, z; };
// TODO(layout): first holder word unknown (as in the integrated sibling 0049E4D0)
struct OccLockHold { int pad_0x0; OccLock *lk; OccLockHold(OccLock *l) : lk(l) { lk->Lock(); } ~OccLockHold() { lk->Unlock(); } };
struct OccGrid {
    V4 V4 V4 V1 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz);
    int pad4[2]; bool m0c; char pad0d[7];
    OccLock lock; int pad18[5]; int m2c; int m30; int pad34; OccRow* m38;
    bool FindOccupant(OccObj** out, OccPt* minc, OccPt* maxc, OccFilter* filter);
};
#pragma code_seg(".text$0049E800")
bool OccGrid::FindOccupant(OccObj** out, OccPt* minc, OccPt* maxc, OccFilter* filter)
{
    OccLockHold hold(&lock);
    if (m0c) {
        int x0, z0, x1, z1;
        if (minc) {
            x0 = minc->x;
            z0 = minc->z;
            if (x0 < 0) x0 = 0;
            if (z0 < 0) z0 = 0;
            if (x0 >= m2c) x0 = m2c - 1;
            if (z0 >= m30) z0 = m30 - 1;
        } else {
            x0 = 0;
            z0 = 0;
        }
        if (maxc) {
            x1 = maxc->x;
            z1 = maxc->z;
            if (x1 < 0) x1 = 0;
            if (z1 < 0) z1 = 0;
            if (x1 >= m2c) x1 = m2c - 1;
            if (z1 >= m30) z1 = m30 - 1;
        } else {
            x1 = m2c;
            z1 = m30;
        }
        OccVec mx, mn;
        float fx0 = (float)(x0 << 4);
        float fz0 = (float)(z0 << 4);
        mx.z = (float)((z1 + 1) << 4);
        mn.x = fx0 + 0.1f;
        mx.x = (float)((x1 + 1) << 4);
        mn.z = fz0 + 0.1f;
        mx.x -= 0.1f;
        mx.z -= 0.1f;
        ToCell(mn.x, mn.z, &x0, &z0);
        ToCell(mx.x, mx.z, &x1, &z1);
        for (int x = x0; x <= x1; x++) {
            for (int z = z0; z <= z1; z++) {
                OccList* l = m38[x].cells[z];
                if (l) {
                    OccNode* h = l->node;
                    for (OccNode* n = h->next; n != h; n = n->next) {
                        OccObj* o = (OccObj*)(n->val & ~1u);
                        if (filter && !filter->Test(o))
                            continue;
                        OccVec lo, hi;
                        o->GetBounds(&lo, &hi);
                        if (!(lo.x >= mx.x) && !(mn.x >= hi.x) && !(lo.z >= mx.z) && !(mn.z >= hi.z)) {
                            *out = o;
                            o->AddRef();
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0049E800
