#include <list>
struct LockInterface { virtual void vfn_0x00(); virtual void Lock(); virtual void Unlock(); };
struct EntryMember { int a; ~EntryMember(); };   // 0x5650A0
void __cdecl RZFree(void *);        // 0x5E5620
#include "cRZString.h"
struct Entry {
    cRZString name;
    int pad_0x14; int id; EntryMember m1c; int f20; int field_0x24; EntryMember m28;
    void Clear();                   // 0x4F5AB0
    ~Entry() { Clear(); }
};
struct Manager {   // cSC4AudioScapeManager (TODO(layout))
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual bool CanRemove(int id);
    char pad_0x4[0x44 - 4]; LockInterface lock; char pad_0x48[0x54 - 0x48]; std::list<Entry*> items;
    bool Remove(int id);   // vtable slot 6 (+0x18): DestroyLayer per class tables
};
struct LockGuard_4F6A00 {   // Lock in the ctor, Unlock in the dtor (as the cSC4AudioScapeManager siblings)
    LockInterface *p; __forceinline LockGuard_4F6A00(LockInterface *l) : p(l) { p->Lock(); } __forceinline ~LockGuard_4F6A00() { p->Unlock(); } };
#pragma code_seg(".text$004F6A00")
bool Manager::Remove(int id)
{
    LockGuard_4F6A00 guard(&lock);
    for (std::list<Entry*>::iterator it = items.begin(), e = items.end(); it != e; ++it)
    {
        Entry *entry = *it;
        entry->field_0x24 = 0;
        if (entry->id == id)
        {
            if (!CanRemove(id))
                return false;
            entry->~Entry();
            RZFree(entry);
            items.erase(it);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
