void *__cdecl Alloc_0090CF54(unsigned);
inline void *operator new(unsigned, void *p) { return p; }
struct E_7DDAA0 { int a, b, c; };
struct It_7DDAA0 {
    E_7DDAA0 *cur, *first, *last;
    E_7DDAA0 **node;
    void set_node(E_7DDAA0 **n) { node = n; first = *n; last = first + 10; }
};
struct D_7DDAA0 {
    char pad[0x10];
    It_7DDAA0 finish;
    E_7DDAA0 **map;
    unsigned mapsize;
    void Reserve_008EC5B0(unsigned n, bool f);
    void reserve_map_at_back(unsigned n = 1) { if (n + 1 > mapsize - (finish.node - map)) Reserve_008EC5B0(n, false); }
    void Push(const E_7DDAA0 &v);
};
#pragma code_seg(".text$007DDAA0")
void D_7DDAA0::Push(const E_7DDAA0 &v)
{
    E_7DDAA0 t = v;
    reserve_map_at_back();
    *(finish.node + 1) = (E_7DDAA0 *)Alloc_0090CF54(0x78);
    new (finish.cur) E_7DDAA0(t);
    finish.set_node(finish.node + 1);
    finish.cur = finish.first;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft sets cur = first before the push, stores an uninitialised temporary into the new slot and copies the argument afterwards; real code is STLport deque::_M_push_back_aux_v (copy value, reserve map, allocate node, construct at cur, set_node(node+1), cur = first)
// improves: 007DDAA0
