void __cdecl RZSTLFree_005D8330(void*);
extern char g_cRZStringVT_005D8330[];
extern int g_glyphEnabled_005D8330;
struct Tex_005D8330 { void Release(); };
struct Obj_005D8330 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct LN_005D8330 { LN_005D8330* next; LN_005D8330* prev; Tex_005D8330* tex; Obj_005D8330* obj; };
struct Alloc_005D8330 { __forceinline Alloc_005D8330() {} };
struct Str_005D8330 {
    char *b; char *e; char *c;
    void Range(const char*, const char*, const Alloc_005D8330&);
};
__forceinline const unsigned int& umin_005D8330(const unsigned int& a, const unsigned int& b) { return a < b ? a : b; }
__forceinline Alloc_005D8330 tagof(const char*) { return Alloc_005D8330(); }
__forceinline void Copy_005D8330(Str_005D8330* d, const Str_005D8330* s)
{
    const char* b = s->b;
    unsigned int len = s->e - b;
    unsigned int np = 0xffffffff;
    d->b = 0; d->e = 0; d->c = 0;
    d->Range(b, b + umin_005D8330(len, np), Alloc_005D8330());
}

struct Entry_005D8330 { char pad[0x30]; Tex_005D8330* tex; };
struct VtH_005D8330 { void* vt; };
struct RZStr_005D8330 : VtH_005D8330, Str_005D8330 { int x; };
struct Win_005D8330 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct WM_005D8330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual Win_005D8330* GetWindow(int); };
WM_005D8330* __stdcall RZGetService_005D8330();
struct Text_005D8330 : VtH_005D8330, Str_005D8330 {
    int x;
    __forceinline Text_005D8330() {}
    const char* ToChar();
    __forceinline ~Text_005D8330() { char* p = b; vt = g_cRZStringVT_005D8330; if (p) RZSTLFree_005D8330(p); }
};
struct Key_005D8330 {
    Text_005D8330 r; int id;
    __forceinline Key_005D8330(const Key_005D8330& o) { Copy_005D8330(&r, &o.r); r.x = 0; id = o.id; }
};
struct TN_005D8330 { int color; TN_005D8330* parent; TN_005D8330* left; TN_005D8330* right; Key_005D8330 key; Entry_005D8330* entry; };
bool __cdecl MakeGlyphTex_005D8330(const char*, Tex_005D8330**, Win_005D8330*, float*, float*, int);
struct Msg_005D8330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned int GetType(); };
struct GTM_005D8330 { char p0[0xc]; TN_005D8330* header; char p10[8]; LN_005D8330* list; int p1c; int m20; int p24; int m28; bool DoMessage(Msg_005D8330*); };
__forceinline TN_005D8330* Next_005D8330(TN_005D8330* it)
{
    if (it->right)
    {
        it = it->right;
        while (it->left)
            it = it->left;
    }
    else
    {
        TN_005D8330* p = it->parent;
        while (it == p->right)
        {
            it = p;
            p = p->parent;
        }
        if (it->right != p)
            it = p;
    }
    return it;
}
#pragma code_seg(".text$005D8330")
bool GTM_005D8330::DoMessage(Msg_005D8330* msg)
{
    if (msg->GetType() == 0x8acaa95f)
    {
        LN_005D8330* l = list;
        for (LN_005D8330* n = l->next; n != l; n = n->next)
        {
            n->tex->Release();
            n->obj->Release();
        }
        LN_005D8330* cur = list->next;
        while (cur != list)
        {
            LN_005D8330* tmp = cur;
            cur = cur->next;
            RZSTLFree_005D8330(tmp);
        }
        list->next = list;
        list->prev = list;
        m20 = 0;
        m28 = 0;
        if (g_glyphEnabled_005D8330 != 0)
        {
            TN_005D8330* hdr = header;
            for (TN_005D8330* it = hdr->left; it != hdr; it = Next_005D8330(it))
            {
                Key_005D8330 k(it->key);
                Entry_005D8330* e = it->entry;
                Win_005D8330* win = RZGetService_005D8330()->GetWindow(k.id);
                if (win)
                    win->AddRef();
                {
                    Text_005D8330 text;
                    Copy_005D8330(&text, &k.r);
                    text.vt = g_cRZStringVT_005D8330;
                    text.x = 0;
                    float out[2];
                    float uv[4];
                    uv[0] = 0.0f;
                    uv[1] = 0.0f;
                    uv[2] = 1.0f;
                    uv[3] = 1.0f;
                    Tex_005D8330** pt = &e->tex;
                    if (*pt)
                    {
                        Tex_005D8330* old = *pt;
                        *pt = 0;
                        old->Release();
                    }
                    MakeGlyphTex_005D8330(text.ToChar(), pt, win, out, uv, 1);
                }
                if (win)
                    win->Release();
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft frees the wrong list node (advances before RZSTLFree, so it frees the successor and finally the sentinel, never the first node), walks the map with it->left when right!=0 instead of right-then-leftmost, and uses volatile
// improves: 005D8330
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005D8330
