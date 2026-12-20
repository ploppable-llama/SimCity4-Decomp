#include <vector>
struct Key { unsigned type, group, instance;
};
struct Entry_0058E340 { char pad_0x00[0x2c]; std::vector<Key> keys;
};
struct Target_0058E340 {
    char pad_0x00[0x20]; unsigned index;
    char pad_0x24[0x10]; char data34[0x38];
    char data6c[0x144 - 0x6c]; void* handle;
};

struct Object {
    virtual void vfn_0x00_0058E340();
    virtual void vfn_0x04_0058E340();
    virtual void Release();
    virtual void vfn_0x0c(int);
    virtual void vfn_0x10_0058E340();
    virtual void vfn_0x14_0058E340();
    virtual void vfn_0x18_0058E340();
    virtual void vfn_0x1c(void*);
    virtual void vfn_0x20(void*);
};
struct Manager_0058E340 {
    virtual void vfn_0x00_0058E340();
    virtual void vfn_0x04_0058E340();
    virtual void vfn_0x08_0058E340();
    virtual void vfn_0x0c();
    virtual void vfn_0x10_0058E340();
    virtual void vfn_0x14_0058E340();
    virtual void vfn_0x18_0058E340();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24_0058E340();
    virtual void vfn_0x28_0058E340();
    virtual void vfn_0x2c_0058E340();
    virtual void vfn_0x30_0058E340();
    virtual void vfn_0x34_0058E340();
    virtual void vfn_0x38_0058E340();
    virtual void vfn_0x3c_0058E340();
    virtual void vfn_0x40_0058E340();
    virtual void vfn_0x44_0058E340();
    virtual void vfn_0x48_0058E340();
    virtual void vfn_0x4c_0058E340();
    virtual void vfn_0x50_0058E340();
    virtual void vfn_0x54_0058E340();
    virtual void vfn_0x58_0058E340();
    virtual void vfn_0x5c_0058E340();
    virtual void vfn_0x60_0058E340();
    virtual void vfn_0x64_0058E340();
    virtual void vfn_0x68_0058E340();
    virtual void vfn_0x6c_0058E340();
    virtual void vfn_0x70_0058E340();
    virtual void vfn_0x74_0058E340();
    virtual void vfn_0x78_0058E340();
    virtual void vfn_0x7c_0058E340();
    virtual void vfn_0x80_0058E340();
    virtual void vfn_0x84_0058E340();
    virtual void vfn_0x88_0058E340();
    virtual void vfn_0x8c_0058E340();
    virtual void vfn_0x90_0058E340();
    virtual void vfn_0x94_0058E340();
    virtual void vfn_0x98_0058E340();
    virtual void vfn_0x9c_0058E340();
    virtual void vfn_0xa0_0058E340();
    virtual void vfn_0xa4_0058E340();
    virtual void vfn_0xa8_0058E340();
    virtual void vfn_0xac_0058E340();
    virtual void Remove(void*);
};

extern Manager_0058E340* DAT_00b43dd0_0058E340;
struct Controller_0058E340 {

    virtual void vfn_0x00_0058E340();
    virtual void vfn_0x04_0058E340();
    virtual void vfn_0x08_0058E340();
    virtual void vfn_0x0c();
    virtual void vfn_0x10_0058E340();
    virtual void vfn_0x14_0058E340();
    virtual void vfn_0x18_0058E340();
    virtual bool Create(const Key&, Object**);
    char pad_0x04[0xa8];
    Entry_0058E340* entries;
    void Update(Target_0058E340* target);
};
#pragma code_seg(".text$0058E340")
void Controller_0058E340::Update(Target_0058E340* target)
{
    Entry_0058E340& entry = entries[target->index];
    if (target->handle) {
        DAT_00b43dd0_0058E340->Remove(target->handle);
        target->handle = 0;
    }
    if (!entry.keys.empty()) {
        Object* obj = 0;
        if (Create(entry.keys.front(), &obj)) {
            obj->vfn_0x20(target->data6c);
            obj->vfn_0x1c(target->data34);
            obj->vfn_0x0c(0);
        }
        if (obj)
            obj->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
