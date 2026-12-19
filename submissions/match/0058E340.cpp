#include <vector>
struct Key { unsigned type, group, instance;
};
struct Entry { char pad_0x00[0x2c]; std::vector<Key> keys;
};
struct Target {
    char pad_0x00[0x20]; unsigned index;
    char pad_0x24[0x10]; char data34[0x38];
    char data6c[0x144 - 0x6c]; void* handle;
};

struct Object {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void Release();
    virtual void vfn_0x0c(int);
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c(void*);
    virtual void vfn_0x20(void*);
};
struct Manager {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void Remove(void*);
};

extern Manager* DAT_00b43dd0;
struct Controller {

    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual bool Create(const Key&, Object**);
    char pad_0x04[0xa8];
    Entry* entries;
    void Update(Target* target);
};
#pragma code_seg(".text$0058E340")
void Controller::Update(Target* target)
{
    Entry& entry = entries[target->index];
    if (target->handle) {
        DAT_00b43dd0->Remove(target->handle);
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
