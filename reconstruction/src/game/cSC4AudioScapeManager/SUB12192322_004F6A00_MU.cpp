#include <list>
struct LockInterface_004F6A00 { virtual void vfn_0x00_004F6A00(); virtual void Lock(); virtual void Unlock(); };
struct EntryMember_004F6A00 { int a; ~EntryMember_004F6A00(); };   // 0x5650A0
void __cdecl RZFree_004F6A00(void *);        // 0x5E5620
#include "cRZString.h"
struct Entry_004F6A00 {
    cRZString name;
    int pad_0x14; int id; EntryMember_004F6A00 m1c; int f20; int field_0x24; EntryMember_004F6A00 m28;
    void Clear();                   // 0x4F5AB0
    ~Entry_004F6A00() { Clear(); }
};
struct Manager_004F6A00 {   // cSC4AudioScapeManager (TODO(layout))
    virtual void vfn_0x00_004F6A00(); virtual void vfn_0x04_004F6A00(); virtual void vfn_0x08_004F6A00(); virtual void vfn_0x0c_004F6A00(); virtual void vfn_0x10_004F6A00(); virtual void vfn_0x14_004F6A00(); virtual void vfn_0x18_004F6A00();
    virtual bool CanRemove_004F6A00(int id);
    char pad_0x4[0x44 - 4]; LockInterface_004F6A00 lock; char pad_0x48[0x54 - 0x48]; std::list<Entry_004F6A00*> items;
    bool DestroyLayer(int id);   // vtable slot 6 (+0x18): DestroyLayer per class tables
};
struct LockGuard_4F6A00_004F6A00 {   // Lock in the ctor, Unlock in the dtor (as the cSC4AudioScapeManager siblings)
    LockInterface_004F6A00 *p; __forceinline LockGuard_4F6A00_004F6A00(LockInterface_004F6A00 *l) : p(l) { p->Lock(); } __forceinline ~LockGuard_4F6A00_004F6A00() { p->Unlock(); } };
#pragma code_seg(".text$004F6A00")
bool Manager_004F6A00::DestroyLayer(int id)
{
    LockGuard_4F6A00_004F6A00 guard(&lock);
    for (std::list<Entry_004F6A00*>::iterator it = items.begin(), e = items.end(); it != e; ++it)
    {
        Entry_004F6A00 *entry = *it;
        entry->field_0x24 = 0;
        if (entry->id == id)
        {
            if (!CanRemove_004F6A00(id))
                return false;
            entry->~Entry_004F6A00();
            RZFree_004F6A00(entry);
            items.erase(it);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
