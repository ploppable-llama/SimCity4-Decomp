//@@block 0051C030
struct G110O_0051C030_0051C030 { virtual void v0_0051C030(); virtual void v1_0051C030(); virtual void Rel(); };
struct G110N_0051C030_0051C030 { G110N_0051C030_0051C030 *next; G110N_0051C030_0051C030 *prev; G110O_0051C030_0051C030 *obj; };
void __cdecl G110_free_90CF63_0051C030(void *p);
#include <algorithm>
#include <iterator>
struct G110I_0051C030_0051C030 {
    typedef std::forward_iterator_tag iterator_category;
    typedef G110O_0051C030_0051C030 *value_type;
    typedef int difference_type;
    typedef G110O_0051C030_0051C030 **pointer;
    typedef G110O_0051C030_0051C030 *&reference;
    G110N_0051C030_0051C030 *n;
    G110O_0051C030_0051C030 *&operator*() const { return n->obj; }
    G110I_0051C030_0051C030 &operator++() { n = n->next; return *this; }
    bool operator==(const G110I_0051C030_0051C030 &x) const { return n == x.n; }
    bool operator!=(const G110I_0051C030_0051C030 &x) const { return n != x.n; }
};
struct G110L_0051C030_0051C030 {
    G110N_0051C030_0051C030 *head;
    unsigned count;
    bool empty() const { return head->next == head; }
    G110I_0051C030_0051C030 begin() { G110I_0051C030_0051C030 i = {head->next}; return i; }
    G110I_0051C030_0051C030 end() { G110I_0051C030_0051C030 i = {head}; return i; }
    G110N_0051C030_0051C030 *find(G110N_0051C030_0051C030 *e, G110O_0051C030_0051C030 *o) {
        G110N_0051C030_0051C030 *n = e->next;
        while (n != e && n->obj != o) n = n->next;
        return n;
    }
    void erase(G110N_0051C030_0051C030 *n) {
        G110N_0051C030_0051C030 *nx = n->next; G110N_0051C030_0051C030 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        G110_free_90CF63_0051C030(n);
        count--;
    }
};
struct G110_0051C030_0051C030 {
    char pad_0xad[0x44];
    G110L_0051C030_0051C030 l;
    void HandleExitState(G110O_0051C030_0051C030 *o, int b);
    void H_0051BCE0_0051C030(G110O_0051C030_0051C030 *o, int b);
};
#pragma code_seg(".text$0051C030")
void G110_0051C030_0051C030::HandleExitState(G110O_0051C030_0051C030 *o, int b)
{
if (!l.empty()) { G110I_0051C030_0051C030 it = std::find(l.begin(), l.end(), o); if (it != l.end()) { l.erase(it.n); o->Rel(); } }
    H_0051BCE0_0051C030(o, b);
}
#pragma code_seg()


