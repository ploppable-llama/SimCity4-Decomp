#include <list>
struct cRZRect
{
    int x0, y0, x1, y1;
    int Area() const { return (y1 - y0) * (x1 - x0); }
    void Unite(const cRZRect *a, const cRZRect *b);   // 0x5DC980
};
struct IObj
{
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct RenderItem
{
    int id;
    int kind;
    cRZRect r;
    IObj *obj;
};
struct RenderItemList : std::list<RenderItem>
{
    iterator Erase(iterator it);   // 0x49EAA0
};
extern char DAT_00b0dc18;
extern unsigned DAT_00b0dc14;
extern float DAT_00b0dc10;
class R3D
{
public:
    char pad_0x0[0x158];
    int f158;
    int nextId;
    char pad_0x160[0x1d4 - 0x160];
    RenderItemList items;
    int count;
    int pad_0x1dc;
    int used;
    int maxArea;
    char pad_0x1e8[0x1f8 - 0x1e8];
    int f1f8;
    void Flush(int how);   // 0x7C7310
    void FUN_007c8f30(int kind, cRZRect *r, IObj *obj, int d);
};
#pragma code_seg(".text$007C8F30")
void R3D::FUN_007c8f30(int kind, cRZRect *r, IObj *obj, int d)
{
    if (kind)
        obj = 0;
    int area = r->Area();
    int bestValue = -maxArea;
    int delta = 0;
    RenderItemList::iterator best;
    cRZRect u;
    if (items.empty()) {
        f1f8 = f158 - d;
    } else {
        if (!DAT_00b0dc18)
            goto add;
        f1f8 -= d;
        RenderItemList::iterator end = items.end();
        for (RenderItemList::iterator it = items.begin(); it != end; ++it) {
            u.Unite(r, &it->r);
            int itemA = it->r.Area();
            int unionA = u.Area();
            int value = itemA - unionA + area;
            if (!kind || it->kind == 0)
                value -= std::min(itemA, area);
            if (value > bestValue) {
                best = it;
                bestValue = value;
                delta = unionA - itemA;
            }
        }
    }
    if (DAT_00b0dc18 && !items.empty() && ((unsigned)count >= DAT_00b0dc14 || (float)bestValue >= DAT_00b0dc10)) {
        used += delta;
        if (used >= maxArea) {
            Flush(4);
            return;
        }
        u.Unite(r, &best->r);
        if (best->obj) {
            best->obj->Release();
            best->obj = 0;
        }
        if (delta > 0 && count > 1) {
            items.Erase(best);
            --count;
            FUN_007c8f30(6, &u, 0, 0);
            return;
        }
        best->kind = 6;
        best->r = u;
        return;
    }
add:
    used += area;
    if (used >= maxArea) {
        Flush(4);
        return;
    }
    if (obj)
        obj->AddRef();
    RenderItem item;
    item.id = nextId;
    item.kind = kind;
    item.r = *r;
    item.obj = obj;
    items.push_back(item);
    count++;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft walks the list from an uninitialised end node (it = end->next before end is set), reads an uninitialised object pointer and calls Flush 0x7C7310 with 4 args instead of 1
// improves: 007C8F30
