//@@block 00805390
#include <new>
#include <string>
void *__cdecl RZSTLAlloc_90CF54(unsigned n);
struct cRZString_00805390 : public std::string {
    virtual ~cRZString_00805390() {}
    unsigned refCount;
    cRZString_00805390(const cRZString_00805390 &src, unsigned position = 0, unsigned count = (unsigned)-1)
        : std::string(src, position, count), refCount(0) {}
};
struct E_00805390 { int d[7]; };
struct Vec_00805390 {
    E_00805390 *b, *e, *c;
    Vec_00805390(const Vec_00805390 &o);
};
struct Pair_00805390 {
    const cRZString_00805390 first;
    Vec_00805390 second;
};
struct Node_00805390 {
    int color; Node_00805390 *parent, *left, *right;
    Pair_00805390 value;
};
struct Tree_00805390 {
    Node_00805390 *_M_create_node(const Pair_00805390 &v);
};
#pragma code_seg(".text$00805390")
Node_00805390 *Tree_00805390::_M_create_node(const Pair_00805390 &v)
{
    Node_00805390 *n = (Node_00805390 *)RZSTLAlloc_90CF54(sizeof(Node_00805390));
    new (&n->value) Pair_00805390(v);
    return n;
}
#pragma code_seg()
// submitted: noratheexplora
