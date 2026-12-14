struct Tag5 { Tag5() {} };
struct It5 { void *n; It5(void *p) : n(p) {} It5(const It5 &o) : n(o.n) {} };
int __cdecl Dist_46f860(const It5 &f, const It5 &l, const Tag5 &t);
struct P5 { It5 first, second; P5(const It5 &a, const It5 &b) : first(a), second(b) {} };
struct Tree_005C65B0 {
    void *UB_5c5f90(const int &k);
    void *LB_81d050(const int &k);
    void Erase_5c5ec0(It5 f, It5 l);
    P5 equal_range(const int &k) { return P5(LB_81d050(k), UB_5c5f90(k)); }
    unsigned erase(const int &k);
};
#pragma code_seg(".text$005C65B0")
unsigned Tree_005C65B0::erase(const int &k)
{
    P5 p = equal_range(k);
    It5 f = p.first; It5 l = p.second; Tag5 t; unsigned n = Dist_46f860(f, l, t);
    Erase_5c5ec0(p.first, p.second);
    return n;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005C65B0
