//@@block 0076FDB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void* New90(unsigned);
void Del90(void*);
void* New5(unsigned);
struct Ex;
char GetPropI(Ex*, uint, int*);
void GetPropJ(Ex*, uint, int*);
struct S3 { char* b; char* e; char* c; void Range(const char*, const char*, char*); void Assign(char*, char*, char*); };
struct Str { void* vt; S3 s; int x10; };
char GetPropS(Ex*, uint, Str*);
char LoadExStr(Str*, Ex*, uint, int);
void Sprintf(Str*, const char*, ...);
extern char DAT_00a80810[];
struct Inner {
    V64 V4 virtual void f110(int, char); virtual void f114();
    V4 virtual void f128(Str*);
    V16 V16 V4 V1 V1 V1 virtual void f1c8(uint, void*);
};
struct Win {
    V1 V1 virtual void Release(); virtual Inner* f0c(); virtual void f10(void*);
    V16 V1 virtual void f58(int, int);
    V4 V4 V4 virtual void f8c(Str*);
};
struct Param { V16 V16 V4 V1 virtual char f94(uint, uint, Win**); };
short SetWindowVisible(Param*, uint, int, int);
struct Obj { V4 V1 V1 V1 virtual Ex* f1c(); };
struct Var { Var* Ctor(Obj*); };
struct Item { char p[0x30]; Obj* a; char q[0x6c - 0x34]; };
struct Vec { Item* b; Item* e; };
struct Mgr { V16 V4 V4 V4 virtual Vec* f70(); };
extern Mgr* DAT_00b43d48;
extern Mgr* DAT_00b43d44;
struct Tab { V16 V1 V1 virtual char f48(); };
struct Node { char color; Node* parent; Node* left; Node* right; int key; Obj* val; };
struct Pair { int key; Obj* val; };
struct TMap { Node* head; int size; void Insert(Node**, Node*, Node*, Pair*, int); void Erase(Node*); };
void Advance(Node**, int, char*);
struct Buf { int x0; void* x4; char p[40]; void Ctor(int, uint, int, int, int); void Dtor();  };
__forceinline void StrInit(Str& s)
{
    s.s.b = 0; s.s.e = 0; s.s.c = 0;
    char* p = (char*)New90(8);
    s.s.c = p + 8;
    s.s.b = p;
    s.s.e = p;
    *p = 0;
    s.vt = DAT_00a80810;
    s.x10 = 0;
}
struct Proc {
    char p0[0x1c]; Tab* tab[11]; int x48; char p4c[0x10];
    int x5c, x60, x64; uint x68_; int x6c; int x70; char x74;
    void DisplayVehicleIcons(Param* param);
};
#pragma code_seg(".text$0076FDB0")
void Proc::DisplayVehicleIcons(Param* param)
{
    char flag;
    Mgr* mg = DAT_00b43d48;
    if (!x74)
    {
        mg = DAT_00b43d44;
    }
    Vec* vec = mg->f70();
    TMap map;
    map.head = 0;
    map.head = (Node*)New90(0x18);
    map.size = 0;
    map.head->color = 0;
    map.head->parent = 0;
    map.head->left = map.head;
    map.head->right = map.head;
    {
    Tab* tb = tab[x48];
    Item* ve = vec->e;
    flag = 1;
    if (tb && tb->f48())
    {
        flag = 0;
    }
    Item* ip = vec->b;
    if (ip != ve)
    {
        do
        {
            Obj* ob = ip->a;
            Ex* ex = ob->f1c();
            int id_s1 = 0;
            int a;
            if (GetPropI(ex, 0xebfc5e26, &a))
            {
                if (!x74)
                {
                    if (a != x70)
                    {
                        goto next;
                    }
                }
                else
                {
                    int b;
                    if (GetPropI(ex, 0x2c0c922e, &b))
                    {
                        if ((b == 0) != (flag == 0))
                        {
                            goto next;
                        }
                    }
                }
                GetPropJ(ex, 0xebfc5fba, &id_s1);
                {
                    Pair pr;
                    Node* ret;
                    Node* y = map.head;
                    Node* n = y->parent;
                    pr.key = id_s1;
                    pr.val = ob;
                    while (n)
                    {
                        y = n;
                        if (id_s1 < n->key)
                        {
                            n = n->left;
                        }
                        else
                        {
                            n = n->right;
                        }
                    }
                    map.Insert(&ret, n, y, &pr, 0);
                }
            }
            next:
            ip = (Item*)((char*)ip + 0x6c);
        }
        while (ip != ve);
    }
    }
    {
        Node *it;
        Node *c_2;
        Win *win2;
        int size = map.size;
        int per = x60;
        {
            int pages = (per + size - 1) / per;
            x5c = size;
            if (!pages)
            {
                pages = 1;
            }
            if (x64 < 0)
            {
                x64 = 0;
            }
            if (x64 >= pages)
            {
                x64 = pages - 1;
            }
            Node* end = map.head;
            it = end->left;
            int off = x64 * per;
            if (off > size)
            {
                off = size;
            }
            Advance(&it, off, &flag);
            int i = 0;
            if (per > 0)
            {
                do
                {
                    c_2 = it;
                    if (c_2 == end)
                    {
                        break;
                    }
                    Win* win = 0;
                    win2 = 0;
                    Obj* ob = c_2->val;
                    Ex* ex = ob->f1c();
                    if (win)
                    {
                        Win* t = win;
                        win = 0;
                        t->Release();
                    }
                    if (param->f94(i + 0x34560000, 0x8810, &win))
                    {
                        Str str;
                        StrInit(str);
                        win->f0c()->f114();
                        if (!GetPropS(ex, 0x899afbad, &str) && !LoadExStr(&str, ex, 0x8a416a99, 0) && !GetPropS(ex, 0x20, &str))
                        {
                            struct { void* vt; S3 s; int x10; } tmp;
                            const char* lit = "(Automata needs a name!)";
                            tmp.s.b = 0;
                            tmp.s.e = 0;
                            tmp.s.c = 0;
                            tmp.s.Range(lit, lit + 24, &flag);
                            {
                                char* tb2 = tmp.s.b;
                                char* te2 = tmp.s.e;
                                tmp.x10 = 0;
                                str.s.Assign(tb2, te2, &flag);
                                tmp.vt = DAT_00a80810;
                                if (tb2)
                                {
                                    Del90(tb2);
                                }
                            }
                        }
                        win->f8c(&str);
                        void* vm = New5(0x14);
                        Var* v;
                        if (vm)
                        {
                            v = ((Var*)vm)->Ctor(ob);
                        }
                        else
                        {
                            v = 0;
                        }
                        win->f0c()->f1c8(0x8c0855d4, v);
                        char* sb = str.s.b;
                        str.vt = DAT_00a80810;
                        char* c_12 = sb;
                        if (c_12)
                        {
                            Del90(c_12);
                        }
                    }
                    if (win2)
                    {
                        Win* t = win2;
                        win2 = 0;
                        t->Release();
                    }
                    if (param->f94(i + 0x23450000, 0xc12cea13, &win2))
                    {
                        win2->f0c()->f114();
                        int icon;
                        if (GetPropI(ex, 0xebfc5e5e, &icon))
                        {
                            Buf buf;
                            buf.Ctor(0, 0x4c06f888, icon, 1, 0);
                            if (buf.x4)
                            {
                                win2->f10(buf.x4);
                            }
                            buf.Dtor();
                        }
                    }
                    if (win2)
                    {
                        win2->Release();
                    }
                    if (win)
                    {
                        win->Release();
                    }
                    {
                        Node* x = c_2;
                        i++;
                        if (x->right)
                        {
                            x = x->right;
                            while (x->left)
                            {
                                x = x->left;
                            }
                        }
                        else
                        {
                            Node* y = x->parent;
                            while (x == y->right)
                            {
                                x = y;
                                y = y->parent;
                            }
                            if (x->right != y)
                            {
                                x = y;
                            }
                        }
                        it = x;
                    }
                }
                while (i < x60);
            }
            for (; i < x60; i++)
            {
                SetWindowVisible(param, i + 0x34560000, 0, 0);
                SetWindowVisible(param, i + 0x23450000, 0, 0);
            }
            x68_ = 0;
            if ((uint)x64 >= 6)
            {
                x68_ = x64 - 5;
            }
            for (uint k = 0; k < 6; k++)
            {
                Win* win = 0;
                {
                    int num = x68_ + k;
                    Str s;
                    StrInit(s);
                    Sprintf(&s, "%d", num + 1);
                    if (win)
                    {
                        Win* t = win;
                        win = 0;
                        t->Release();
                    }
                    if (param->f94(k - 0x33f815d3, 0x8810, &win))
                    {
                        win->f0c()->f128(&s);
                        win->f0c()->f110(2, num < pages);
                        {
                            int col;
                            if (num == x64)
                            {
                                unsigned char c1[4];
                                c1[3] = 0xff;
                                c1[2] = 0xff;
                                c1[1] = 0xff;
                                c1[0] = 0xff;
                                col = *(int*)c1;
                            }
                            else
                            {
                                unsigned char c2[4];
                                c2[3] = 0xff;
                                c2[2] = 0;
                                c2[1] = 0;
                                c2[0] = 0xff;
                                col = *(int*)c2;
                            }
                            win->f58(0, col);
                        }
                    }
                    {
                        char* sb = s.s.b;
                        s.vt = DAT_00a80810;
                        if (sb)
                        {
                            Del90(sb);
                        }
                    }
                }
                if (win)
                {
                    win->Release();
                }
            }
        }
    }
    if (map.size)
    {
        Node* n = map.head->parent;
        if (n)
        {
            do
            {
                map.Erase(n->right);
                Node* nx = n->left;
                Del90(n);
                n = nx;
            }
            while (n);
        }
        map.head->left = map.head;
        map.head->parent = 0;
        map.head->right = map.head;
        map.size = 0;
    }
    if (map.head)
    {
        Del90(map.head);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0076FDB0
