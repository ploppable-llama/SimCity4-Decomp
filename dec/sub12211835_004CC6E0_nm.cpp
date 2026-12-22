//@@block 004CC6E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned unsigned uint;
struct View { virtual char QI(uint, void**); V1 V1 V4 V1 virtual void GetPos(float*); };
struct Terrain { V64 V16 V4 V4 V4 V1 virtual int Count(); V1 virtual void ToCell(float, float, int*, int*); };
struct Query { V1 V1 virtual void Release(); V16 V1 V1 V1 virtual char Has(int); };
struct NSim { V4 V4 V1 V1 V1 virtual int Check(int, int, int); };
struct Win { virtual char QI(uint, void**); virtual void AddRef(); virtual void Release(); V16 V4 virtual void Show(); V4 V4 virtual void Handler(uint, uint, void*); };
struct Proc { V1 V1 virtual void Release(); V4 virtual void Set(void*); };
struct Thing { V1 virtual void AddRef(); virtual void Release(); Thing* Ctor(Proc*); };
struct Cb { V1 virtual void AddRef(); virtual void Release(); };
struct WinSvc { V4 V1 V1 virtual void Remove(Win*); V1 V1 V1 virtual void Add(Win*, int); };
struct App { V16 V4 V1 V1 V1 virtual void Enable(Win*); V4 V4 V4 V1 virtual void SetCursor(int); V1 V1 V1 virtual int Modal(Win*); };
struct Dc4 { V1 V1 V1 virtual int Get(); };
struct Key { int a; uint b; uint c; };
struct Ent { unsigned x; int z; int id; int type; };
struct Node { Node* next; Node* prev; int e[4]; };
struct LS { Node* head; int tail; int Size(); void Dtor(); };
extern Terrain* g_b43cec;
extern NSim* g_b43d8c;
extern WinSvc* g_b43ce0;
extern Dc4* g_b43dc4;
extern int g_b21848; extern Win* g_b2184c; extern void* g_b21840; extern void* g_b21844;
void* List_new(uint);
void List_free(void*);
unsigned char IsValidConnectionCell(int, int, int);
Win* SC4CreateWindowFromScript(Key*, int, uint);
void* Obj_new(uint);
App* GetApp();
unsigned char cb_a(); void cb_b(); void cb_c();
#pragma code_seg(".text$004CC6E0")
int DoNeighborConnectionQueryDialog(View* view)
{
    {
        Ent *e;
        float pos[3];
        Proc *wp;
        int i;
        Node *prev;
        int cx, cz, type, count;
        {
            void *mem;
            {
                Key key;
                {
                    Query* q;
                    view->GetPos(pos);
                    {
                        int* a_68 = &cx;
                        int* a_176 = &cz;
                        float a_186 = pos[0];
                        Terrain* c_207 = *(Terrain* *)&g_b43cec;
                        float a_352 = pos[2];
                        c_207->ToCell(a_186, a_352, a_68, a_176);
                    }
                    if (cx == 0 || cx == g_b43cec->Count() - 1 || cz == 0 || cz == g_b43cec->Count() - 1)
                    {
                        Query* q2;
                        q = 0;
                        if (view->QI(0xa821ef94, (void**)&q))
                        {
                            if (q->Has(0xb))
                            {
                                type = 0xa;
                            }
                            if (q->Has(0))
                            {
                                type = 2;
                            }
                            if (q->Has(6))
                            {
                                type = 8;
                            }
                            if (q->Has(0xc))
                            {
                                type = 0xc;
                            }
                            if (q->Has(2))
                            {
                                type = 3;
                            }
                            if (q->Has(7))
                            {
                                type = 6;
                            }
                            if (q->Has(8))
                            {
                                type = 7;
                            }
                            if (q->Has(9))
                            {
                                type = 0xb;
                            }
                            if (q->Has(1))
                            {
                                type = 1;
                            }
                            if (q->Has(4))
                            {
                                type = 5;
                            }
                        }
                        else
                        {
                            q2 = 0;
                            if (view->QI(0xa8c86142, (void**)&q2))
                            {
                                type = 4;
                            }
                            if (q2)
                            {
                                q2->Release();
                            }
                        }
                        Query* c_234 = *(Query* *)&q;
                        int dx[4], dz[4];
                        dx[0] = -1;
                        dx[1] = 0;
                        dx[2] = 1;
                        dx[3] = 0;
                        dz[0] = 0;
                        dz[1] = -1;
                        dz[2] = 0;
                        dz[3] = 1;
                        count = 0;
                        Node* h = (Node*)List_new(0x18);
                        Node* *ps_next = &h->next;
                        h->next = h;
                        Node* *ps_prev = &h->prev;
                        h->prev = h;
                        {
                            LS list;
                            i = 0;
                            list.head = h;
                            do
                            {
                                int x = dx[i] + cx;
                                int z = dz[i] + cz;
                                if (IsValidConnectionCell(x, z, 0))
                                {
                                    if (g_b43d8c->Check(type, x, z))
                                    {
                                        unsigned id = count << 9;
                                        Node* n = (Node*)List_new(0x18);
                                        e = (Ent*)((char*)n + 8);
                                        if (e)
                                        {
                                            {
                                                unsigned *ps_x = &e->x;
                                                *ps_x = x;
                                            }
                                            e->z = z;
                                            e->id = id;
                                            e->type = type;
                                        }
                                        prev = h->prev;
                                        Node* c_203 = n->next;
                                        Node* c_90 = n->next;
                                        n->next = h;
                                        n->prev = prev;
                                        prev->next = n;
                                        h->prev = n;
                                        ++count;
                                    }
                                }
                            }
                            while (++i < 4);
                            if (0 == count)
                            {
                                Node* n = h->next;
                                if (n != h)
                                {
                                    do
                                    {
                                        Node* t = n;
                                        n = n->next;
                                        List_free(t);
                                    }
                                    while (n != h);
                                }
                                goto fail;
                            }
                            if (count < 1 || count > 2)
                            {
                                {
                                    Node* n = h->next;
                                    if (n != h)
                                    {
                                        do
                                        {
                                            view = (View*)(n);
                                            n = n->next;
                                            List_free(view);
                                        }
                                        while (n != h);
                                    }
                                }
                            }
                            else
                            {
                                uint id;
                                key.b = 0x96a006b0;
                                switch (type)
                                {
                                    case 1:
                                    case 6:
                                    case 7:
                                    case 11:
                                    {
                                        long c = 0;
                                        for (Node* n = h->next; n != h; n = n->next) c++;
                                        id = c == 1 ? 0xea566a49 : 0x4a5e7ed3;
                                        break;
                                    }
                                    case 2:
                                    case 3:
                                    case 8:
                                    case 10:
                                    case 12:
                                    {
                                        long c = 0;
                                        for (Node* n = h->next; n != h; n = n->next) c++;
                                        id = c == 1 ? 0xca566f94 : 0xaa5e14cc;
                                        break;
                                    }
                                    case 5:
                                    id = list.Size() == 1 ? 0x4a566d6e : 0x2a5e7490;
                                    break;
                                    case 4:
                                    id = list.Size() == 1 ? 0x4a566c14 : 0x8a5e7bd2;
                                    break;
                                    default:
                                    id = (uint)q;
                                    break;
                                }
                                key.a = 0;
                                uint c_120 = key.c;
                                key.c = id;
                                {
                                    char r;
                                    Win* win = SC4CreateWindowFromScript(&key, 0, 0x10000005);
                                    if (win)
                                    {
                                        win->Show();
                                        Thing* holder = 0;
                                        if (win->QI(0x5386d516, (void**)&wp))
                                        {
                                            mem = Obj_new(0x18);
                                            void* arg;
                                            Thing* t;
                                            if (mem && (t = ((Thing*)mem)->Ctor(wp)) != 0)
                                            {
                                                t->AddRef();
                                                holder = t;
                                                arg = (char*)t + 8;
                                            }
                                            else
                                            {
                                                arg = 0;
                                            }
                                            wp->Set(arg);
                                            wp->Release();
                                        }
                                        {
                                            void* cbmem = Obj_new(4);
                                            Cb* cb;
                                            if (cbmem)
                                            {
                                                void* c_182 = cbmem;
                                                *(void**)cbmem = (void*)0xa90b38;
                                                cb = (Cb*)cbmem;
                                                Cb* c_430 = cb;
                                                c_430->AddRef();
                                                Cb* c_100 = *(Cb* *)&cb;
                                                win->Handler(0x22ba0121, (uint)cb_a, c_100);
                                                {
                                                    Node* n = h->next;
                                                    g_b21848 = (int)cb_b;
                                                    g_b2184c = win;
                                                    {
                                                        void** slots[2];
                                                        {
                                                            uint si = 0;
                                                            win->AddRef();
                                                            if (n != h)
                                                            {
                                                                do
                                                                {
                                                                    View* c_47 = view;
                                                                    view = (View*)(n->e);
                                                                    win->Handler(0x22ba0121, (uint)cb_b, view);
                                                                    if (si < 2)
                                                                    {
                                                                        *slots[si] = view;
                                                                        ++si;
                                                                    }
                                                                    n = n->next;
                                                                }
                                                                while (n != h);
                                                            }
                                                        }
                                                        slots[0] = &g_b21840;
                                                        slots[1] = &g_b21844;
                                                    }
                                                }
                                                have_cb:
                                                {
                                                    App* app = GetApp();
                                                    g_b43ce0->Add(win, 1);
                                                    int res = app->Modal(win);
                                                    g_b43ce0->Remove(win);
                                                    g_b21848 = 0;
                                                    g_b21840 = 0;
                                                    g_b21844 = 0;
                                                    r = res == 0;
                                                    win->Release();
                                                    g_b2184c = 0;
                                                    win->Handler(0x22ba0121, (uint)cb_c, c_100);
                                                    app->Enable(win);
                                                    win->Release();
                                                    app->SetCursor(g_b43dc4->Get());
                                                }
                                                if (!(!c_100))
                                                {
                                                    c_100->Release();
                                                }
                                                if (holder)
                                                {
                                                    holder->Release();
                                                }
                                                goto done;
                                                null_cb:
                                                view = (View*)(c_100);
                                                cb = 0;
                                            }
                                            else
                                            {
                                                goto null_cb;
                                            }
                                        }
                                    }
                                    else
                                    {
                                        r = *(char*)&q;
                                    }
                                    done:
                                    list.Dtor();
                                    {
                                        char r_68 = r;
                                        char r_320;
                                        if (q)
                                        {
                                            q->Release();
                                            r_68 = r;
                                            r_320 = r_68;
                                        }
                                        else
                                        {
                                            r_320 = r_68;
                                        }
                                        return r_320;
                                    }
                                }
                            }
                        }
                        fail:
                        *ps_next = h;
                        *ps_prev = h;
                        {
                            view = (View*)(h);
                            List_free(view);
                        }
                        if (q != 0)
                        {
                            q->Release();
                        }
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft sent type 5 to the 0xea566a49 list-count case (its own 0x4a566d6e case was dead code after a break), its type 1/6/7/11 count loop never advanced, and type 2/3/8/10/12 had the count loop after a break (count always 0); also drops volatile
// improves: 004CC6E0
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft released the 0xa8c86142 interface before the QI (a no-op on null) and never after it; the asm releases it after the QI (004CC87E)
// improves: 004CC6E0
