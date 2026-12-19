#include <map>
#include <list>
#define V1(n) virtual void v##n();
struct Props_4FB;
struct P_4FB { float x, y, z; P_4FB(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Msg_4FB { V1(0) V1(1) virtual void Release(); V1(3) V1(4) V1(5) virtual Props_4FB *GetProps(); V1(7) virtual void GetPos(P_4FB *); };
struct Auto_4FB { V1(0) V1(1) virtual void Release(); V1(3) V1(4) V1(5) V1(6) V1(7) V1(8) V1(9) V1(10) V1(11) V1(12) virtual void Kill(int); };
struct Key_4FB { P_4FB pos; bool flag; Key_4FB(const float &a) : pos(a, a, a) {} };
struct Ent_4FB { int a, b; };
struct Pred_4FB { const Key_4FB *k; const bool *b; Pred_4FB(const Key_4FB &a, const bool &c) : k(&a), b(&c) {} bool operator()(const Ent_4FB &) const; };
void RZSTLFree(void *p);
template <class T> class RZAlloc_4FB {
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef RZAlloc_4FB<U> other; };
    RZAlloc_4FB() {}
    RZAlloc_4FB(const RZAlloc_4FB &) {}
    template <class U> RZAlloc_4FB(const RZAlloc_4FB<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void *hint = 0);
    void deallocate(T *p, size_type) { RZSTLFree(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const RZAlloc_4FB<T> &, const RZAlloc_4FB<U> &) { return true; }
template <class T, class U> inline bool operator!=(const RZAlloc_4FB<T> &, const RZAlloc_4FB<U> &) { return false; }
typedef std::list<Ent_4FB, RZAlloc_4FB<Ent_4FB> > L_4FB;
L_4FB::iterator __cdecl FindIf_4FB(L_4FB::iterator, L_4FB::iterator, Pred_4FB);
bool __cdecl GetBool_4FB(Props_4FB *, unsigned, bool *);
extern float gRad_4FB;
struct Mgr_4FB {
    char pad[0xa88];
    std::map<Msg_4FB *, Auto_4FB *> map;
    L_4FB list;
    void DoMessage(Msg_4FB *msg);
};
#pragma code_seg(".text$004FB8D0")
void Mgr_4FB::DoMessage(Msg_4FB *msg)
{
    std::map<Msg_4FB *, Auto_4FB *>::iterator it = map.find(msg);
    if (it != map.end())
    {
        Auto_4FB *a = it->second;
        a->Kill(0);
        map.erase(it);
        a->Release();
        msg->Release();
    }
    bool b = false;
    GetBool_4FB(msg->GetProps(), 0x8bfb1072, &b);
    if (b > 0)
    {
        Key_4FB k(gRad_4FB);
        msg->GetPos(&k.pos);
        k.flag = b;
        L_4FB::iterator e = list.end();
        L_4FB::iterator r = FindIf_4FB(list.begin(), e, Pred_4FB(k, b));
        if (r != e)
            list.erase(r);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004FB8D0
