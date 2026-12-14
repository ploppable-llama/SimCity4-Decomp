#include <list>
#include <new>
extern "C" { void* FUN_0090cf54(unsigned); void FUN_0090cf63(void*); void* memmove(void*, const void*, unsigned); }
extern void* const vt_a80810[];
struct V3 { float x, y, z; };
struct AsLock { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
struct AsGuard { int n; AsLock *l; AsGuard(AsLock *p) : l(p) { l->Lock(); } ~AsGuard() { l->Unlock(); } };
struct RZStr {
    const void* vt; char* b; char* e; char* c; int x;
    __forceinline RZStr(const char* s, unsigned n) {
        b = 0; e = 0; c = 0;
        char* q = (char*)FUN_0090cf54(n + 1);
        b = q; e = q; c = q + n + 1;
        e = (char*)memmove(q, s, n) + n;
        *e = 0;
        vt = vt_a80810; x = 0;
    }
    __forceinline ~RZStr() { vt = vt_a80810; if (b) FUN_0090cf63(b); }
};
struct Spot { unsigned id; float x, y, z; Spot() { id = 0; x = 0; y = 0; z = 0; } };
struct PoolImpl { char pad[8]; Spot* free; int count; };
struct Pool {
    int x; PoolImpl* impl;
    void* TakeBlock();
    void Free(Spot*);
    __forceinline Spot* Alloc() {
        Spot* p = impl->free;
        if (!p) p = (Spot*)TakeBlock();
        Spot* next = *(Spot**)p;
        impl->free = next;
        impl->count++;
        return p;
    }
};
extern Pool g_pool_b098a8;
struct Info { int a; int b; int c; unsigned id; bool flag; float f; };
struct Group {
    char pad[0x18];
    unsigned id;
    char pad1c[0x24 - 0x1c];
    unsigned flags;
    char pad28[0x30 - 0x28];
    int count;
};
struct cSC4AudioScapeManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual bool AddGroup(const RZStr&, unsigned, bool, float);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual bool InsertInstance(unsigned, unsigned, const V3&, float);
    virtual bool InsertInstance(unsigned, unsigned, bool, unsigned, const V3&, float);
    char pad04[0x44 - 4];
    AsLock lock;
    char pad48[0x54 - 0x48];
    std::list<Group*> groups;
    bool CanInsert(Group*, unsigned);
    bool Insert(Group*, Info*, Spot*, const V3&, float, bool);
};
#pragma code_seg(".text$004F7300")
bool cSC4AudioScapeManager::InsertInstance(unsigned id, unsigned instId, bool flag, unsigned spotId, const V3& pos, float f)
{
    AsGuard guard(&lock);
    Group* g;
    for (std::list<Group*>::iterator it = groups.begin(); it != groups.end(); ++it)
    {
        g = *it;
        if (g->id == id)
            goto found;
    }
    {
        bool failed = !AddGroup(RZStr("nameless", 8), id, true, 50.0f);
        if (failed)
            return false;
        return InsertInstance(id, spotId, pos, f);
    }
found:
    {
        Info info;
        info.a = 1;
        info.b = 0x7fffffff;
        info.c = 0;
        info.flag = flag;
        info.f = f;
        info.id = instId;
        Info* pi = 0;
        if (instId)
            pi = &info;
        Spot* s = 0;
        if ((unsigned char)~(g->flags >> 2) & 1)
        {
            if (!CanInsert(g, spotId))
                return false;
            s = new (g_pool_b098a8.Alloc()) Spot;
            s->id = spotId;
            s->x = pos.x; s->y = pos.y; s->z = pos.z;
        }
        if (!Insert(g, pi, s, pos, f, true))
        {
            if (s)
                g_pool_b098a8.Free(s);
            return false;
        }
        g->count++;
        return true;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft was uncompilable Ghidra C with the in-place-insert path left dead after return; full C++ rewrite (guard, list search with goto found, RZString temp, pool-allocated spot)
// improves: 004F7300
