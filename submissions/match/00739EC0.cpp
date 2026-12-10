struct FT { FT() {} };
struct R11 { int a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11;
  R11& operator=(const R11& o) { a1=o.a1; a2=o.a2; a3=o.a3; a4=o.a4; a5=o.a5; a6=o.a6; a7=o.a7; a8=o.a8; a9=o.a9; a10=o.a10; a11=o.a11; return *this; } };
struct E30 { int next; R11 r; };
void Construct_736280(E30* p, const E30& v);
struct Vec30 {
    E30* _M_start; E30* _M_finish; E30* _M_eos;
    void _M_insert_overflow(E30* pos, const E30& x, const FT& t, unsigned n, bool atend);
    __forceinline void push_back(const E30& x) {
        if (_M_finish != _M_eos) { Construct_736280(_M_finish, x); ++_M_finish; }
        else _M_insert_overflow(_M_finish, x, FT(), 1, true);
    }
    unsigned size() const { return _M_finish - _M_start; }
    E30& back() { return *(_M_finish - 1); }
    E30& operator[](int i) { return _M_start[i]; }
};
struct Pool739 { Vec30 v; int head; int tail; int Add(const E30& e); };
#pragma code_seg(".text$00739EC0")
int Pool739::Add(const E30& e)
{
    if (head == -1) {
        v.push_back(e);
        v.back().next = -1;
        return v.size() - 1;
    }
    int i = head;
    if (i == tail) { head = -1; tail = -1; }
    else head = v[i].next;
    v[i] = e;
    v[i].next = -1;
    return i;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returned before setting link to -1 and copied the slot from uninitialised locals
