#include <list>
struct Item4F5A20_004F5A20 { int a, b, c; int key; };
struct Obj4F5A20_004F5A20 { char pad_0xad[0x28]; std::list<Item4F5A20_004F5A20*> items; };
struct Lock4F5A20_004F5A20 { virtual void v0_004F5A20(); virtual void Lock(); virtual void Unlock(); };
struct cSC4AudioScapeManager_004F5A20 {
    char pad_0xad[0x44]; Lock4F5A20_004F5A20 lock;
    bool Check004F58B0_004F5A20(unsigned id, unsigned *out);
    bool UnregisterLayerSound(unsigned id, int key);
};
#pragma code_seg(".text$004F5A20")
bool cSC4AudioScapeManager_004F5A20::UnregisterLayerSound(unsigned id, int key)
{
if (!Check004F58B0_004F5A20(id, &id)) return false; lock.Lock(); Obj4F5A20_004F5A20 *o = (Obj4F5A20_004F5A20*)id; for (std::list<Item4F5A20_004F5A20*>::iterator it = o->items.begin(); it != o->items.end(); ++it) { Item4F5A20_004F5A20 *p = *it; if (p->key == key) { o->items.erase(it); delete p; lock.Unlock(); return true; } } lock.Unlock(); return false;
}
#pragma code_seg()
