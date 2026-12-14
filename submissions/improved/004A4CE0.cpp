// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4Region_VT {        // vtable 00a8fa40, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstances();   // +0xc
    virtual int SetName();   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName();   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetLua();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
struct cISC4Region_VT {        // interface of cSC4Region, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetName();   // +0xc
    virtual int SetName(int);   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName(int);   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetBaseTerrainType();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
};
// ---- end generated types ----
//@@block 004A4CE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* __stdcall operator new(unsigned int, void* p) { return p; }
#endif
struct IAllocSvc { V1 V1 V1 virtual void* fC(unsigned n); virtual void f10(void* p); };
struct IFramework { V4 V1 virtual bool f14(unsigned a, unsigned b, void** out); };
IFramework* RZGetFramework();
struct SvcTmp { void* p; __forceinline SvcTmp() : p(0) {} ~SvcTmp(); };
extern IAllocSvc* g_alloc_b207e0;
static __forceinline IAllocSvc* GetAlloc()
{
    if (!g_alloc_b207e0) {
        SvcTmp t;
        IFramework* fw = RZGetFramework();
        if (fw) fw->f14(0x3ae4bea3, 0x3ae4beab, &t.p);
        g_alloc_b207e0 = (IAllocSvc*)t.p;
    }
    return g_alloc_b207e0;
}
struct City7 { V1 virtual void AddRef(); virtual void Release(); };
struct CityRef {
    City7* p;
    __forceinline CityRef(City7* x) : p(x) { if (p) p->AddRef(); }
    __forceinline CityRef(const CityRef& o) : p(o.p) { if (p) p->AddRef(); }
    __forceinline ~CityRef() { if (p) p->Release(); }
};
struct CNode { CNode* next; CNode* prev; City7* data; };
struct CityList {
    CNode* head;
    short clear();
    __forceinline void insert(CNode* pos, const CityRef& x) {
        CNode* t = (CNode*)GetAlloc()->fC(0xc);
        new (&t->data) CityRef(x);
        t->next = pos; t->prev = pos->prev; pos->prev->next = t; pos->prev = t;
    }
    __forceinline void push_back(const CityRef& x) { insert(head, x); }
};
struct HKey { unsigned a, b; };
struct CityInfo { City7* city; };
struct HNode { HNode* next; HKey key; CityInfo* val; };
struct HTable;
struct HIt { HNode* cur; HTable* ht; HIt() {} void inc(); };
struct HTable { char hf[4]; HNode** b; HNode** e; HNode** c; unsigned num; HIt begin(); };
__forceinline void HIt::inc()
{
    HNode* old = cur;
    cur = cur->next;
    if (!cur) {
        unsigned bkt = (((old->key.a & 0xf) << 4) | (old->key.b & 0xf)) % (unsigned)(ht->e - ht->b);
        while (!cur && ++bkt < (unsigned)(ht->e - ht->b)) cur = ht->b[bkt];
    }
}
struct SNode { char color; SNode* parent; SNode* left; SNode* right; City7* val; };
struct SPairRet { SNode* it; bool ok; SPairRet(); };
struct CitySet {
    SNode* header; unsigned count; char key_compare;
    __forceinline CitySet() { header = 0; header = (SNode*)operator new(0x14); count = 0; header->color = 0; header->parent = 0; header->left = header; header->right = header; }
    SPairRet insert_unique(City7* const& v);
    void erase(SNode* x);
    __forceinline ~CitySet() {
        if (count != 0) {
            SNode* x = header->parent;
            while (x) { erase(x->right); SNode* y = x->left; operator delete(x); x = y; }
            header->left = header; header->parent = 0; header->right = header; count = 0;
        }
        if (header) operator delete(header);
    } };
static __forceinline SNode* SNext(SNode* x)
{
    if (x->right) { x = x->right; while (x->left) x = x->left; }
    else { SNode* y = x->parent; while (x == y->right) { x = y; y = y->parent; } if (x->right != y) x = y; }
    return x;
}
struct cSC4Region { char pad[0x50]; HTable m50; void GetAllCities(CityList& out); };
#pragma code_seg(".text$004A4CE0")
void cSC4Region::GetAllCities(CityList& out)
{
    out.clear();
    CitySet cities;
    HIt it; it = m50.begin(); for (; it.cur; it.inc())
    {
        City7* c = it.cur->val->city;
        cities.insert_unique(c);
    }
    for (SNode* n = cities.header->left; n != cities.header; n = SNext(n))
    {
        out.push_back(CityRef(n->val));
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004A4CE0
