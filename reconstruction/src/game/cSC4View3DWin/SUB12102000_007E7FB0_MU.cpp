// @place 007E7FB0 ?RemovePersistentViewInputControl@cS3DList_007E7FB0@@QAE_NPAUcIGZUnknown@@@Z
#include <vector>
struct cIGZUnknown {
    virtual int QueryInterface(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
    virtual void vfn_0xc();
    virtual void Shutdown();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void Detach();
};
struct cS3DList_007E7FB0 {
    char pad_0xad[0x140];
    std::vector<cIGZUnknown*> items;
    bool RemovePersistentViewInputControl(cIGZUnknown* p);
};

bool cS3DList_007E7FB0::RemovePersistentViewInputControl(cIGZUnknown* p)
{
    bool removed = false;
    for (std::vector<cIGZUnknown*>::iterator it = items.begin(); it != items.end(); ) {
        cIGZUnknown* q = *it;
        if (q == p) {
            q->Detach();
            q->Shutdown();
            q->Release();
            items.erase(it);
            removed = true;
        } else
            ++it;
    }
    return removed;
}
// submitted: noratheexplora
