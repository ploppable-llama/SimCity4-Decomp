typedef unsigned int uint32_t;

struct cIGZUnknown {
    virtual bool QueryInterface(uint32_t iid, void** out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
struct cISCPropertyHolder : cIGZUnknown {
    virtual bool HasProperty(cIGZUnknown* p);          // 0x0c
};
struct Ex : cIGZUnknown {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual cISCPropertyHolder* AsPropertyHolder();    // 0x1c
};
struct Ar;
struct ArSource : cIGZUnknown {
    virtual Ar* Get();                                 // 0x0c
};
void* G20NewArray(unsigned int n);
struct Reg : cIGZUnknown {
    Reg();
    char pad[0x90];
    void* operator new(unsigned int n) { return G20NewArray(n); }
};
struct Item;
struct cGZPersistResourceKey;
struct cIGZPersistResourceKeyList : cIGZUnknown {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual uint32_t Size();                           // 0x24
    virtual const cGZPersistResourceKey& GetKey(uint32_t i); // 0x28
};
struct KeyFilter { void* vt; uint32_t a; uint32_t type; uint32_t group; };
struct cIGZPersistResourceManager : cIGZUnknown {
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32_t iid, void** out, int a, int b); // 0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual int GetKeyList(cIGZPersistResourceKeyList** out, const KeyFilter* f); // 0x44
};
struct OrderPair { uint32_t order; Item* item; };
struct OrderNode;
struct OrderMap {
    OrderNode** insert_equal(OrderNode** out, const OrderPair* v);
};

extern cIGZPersistResourceManager* gResMan;   // 0xb43ca8
extern char PTR_FUN_00a8d440[];
void* G20NewArray(unsigned int n);
bool ReadUint32Prop(cIGZUnknown* holder, uint32_t id, uint32_t* out);
Item* CreateCatalogItem(Ex* ex, Ar* ar, int a, Reg* reg);

template<class T> struct AutoRef { T* p; AutoRef() : p(0) {} ~AutoRef() { if (p) p->Release(); } T* operator->() { return p; } operator T*() { return p; } void** AsPPVoid() { return (void**)&p; } };
#pragma code_seg(".text$0078EF30")
void FUN_0078ef30(OrderMap* out, ArSource* src, uint32_t group, int arg4, uint32_t wantType, cIGZUnknown* filterProp)
{
    cIGZPersistResourceManager* rm = gResMan;
    Reg* reg = new Reg;
    reg->AddRef();
    if (rm) {
        cIGZPersistResourceKeyList* list;
        KeyFilter f;
        f.group = group;
        f.a = 0;
        f.vt = PTR_FUN_00a8d440;
        f.type = 0x6534284a;
        if (rm->GetKeyList(&list, &f)) {
            uint32_t n = list->Size();
            for (uint32_t i = 0; i < n; i++) {
                AutoRef<Ex> ex;
                if (rm->GetResource(list->GetKey(i), 0xa52160f5, ex.AsPPVoid(), 0, 0)) {
                    cISCPropertyHolder* props = ex->AsPropertyHolder();
                    uint32_t t = 0;
                    ReadUint32Prop(props, 0x8a2602ba, &t);
                    if (t == wantType) {
                        if (filterProp && !props->HasProperty(filterProp))
                            continue;
                        Item* item = CreateCatalogItem(ex, src->Get(), arg4, reg);
                        if (item) {
                            uint32_t order = 1000;
                            ReadUint32Prop(props, 0x8a2602b9, &order);
                            OrderPair p;
                            p.order = order;
                            p.item = item;
                            OrderNode* it;
                            out->insert_equal(&it, &p);
                        }
                    }
                }
            }
            list->Release();
        }
    }
    reg->Release();
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
