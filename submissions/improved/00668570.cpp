struct Node { int c; Node* parent; Node* left; Node* right; };
struct Key { unsigned a, b, c; };
struct input_iterator_tag { input_iterator_tag() {} };
struct It { Node* n; It() {} It(Node* x) : n(x) {} It(const It& o) : n(o.n) {} };
int __cdecl dist_(const It& f, const It& l, const input_iterator_tag&);
struct Tree {
    Node* LowerBound(const Key* k);
    Node* UpperBound(const Key* k);
    void Erase(It f, It l);
    unsigned EraseKey(const Key* k);
};
struct P { It first, second; P(const It& a, const It& b) : first(a), second(b) {} };
__forceinline int distance_(const It& f, const It& l) { It a(f); It b(l); input_iterator_tag t; return dist_(a, b, t); }
#pragma code_seg(".text$00668570")
unsigned Tree::EraseKey(const Key* k)
{
    P p(LowerBound(k), UpperBound(k));
    unsigned n = distance_(p.first, p.second);
    Erase(p.first, p.second);
    return n;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00668570
// cleaner: drops the volatile of the best draft
