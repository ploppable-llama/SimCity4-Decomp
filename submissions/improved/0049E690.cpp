#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lk_E690 { V1 virtual void Lock(); virtual void Unlock(); };
struct Ob_E690 { V1 virtual void AddRef(); V4 V4 virtual void GetBounds(float* mn, float* mx); };
struct Flt_E690 { V1 V1 V1 virtual bool Test(Ob_E690* o); };
struct Node_E690 { Node_E690* next; Node_E690* prev; unsigned val; };
struct List_E690 { Node_E690* head; };
struct Row_E690 { List_E690** b; List_E690** e; List_E690** c; };
struct Grid_E690 {
    V4 V4 V4 V1 V1 V1 virtual void CellOf(float x, float y, int* cx, int* cy);
    int pad4[2];
    char active; char pad0d[7];
    Lk_E690 lock;
    int pad18[8];
    Row_E690* rows;
    bool FindAt(Ob_E690** out, int x, int y, Flt_E690* f);
};
struct LockGuard_E690 {
    int pad_0x0;   // TODO(layout): unused word below the lock pointer
    Lk_E690* lk;
    __forceinline LockGuard_E690(Lk_E690* l) : lk(l) { lk->Lock(); }
    __forceinline ~LockGuard_E690() { lk->Unlock(); }
};
#pragma code_seg(".text$0049E690")
bool Grid_E690::FindAt(Ob_E690** out, int x, int y, Flt_E690* f)
{
    bool res = false;
    LockGuard_E690 guard(&lock);
    if (active)
    {
        float fx = (float)(x << 4);
        float fy = (float)(y << 4);
        float hi[3], lo[3];
        hi[0] = fx + 16.0f;
        hi[2] = 16.0f + fy;
        lo[0] = fx + 0.1f;
        lo[2] = fy + 0.1f;
        hi[0] = hi[0] - 0.1f;
        hi[2] = hi[2] - 0.1f;
        int cx, cy;
        CellOf(lo[0], lo[2], &cx, &cy);
        List_E690* l = rows[cx].b[cy];
        if (l)
        {
            Node_E690* h = l->head;
            for (Node_E690* n = h->next; n != h; n = n->next)
            {
                Ob_E690* o = (Ob_E690*)(n->val & ~1u);
                if (f && !f->Test(o))
                {
                    continue;
                }
                float mn[3], mx[3];
                o->GetBounds(mn, mx);
                if (mn[0] >= hi[0] || lo[0] >= mx[0] || mn[2] >= hi[2] || lo[2] >= mx[2])
                {
                    continue;
                }
                *out = o;
                o->AddRef();
                res = true;
                break;
            }
        }
    }
    return res;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0049E690
