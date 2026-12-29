// @place 00576280 ?ReleaseAll@cSC4ItemOwner_00576280@@QAEXXZ
#include <vector>
struct cISC4Item_00576280 { virtual int QueryInterface(unsigned int, void**); virtual int AddRef(); virtual int Release(); };
struct cISC4Registry_00576280 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void Remove(cISC4Item_00576280* e); };
struct cISC4App_00576280 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual cISC4Registry_00576280* GetLuaInterpreter();
};
extern cISC4App_00576280* gApp_00576280;
struct cSC4ItemOwner_00576280 {
    char pad_0xad[0x114];
    std::vector<cISC4Item_00576280*> items;
    void ReleaseAll();
};

void cSC4ItemOwner_00576280::ReleaseAll()
{
    cISC4Registry_00576280* r = gApp_00576280->GetLuaInterpreter();
    std::vector<cISC4Item_00576280*>::iterator it = items.begin(), end = items.end();
    for (; it != end; ++it) {
        if (r) r->Remove(*it);
        (*it)->Release();
    }
    items.clear();
}
// submitted: noratheexplora
