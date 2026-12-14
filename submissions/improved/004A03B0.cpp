//@@block 004A03B0
#include <vector>
#include <algorithm>
struct TrueType_4a03 { TrueType_4a03() {} };
struct RATag_4a03 { RATag_4a03() {} };
struct Node_4a03 { Node_4a03* next; unsigned val; };
unsigned* Find_4a03(unsigned* first, unsigned* last, const unsigned& val, const RATag_4a03&);
struct Vec_4a03 {
  unsigned* b; unsigned* e; unsigned* c;
  void InsertOverflow(unsigned* pos, const unsigned& x, const TrueType_4a03&, unsigned n, bool atEnd);
  void push_back(const unsigned& x)
  {
    if (e != c) { if (e) *e = x; ++e; }
    else InsertOverflow(e, x, TrueType_4a03(), 1, true);
  }
};
struct DIt_4a03 {
  Node_4a03* cur; Node_4a03* first; Node_4a03* last; Node_4a03** node;
  void SetNode(Node_4a03** n) { node = n; first = *n; last = first + 16; }
  DIt_4a03& operator--() { if (cur == first) { SetNode(node - 1); cur = last; } --cur; return *this; }
};
struct Deq_4a03 {
  DIt_4a03 start; DIt_4a03 finish; Node_4a03** map; unsigned mapSize;
  void PushFrontAux(const Node_4a03& t);
  void push_front(const Node_4a03& t)
  {
    if (start.cur != start.first) { Node_4a03* p = start.cur - 1; if (p) *p = t; --start.cur; }
    else PushFrontAux(t);
  }
};
struct HS {
  unsigned m_n; unsigned m_size; _STLP_STD::vector<unsigned> v_; char p0[0xc]; Deq_4a03 d_; DIt_4a03 f48;
  char FUN_004a01c0(); char FUN_004a0290();
  char FUN_004a03b0(unsigned v);
};
#pragma code_seg(".text$004A03B0")
char HS::FUN_004a03b0(unsigned v)
{
    if (m_n < 0x11)
    {
        unsigned* e = v_.end();
        if (_STLP_STD::find(v_.begin(), e, v) != e)
            return 0;
        v_.push_back(v);
        if (++m_n < 0x11)
            return 1;
        return FUN_004a01c0();
    }
    unsigned val = v;
    v = val % m_n;
    Node_4a03* p = ((Node_4a03**)v_.begin())[v];
    Node_4a03* head = p;
    while (p)
    {
        if (p->val == val)
            return 0;
        p = p->next;
    }
    Node_4a03 tmp;
    tmp.next = head;
    tmp.val = val;
    DIt_4a03 it = d_.start;
    if (f48.cur == it.cur)
    {
        d_.push_front(tmp);
        ((Node_4a03**)v_.begin())[v] = d_.start.cur;
        f48 = d_.start;
    }
    else
    {
        --f48;
        *f48.cur = tmp;
        ((Node_4a03**)v_.begin())[v] = f48.cur;
    }
    if (++m_size <= m_n)
        return 1;
    return FUN_004a0290();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft relies on volatile and in the pool push_front path writes the node through the stale scan pointer p instead of start.cur-1; clean rewrite with STLport vector/find and a deque node pool
// improves: 004A03B0
