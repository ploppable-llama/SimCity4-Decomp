// frm1 NM 004B7720: frame before/after/orig 0x80/0x50/0x50; diff 16 -> 24; rules junk_all
//@@block 004B7720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl Alloc(unsigned int);
void __cdecl Free(void*);
extern void* const vt_cRZString[];
struct SS { char* b; char* e; char* c; void assign(char*, char*, char*); };
struct Str {
    void* vt; SS s; int x;
    __forceinline Str() {
        char* p = (char*)Alloc(8);
        s.c = p + 8;
        *p = 0;
        s.b = p; s.e = p;
        vt = (void*)vt_cRZString;
        x = 0;
    }
    Str(const char*);
    __forceinline ~Str() { vt = (void*)vt_cRZString; if (s.b) Free(s.b); }
    void MakeLower();
    __forceinline void Copy(const Str& o) {
        if (&o.s != &s) { char tag; s.assign(o.s.b, o.s.e, &tag); }
    }
};
struct Item {
    int id; int order; int first; int count; char flag; Str dir;
    __forceinline Item() {}
    Item(const Item&);
    __forceinline void* operator new(unsigned int, void* p) { return p; }
    __forceinline void operator delete(void*, void*) {}};
struct LNode { LNode* next; LNode* prev; Item v; };
struct It { LNode* n; __forceinline It(LNode* x) : n(x) {} __forceinline It(const It& o) : n(o.n) {} };
struct Lst { LNode* head; It Insert(It, const Item&);
    __forceinline void Link(LNode* pos, const Item& v) {
        LNode* n = (LNode*)Alloc(0x30);
        new (&n->v) Item(v);
        LNode* p = pos->prev;
        n->next = pos;
        n->prev = p;
        p->next = n;
        pos->prev = n;
    }
};
struct Node { void* col; Node* parent; Node* left; Node* right; };
struct Tree {
    Node* head; unsigned size; int pad;
    void Erase(Node*);
    Str* At(long*);
    __forceinline void Clear() {
        Erase(head->parent);
        head->left = head;
        head->parent = 0;
        head->right = head;
        size = 0;
    }
};
struct Lua {
    V1 virtual void AddRef(); virtual void Release();
    V4 V4 V1 V1 V1
    virtual int GetTop();
    virtual void SetTop(int);
    V1 V1 V1
    virtual void Pop(int);
    V4 V1 V1
    virtual char IsString(int);
    V1 V1
    virtual char IsTable(int);
    V4 V4 V1 V1 V1
    virtual double ToNumber(int);
    V1
    virtual const char* ToString(int);
    V4
    virtual void PushNil();
    V1 V1
    virtual void PushStr(const char*);
    V4 V1
    virtual void GetTable(int);
    V16 V4 V1
    virtual int Next(int);
};
struct Inner { V1 V1 V1 virtual Lua* GetL(); };
struct LuaObj { V1 V1 virtual void Release(); V1 V1 virtual Inner* Get(); };
struct Factory { virtual char Create(unsigned, LuaObj**); };
struct Mgr { V4 V1 virtual Factory* Get(); };
struct Fw { V4 V1 virtual void GetSvc(unsigned, unsigned, Mgr**); };
struct Srv {
    Mgr* p;
    __forceinline Srv() {
        p = 0;
        Fw* f = GetFw();
        if (f) f->GetSvc(0x4bd10133, 0x4bd10129, &p);
    }
    ~Srv();
    __forceinline operator Mgr*() { return p; }
    static Fw* GetFw();
};
struct Saver { int top; Lua* L; short Done(); };
struct Glob { V16 V1 virtual void Save(); V16 V4 virtual char* GetArr(); };
extern Glob* gGlob;
int __cdecl LoadResourceScript(LuaObj*, unsigned, const char*);
struct cTutorialReg {
    Tree t1; Tree t2; LuaObj* lua;
    Lst* Reg(Str*);
    Item* GetItem(int);
    bool Init();
};
#pragma code_seg(".text$004B7720")
bool cTutorialReg::Init()
{
    LuaObj** plua = &lua;
    if (!*plua)
    {
        Mgr* m = Srv();
        if (!m)
        {
            return false;
        }
        if (!m->Get())
        {
            return false;
        }
        Factory* f = m->Get();
        LuaObj* old = *plua;
        if (old)
        {
            *plua = 0;
            old->Release();
        }
        if (!f->Create(0xea10c4a2, plua))
        {
            return false;
        }
    }
    Lua* L = (*plua)->Get()->GetL();
    Saver sv;
    sv.L = L;
    if (L)
    {
        L->AddRef();
        sv.top = L->GetTop();
    }
    else
    {
        sv.top = 0;
    }
    L->PushStr("tutorial_registry");
    L->GetTable(-10001);
    if (!L->IsTable(-1))
    {
        L->Pop(1);
        LuaObj* a_596 = *plua;
        if (LoadResourceScript(a_596, 0x4a5e8ef6, "tutorial_registry.lua"))
        {
            L->SetTop(sv.top);
            L->Release();
            return false;
        }
        L->PushStr("tutorial_registry");
        L->GetTable(-10001);
        if (!L->IsTable(-1))
        {
            sv.Done();
            return false;
        }
    }
    {
        Tree* t = &t2;
        if (t->size)
        {
            t->Clear();
        }
        long k;
        {
            Str key("maxisland");
            k = 0;
            t->At(&k)->Copy(key);
        }
        L->PushStr("default_regions");
        L->GetTable(-2);
        L->PushNil();
        while (L->Next(-2))
        {
            k = (int)L->ToNumber(-2);
            if (L->IsTable(-1))
            {
                L->PushStr("region_dir");
                L->GetTable(-2);
                if (L->IsString(-1))
                {
                    Str s(L->ToString(-1));
                    s.MakeLower();
                    t->At(&k)->Copy(s);
                }
                L->Pop(1);
            }
            L->Pop(1);
        }
    }
    L->Pop(1);
    if (t1.size)
    {
        t1.Clear();
    }
    L->PushStr("tutorials");
    L->GetTable(-2);
    L->PushNil();
    while (L->Next(-2))
    {
        Item item;
        item.id = (int)L->ToNumber(-2);
        item.flag = 1;
        if (L->IsTable(-1))
        {
            L->PushStr("order");
            L->GetTable(-2);
            item.order = (int)L->ToNumber(-1);
            L->Pop(1);
            L->PushStr("task_first");
            L->GetTable(-2);
            item.first = (int)L->ToNumber(-1);
            L->Pop(1);
            L->PushStr("task_count");
            L->GetTable(-2);
            item.count = (int)L->ToNumber(-1);
            L->Pop(1);
            L->PushStr("region_dir");
            L->GetTable(-2);
            if (L->IsString(-1))
            {
                Str s(L->ToString(-1));
                s.MakeLower();
                char tag;
                item.dir.s.assign(s.s.b, s.s.e, &tag);
            }
            L->Pop(1);
            Lst* l = Reg(&item.dir);
            LNode* head = l->head;
            LNode* first = head->next;
            if (first == head || first->v.order >= item.order)
                l->Link(first, item);
            else if (head->prev->v.order < item.order)
                l->Link(head, item);
            else
            {
                for (LNode* q = first; q != head; q = q->next)
                {
                    if (q->v.order >= item.order)
                    {
                        l->Insert(It(q), item);
                        break;
                    }
                }
            }
        }
        L->Pop(1);
    }
    {
        int* arr = (int*)(gGlob->GetArr() + 0xf34);
        char dirty = 0;
        for (int i = 0; i < 0x100; i++)
        {
            if (arr[i])
            {
                Item* it = GetItem(arr[i]);
                if (it)
                    it->flag = 0;
                else
                    arr[i] = 0;
                dirty = arr[i] != 0;
            }
        }
        if (dirty)
        {
            gGlob->Save();
        }
    }
    L->SetTop(sv.top);
    L->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft: sorted-list walk never advances and its Insert is dead after break; front insert links n->next = n (stores first->prev before reading it); dirty flag set before the entry is cleared; lua PushNil issued after the default_regions loop instead of before each Next loop; RZSTLAlloc declared __stdcall (is cdecl). Rewritten those parts from the asm
// improves: 004B7720
