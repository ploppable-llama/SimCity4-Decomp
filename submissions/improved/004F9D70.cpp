#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct IA {
    virtual bool QI(unsigned id, void **o);
    virtual void AddRef();
    virtual void Release();
    virtual void S3(int a, int b, int c);
    virtual int S4(int a);
    virtual bool S5(unsigned a, int b, int c, int d);
};
struct AR {
    IA *p;
    AR() : p(0) {}
    ~AR() { if (p) p->Release(); }
    AR& operator=(const AR&);
    void** AsPP() { if (p) { IA* t = p; p = 0; t->Release(); } return (void**)&p; }
    IA* operator->() const { return p; }
};
struct Mgr;
struct MgrRef {
    Mgr *p;
    __forceinline MgrRef& operator=(Mgr* o);
};
struct Snd {
    int ref; unsigned key; unsigned id; AR a0c; AR a10; MgrRef mgr; int a18;
    char p1c[0x10]; unsigned a2c; int a30; float a34; float a38; char p3c[0x14]; int a50;
    Snd();
    void Release();
    bool Pause(int f);
    bool Add(Snd *s);
    void SetVolume(float v);
    void Sync();
};
struct SndPtr {
    Snd *p;
    SndPtr() : p(0) {}
    SndPtr(Snd* s) : p(s) { if (p) p->ref++; }
    ~SndPtr() { if (p) p->Release(); }
    Snd** AsPP() { if (p) { Snd* t = p; p = 0; t->Release(); } return &p; }
    Snd* operator->() const { return p; }
    operator Snd*() const { return p; }
};
struct HNode { HNode *next; unsigned key; };
struct HBuckets {
    HNode **first; HNode **last; HNode **end;
    unsigned size() const { return last - first; }
    HNode *operator[](unsigned i) const { return first[i]; }
};
struct HSet;
struct HIterator {
    HNode *node; HSet *table;
    HIterator(HNode *n, HSet *t) : node(n), table(t) {}
    bool operator!=(const HIterator &other) const { return node != other.node; }
};
struct HSet {
    int hash; HBuckets buckets; unsigned count;
    unsigned BucketOf(const unsigned &key) const { return key % buckets.size(); }
    HIterator find(const unsigned &key) {
        unsigned bucket = BucketOf(key);
        HNode *node;
        for (node = buckets[bucket]; node && !(node->key == key); node = node->next) {}
        return HIterator(node, this);
    }
    HIterator end() { return HIterator(0, this); }
};
struct SoundEntry { unsigned key; Snd *sound; };
struct SoundMapNode { SoundMapNode *next; SoundEntry entry; };
struct SndMap {
    int hash; SoundMapNode **first; SoundMapNode **last;
    SoundEntry *Insert(const SoundEntry *entry);                 // 0x750C30
    // codegen-only: noinline body visible so cl knows the key does not escape
    __declspec(noinline) Snd **Index(const unsigned *keyPointer)   // 0x4F8D30, as integrated
    {
        unsigned key = *keyPointer;
        SoundMapNode *node = first[key % (unsigned)(last - first)];
        for (; node; node = node->next)
            if (node->entry.key == key) break;
        if (!node) {
            SoundEntry entry;
            entry.key = key;
            entry.sound = 0;
            return &Insert(&entry)->sound;
        }
        return &node->entry.sound;
    }
};
struct SLNode { SLNode *next; SLNode *prev; Snd *val; };
struct SndList { SLNode *head; void push_back(Snd* const& v); };
struct Curve { float Get(float v); };
struct Pool {
    int x; struct H { char p[8]; void *free; int used; } *h;
    void *TakeBlock();
    __forceinline void* Alloc() {
        void* p = h->free;
        if (!p) p = TakeBlock();
        h->free = *(void**)p;
        h->used++;
        return p;
    }
};
extern Pool g_sndPool_b098d0;
extern unsigned g_nextSoundId_b098c0;
struct IFac {
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1
    virtual bool Get(unsigned key, int a, int b, unsigned c, void **o);
};
struct Mgr {
    V1
    virtual void AddRef();
    virtual void Release();
    char p4[0x10]; int a14; int a18; char p1c[0x18];
    HSet ids; SndMap& map() { return *(SndMap*)&ids; }
 SndList list; unsigned a4c; int a50; unsigned a54; unsigned a58; int a5c;
    IFac *fac; unsigned a64; unsigned a68; int a6c; Curve curve;
    bool Stop(unsigned id, bool f);
    // codegen-only: noinline bodies visible so cl knows the pointers passed to them do not escape
    __declspec(noinline) bool FindNewest(unsigned key, Snd **found, int *age)   // 0x4F8510, as integrated
    {
        if (!found) return false;
        *found = 0;
        *age = 0x7fffffff;
        SLNode *head = list.head;
        for (SLNode *node = head->next; node != head; node = node->next) {
            Snd *sound = node->val;
            if (sound->key == key) {
                int elapsed = sound->a30 - a18;
                int *smaller = (elapsed < *age) ? &elapsed : age;
                *age = *smaller;
                *found = node->val;
            }
        }
        if (*found) ++(*found)->ref;
        return *age != 0x7fffffff;
    }
    __declspec(noinline) bool FindAndCount(unsigned key, Snd **found, int *count)   // 0x4F8590, as integrated
    {
        if (!found) return false;
        *found = 0; *count = 0;
        SLNode *head = list.head;
        for (SLNode *node = head->next; node != head; node = node->next) {
            if (node->val->key == key) { ++*count; *found = node->val; }
        }
        if (*found) ++(*found)->ref;
        return *count > 0;
    }
    __declspec(noinline) bool FindUnowned(unsigned key, Snd **found)   // 0x4F85F0, as integrated
    {
        if (!found) return false;
        *found = 0;
        SLNode *head = list.head;
        for (SLNode *node = head->next; node != head; node = node->next) {
            Snd *sound = node->val;
            if (sound->key == key && sound->a50 == 0) {
                Snd *match = node->val;
                *found = match;
                match->ref++;
                return true;
            }
        }
        return false;
    }
    bool Start(unsigned key, unsigned id, unsigned char flags);
};
__forceinline MgrRef& MgrRef::operator=(Mgr* o)
{
    Mgr* old = p;
    if (o != old) {
        if (o) o->AddRef();
        p = o;
        if (old) old->Release();
    }
    return *this;
}
#pragma code_seg(".text$004F9D70")
bool Mgr::Start(unsigned key, unsigned id, unsigned char flags)
{
    if (ids.find(id) != ids.end())
        Stop(id, true);
    SndPtr existing;
    int count;
    if (FindNewest(key, existing.AsPP(), &count) && existing->a10->S4(0x33) == 0 && (unsigned)(a18 - existing->a30) < 0x32)
        return false;
    if (FindAndCount(key, existing.AsPP(), &count) && existing->a10->S4(0x33) == 0 && !(a54 < a68 && (unsigned)count < a64))
        return false;
    AR stream;
    AR properties;
    if (!fac->Get(key, 0, 0, 0x206077d2, stream.AsPP()))
        return false;
    if (!stream->QI(0xfd584467, properties.AsPP()))
        return false;
    if (id == 0) {
        unsigned nextId = g_nextSoundId_b098c0;
        if (nextId == 0)
            nextId = 1;
        id = nextId;
        g_nextSoundId_b098c0 = nextId + 1;
    }
    SndPtr sound(new (g_sndPool_b098d0.Alloc()) Snd);
    sound->mgr = this;
    sound->a0c = stream;
    sound->a10 = properties;
    sound->id = id;
    sound->key = key;
    sound->a18 = 0x400;
    sound->a30 = a18;
    if (flags & 1)
        sound->a2c |= 0x20;
    float volumeFraction = properties->S4(0x38) * 0.01f;
    sound->a34 = volumeFraction * 100.0f;
    sound->a38 = sound->a34 * 4.0f;
    sound->Pause(1);
    if (FindUnowned(key, existing.AsPP()) && existing->a10->S4(0x33) != 0) {
        existing->Add(sound);
    } else {
        sound->a10->S3(0x10, 3, 0);
        if (!stream->S5(sound->id, a14, 0x200, 0))
            return false;
        if (sound->a10->S4(0x33) != 0) {
            if (sound->a50 == 0)
                a58++;
        } else {
            a54++;
        }
    }
    a4c++;
    sound->ref++;
    *map().Index(&id) = sound;
    list.push_back(sound);
    if (count != 0 && sound->a10->S4(0x33) == 0) {
        float volume = curve.Get((float)count) * (1.0f / 1024.0f);
        SLNode *head = list.head;
        for (SLNode *node = head->next; node != head; node = node->next) {
            if (node->val->key == key)
                node->val->SetVolume(volume);
        }
    }
    sound->Sync();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004F9D70
