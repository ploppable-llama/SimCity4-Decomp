void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
inline void* operator new(unsigned, void* p) { return p; }
__forceinline const unsigned& umax(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct Rc { int x, y, x2, y2; };
template <class T> struct SVec {
    T* b; T* e; T* c;
    SVec() : b(0), e(0), c(0) {}
    ~SVec() { if (b) FUN_0090cf63(b); }
    unsigned size() const { return e - b; }
    SVec& operator=(const SVec& o);
    T& operator[](unsigned i) { return b[i]; }
    __forceinline void push_back(const T& x) {
        if (e != c) {
            new (e) T(x);
            ++e;
        } else {
            unsigned sz = size();
            unsigned one = 1;
            unsigned len = sz + umax(sz, one);
            T* nb = len ? (T*)FUN_0090cf54(len * sizeof(T)) : 0;
            T* d = nb;
            for (T* s = b; s != e; ++s, ++d)
                new (d) T(*s);
            new (d) T(x);
            e = d + 1;
            if (b)
                FUN_0090cf63(b);
            c = nb + len;
            b = nb;
        }
    }
};
typedef SVec<Rc> RVec;
struct M728 { char p0[0x2c]; int w; int h; void Filter(RVec* v); };
#pragma code_seg(".text$00728220")
void M728::Filter(RVec* v)
{
    RVec out;
    int n = v->size();
    for (int i = 0; i < n; i++) {
        Rc& r = (*v)[i];
        if (r.x > 0 && r.y > 0 && r.x2 < w - 1 && r.y2 < h - 1)
            continue;
        out.push_back(r);
    }
    if (v->size() != out.size())
        *v = out;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00728220
// cleaner: real small-vector class with inline push_back instead of a volatile draft
