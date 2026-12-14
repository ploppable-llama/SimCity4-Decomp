//@@block 004750F0
struct Q1Obj;
struct Q1LNode { Q1LNode* next; Q1LNode* prev; Q1Obj* val; };
struct Q1List { Q1LNode* head; };
struct Q1Obj { Q1List* kids; char pad[0x28]; char flag; };
typedef bool (__cdecl *Q1Pred)(Q1Obj*, int);
void* __cdecl FUN_0090cf54(unsigned int);
void __cdecl FUN_0090cf63(void*);
struct Q1Deque {
    Q1Obj** s_cur; Q1Obj** s_first; Q1Obj** s_last; Q1Obj*** s_node;
    Q1Obj** f_cur; Q1Obj** f_first; Q1Obj** f_last; Q1Obj*** f_node;
    Q1Obj*** map; unsigned int map_size;
    bool FUN_00745980(unsigned int);
    void FUN_006266e0(Q1Obj* const&);
    char FUN_006db4a0(unsigned int, bool);
    __forceinline void set_finish(Q1Obj*** nn) { f_node = nn; f_first = *nn; f_last = f_first + 32; }
    __forceinline void pushv(Q1Obj* const& x) {
        if (f_cur != f_last - 1) { if (f_cur) *f_cur = x; ++f_cur; }
        else {
            Q1Obj* t = x;
            if (map_size - (unsigned int)(f_node - map) < 2) FUN_006db4a0(1, false);
            *(f_node + 1) = (Q1Obj**)FUN_0090cf54(0x80);
            if (f_cur) *f_cur = t;
            set_finish(f_node + 1);
            f_cur = f_first;
        }
    }
    __forceinline void destroy() {
        if (map) {
            for (Q1Obj*** n = s_node; n < f_node + 1; ++n)
                if (*n) FUN_0090cf63(*n);
            FUN_0090cf63(map);
        }
    }
};
#pragma code_seg(".text$004750F0")
bool __stdcall FUN_004750f0(Q1Obj* root, Q1Pred pred, int arg)
{
    Q1Deque q;
    q.s_cur = 0;
    q.s_first = 0;
    q.s_last = 0;
    q.s_node = 0;
    q.f_cur = 0;
    q.f_first = 0;
    q.f_last = 0;
    q.f_node = 0;
    q.map = 0;
    q.map_size = 0;
    q.FUN_00745980(0);
    if (root != 0)
    {
        if (q.f_cur != q.f_last - 1)
        {
            if (q.f_cur != 0)
                *q.f_cur = root;
            ++q.f_cur;
        }
        else
        {
            q.FUN_006266e0(root);
        }
        while (q.f_cur != q.s_cur)
        {
            Q1Obj* o = *q.s_cur;
            if (q.s_cur != q.s_last - 1)
            {
                ++q.s_cur;
            }
            else
            {
                if (q.s_first)
                    FUN_0090cf63(q.s_first);
                ++q.s_node;
                q.s_first = *q.s_node;
                q.s_last = q.s_first + 32;
                q.s_cur = q.s_first;
            }
            if (!pred(o, arg))
            {
                q.destroy();
                return false;
            }
            if (o->flag == 1 && o->kids)
            {
                Q1LNode* head = o->kids->head;
                for (Q1LNode* n = head->next; n != head; )
                { Q1Obj* v = n->val; n = n->next; q.pushv(v); }
            }
        }
    }
    q.destroy();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft push_back slow path increments f_node before the map-reserve check, stores the new 0x80 block at f_node+1 but then sets f_first from the old node (new block never used), and pushes into a stale snapshot pointer; also uses volatile. Rewritten as the STLport push_back/_M_push_back_aux_v inline (value copied first, reserve, allocate at node+1, construct, set_node) and pop_front
// improves: 004750F0
