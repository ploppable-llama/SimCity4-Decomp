#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void RZSTLFree(void* p);   // 0x0090CF63
// one direction's path: a vector of bytes plus a flag word (TODO(layout))
struct PathEntry_004B44F0 {
    char* begin;
    char* end;
    char* cap;
    short flags;
    PathEntry_004B44F0() : begin(0), end(0), cap(0) {}
    ~PathEntry_004B44F0() { if (begin) RZSTLFree(begin); }
};
struct PathSet_004B44F0 {
    PathEntry_004B44F0 e[4];
    PathSet_004B44F0() {}
    PathSet_004B44F0(const PathSet_004B44F0& o);   // 0x004B24C0
};
struct Source_004B44F0 {
    V16 V16 V4 V1 V1
    virtual bool GetPath(int kind, unsigned char dir, PathEntry_004B44F0* out);   // +0x98
};
struct Occupant_004B44F0 {
    V1
    virtual void AddRef();     // +0x04
    virtual void Release();    // +0x08
    V16 V16 V4 V4 V4 V1 V1
    virtual Source_004B44F0* GetSource();   // +0xc4
};
struct Entry_004B44F0 {
    Occupant_004B44F0* key;
    PathSet_004B44F0 paths;
    Entry_004B44F0(Occupant_004B44F0* k, const PathSet_004B44F0& p) : key(k), paths(p) {}
};
struct InsertResult_004B44F0 { void* node; void* table; bool inserted; };
struct Iter_004B44F0 { void* node; void* table; };
struct PathMap_004B44F0 {
    char pad_0x0[0x10];
    unsigned count;
    Iter_004B44F0* find(Iter_004B44F0* result, Occupant_004B44F0* const* key);   // 0x006F1530
    void erase(Occupant_004B44F0* const* key);                                   // 0x004B3200
    void resize(unsigned hint);                                                  // 0x004F0940
    InsertResult_004B44F0* insert_unique(InsertResult_004B44F0* result, const Entry_004B44F0* v); // 0x004B38B0
};
struct Owner_004B44F0 {
    char pad_0x0[0x40];
    PathMap_004B44F0 paths;
    void Add(Occupant_004B44F0* occ);
};
#pragma code_seg(".text$004B44F0")
void Owner_004B44F0::Add(Occupant_004B44F0* occ)
{
    Occupant_004B44F0* o = occ;
    if (o == 0)
        return;
    o->AddRef();
    Source_004B44F0* src = o->GetSource();
    if (src == 0)
    {
        o->Release();
        return;
    }
    PathMap_004B44F0* map = &paths;
    {
        Iter_004B44F0 it;
        map->find(&it, &occ);
        if (it.node != 0)
        {
            map->erase(&occ);
            o->Release();
        }
    }
    {
        PathSet_004B44F0 set;
        bool none = true;
        for (unsigned char dir = 0; dir < 4; ++dir)
        {
            PathEntry_004B44F0* entry = &set.e[dir];
            if (src->GetPath(3, dir, entry) || src->GetPath(7, dir, entry))
            {
                entry->flags = 0;
                none = false;
            }
        }
        Occupant_004B44F0* owner = occ;
        if (!none)
        {
            InsertResult_004B44F0 r;
            {
                Entry_004B44F0 value(owner, set);
                map->resize(map->count + 1);
                map->insert_unique(&r, &value);
            }
            if (r.inserted)
                owner->AddRef();
        }
    }
    occ->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004B44F0
