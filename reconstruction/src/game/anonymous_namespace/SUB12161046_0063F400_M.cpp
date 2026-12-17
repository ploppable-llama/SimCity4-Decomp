#include <hash_map>
#include <vector>
void RZSTLFree(void *p);
void *RZSTLAlloc(unsigned n);
template <class T> struct RZSTLAllocator_0063E400 {
    typedef T value_type; typedef T* pointer; typedef const T* const_pointer;
    typedef T& reference; typedef const T& const_reference;
    typedef unsigned size_type; typedef int difference_type;
    template <class U> struct rebind { typedef RZSTLAllocator_0063E400<U> other; };
    RZSTLAllocator_0063E400() {}
    template <class U> RZSTLAllocator_0063E400(const RZSTLAllocator_0063E400<U>&) {}
    T* allocate(size_type n, const void* = 0) { return n ? (T*)RZSTLAlloc(n * sizeof(T)) : 0; }
    void deallocate(T* p, size_type) { if (p) RZSTLFree(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T* p, const T& v) { new (p) T(v); }
    void destroy(T* p) { p->~T(); }
};
typedef std::vector<int, RZSTLAllocator_0063E400<int> > IntVec;
typedef std::vector<float, RZSTLAllocator_0063E400<float> > FloatVec;
// T63: the per-lot footprint record of the hash map (0063E400).
struct T63 {
    IntVec a;
    FloatVec b;
};
typedef std::hash_map<unsigned, T63> HM63;

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct __declspec(align(8)) Pt63F { float x, y; };
struct Hd63F {
    V1 V1
    virtual void Release();
    V4
    virtual void *Props();
};
struct Rs63F { V1 V1 V1 virtual bool Get(unsigned key, unsigned id, Hd63F **h, char a, unsigned char b); };
extern "C" Rs63F *DAT_00b43ca8;
extern "C" void FUN_005fd480(void *props, unsigned id, unsigned *out);
extern "C" char FUN_005ff510(void *props, unsigned id, IntVec *out);
extern "C" char FUN_005ffcc0(void *props, unsigned id, FloatVec *out);
extern "C" void FUN_005d77a0(Pt63F *center, Pt63F *p, float angle, Pt63F *out);
#pragma code_seg(".text$0063F400")
void FUN_0063f400(unsigned key, HM63 *map)
{
    struct Vecs { IntVec ids; FloatVec coords; } v;
    IntVec &ids = v.ids;
    FloatVec &coords = v.coords;
    Hd63F *h;
    if (!DAT_00b43ca8->Get(key, 0xa52160f5, &h, 0, 0))
        return;
    void *props = h->Props();
    unsigned id;
    FUN_005fd480(props, 0xe974eaa1, &id);
    FUN_005ff510(props, 0xe974eaa2, &ids);
    FUN_005ffcc0(props, 0xe974eaa3, &coords);
    Pt63F corners[4];
    Pt63F center;
    center.x = 0;
    center.y = 0;
    float *src = &coords[0];
    for (int i = 0; i < 4; i++) {
        corners[i].x = src[i * 2];
        corners[i].y = src[i * 2 + 1];
    }
    for (int r = 1; r < 4; r++) {
        for (int k = 0; k < 4; k++) {
            Pt63F out;
            FUN_005d77a0(&center, &corners[k], 1.5707964f * (float)r, &out);
            coords.push_back(out.x);
            coords.push_back(out.y);
        }
    }
    T63 &info = (*map)[id];
    info.a = ids;
    info.b = coords;
    h->Release();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
