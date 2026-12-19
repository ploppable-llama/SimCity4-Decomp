#include <list>
struct LockInterface { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct EntryMember { int a; ~EntryMember(); };   // 0x5650A0
void __cdecl RZFree(void *);        // 0x5E5620
#include "cRZString.h"
struct Entry {
    cRZString name;
    int pad_0x14; int id; EntryMember m1c; int f20; int field_0x24; EntryMember m28;
    void Clear();                   // 0x4F5AB0
    ~Entry() { Clear(); }
};
struct Manager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool CanRemove(int id);
    char pad4[0x44 - 4]; LockInterface lock; char pad48[0x54 - 0x48]; std::list<Entry*> items;
    bool Remove(int id);
};
#pragma code_seg(".text$004F6A00")
bool Manager::Remove(int id)
{
    lock.Lock();
    std::list<Entry*>::iterator e = items.end();
    for (std::list<Entry*>::iterator it = items.begin(); it != e; ++it)
    {
        Entry *p = *it;
        p->field_0x24 = 0;
        if (p->id == id)
        {
            if (CanRemove(id))
            {
                p->~Entry();
                RZFree(p);
                items.erase(it);
                lock.Unlock();
                return true;
            }
            break;
        }
    }
    lock.Unlock();
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 004F6A00
