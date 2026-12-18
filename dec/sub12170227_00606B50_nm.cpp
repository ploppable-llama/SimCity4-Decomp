#include <vector>
#include <list>
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct UPt { unsigned x, y; };
struct Seg { int a, b, c; };
struct VObj { V1 V1 virtual void release(); };
void* __cdecl RZSTLAlloc(unsigned n);
void __cdecl RZSTLFree(void* p);
template <class T> struct NodeAlloc {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef NodeAlloc<U> other; };
    NodeAlloc() {}
    template <class U> NodeAlloc(const NodeAlloc<U>&) {}
    T* allocate(size_type n, const void* = 0) { return (T*)RZSTLAlloc(n * sizeof(T)); }
    void deallocate(T* p, size_type) { RZSTLFree(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
typedef std::list<VObj*, NodeAlloc<VObj*> > ObjList;
typedef std::vector<Seg> SegVec;
typedef std::vector<UPt> PtVec;
void __cdecl MarkUsable(ObjList*, bool);
__forceinline float Dist(const UPt& a, const UPt& b) {
    float dy = (float)fabs((float)a.y - (float)b.y);
    float dx = (float)fabs((float)a.x - (float)b.x);
    return dy + dx;
}
struct Crew {
    char pad_0x0[0x2c];
    ObjList pending;
    SegVec segs;
    PtVec pts;
    ObjList::iterator Find(ObjList* l, unsigned x, unsigned y);
    void Add(ObjList* list, SegVec* in, PtVec* points);
};
#pragma code_seg(".text$00606B50")
void Crew::Add(ObjList* list, SegVec* in, PtVec* points)
{
    if (in->empty() && !list->empty())
    {
        MarkUsable(list, false);
        return;
    }
    int oldN = pts.size();
    int n = in->size();
    for (int i = 0; i < n; i++)
    {
        Seg* s = &(*in)[i];
        int a = s->a;
        int m = segs.size();
        UPt* pv = &(*points)[0];
        int b = s->b;
        bool found = false;
        for (int k = 0; k < m; k++)
        {
            UPt& qa = pts[segs[k].a];
            UPt& qb = pts[segs[k].b];
            if (qa.x == pv[a].x && qa.y == pv[a].y && qb.x == pv[b].x && qb.y == pv[b].y
                && segs[k].c == s->c)
            {
                found = true;
                break;
            }
        }
        UPt* f1 = &pv[(*in)[0].b];
        UPt* f0 = &pv[(*in)[0].a];
        int d1 = (int)Dist(pv[a], *f0);
        int d2 = (int)Dist(pv[b], *f1);
        int step = 1;
        int start = a;
        int last = b;
        if (d2 < d1)
        {
            start = b;
            last = a;
            step = -1;
        }
        for (int j = start; j != last + step; j += step)
            pts.push_back((*points)[j]);
        if (!found)
        {
            s->a += oldN;
            s->b += oldN;
            segs.push_back(*s);
        }
    }
    int total = pts.size();
    for (int j = 0; j < total; j++)
    {
        ObjList::iterator it = Find(list, pts[j].x, pts[j].y);
        if (it != list->end())
        {
            ObjList::iterator w = Find(&pending, pts[j].x, pts[j].y);
            if (w != pending.end())
            {
                pending.insert(w, *it);
                (*w)->release();
                pending.erase(w);
            }
            else
            {
                pending.insert(pending.end(), *it);
            }
            list->erase(it);
        }
    }
    MarkUsable(list, false);
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft pushed points[start+step..] instead of points[start..]: k was advanced before the push
// improves: 00606B50
