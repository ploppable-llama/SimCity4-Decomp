struct G110O_0051C030_0051C030 { virtual void v0_0051C030(); virtual void v1_0051C030(); virtual void Rel(); };
struct G110N_0051C030_0051C030 { G110N_0051C030_0051C030 *next; G110N_0051C030_0051C030 *prev; G110O_0051C030_0051C030 *obj; };
void RZSTLFree(void *block);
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
// 4.5.3 without class partial specialisation asks an iterator of one's own for its category through this function
inline std::forward_iterator_tag iterator_category(const G110I_0051C030_0051C030 &) { return std::forward_iterator_tag(); }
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
        RZSTLFree(n);
        count--;
    }
};
struct G110_0051C030_0051C030 {
    char unknown_0x00[0x44];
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


