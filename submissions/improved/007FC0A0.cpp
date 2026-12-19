// TODO(layout): class name unknown (vtable 00ABD088, slot 8); fields named from use
struct cIGZModel_007FC0A0 { virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(unsigned value, void *target); };
struct cGZPersistResourceKey_007FC0A0 { unsigned long type, group, instance; };
struct cIGZPersistResourceManager_007FC0A0 { virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); virtual bool GetResource(const cGZPersistResourceKey_007FC0A0 &key, unsigned long iid, void **out, int a4, int a5); };
extern cIGZPersistResourceManager_007FC0A0 *g_b43ca8;
struct ModelHolder_007FC0A0 { void SetModel(cIGZModel_007FC0A0 *model); };
struct C7F {
    char pad_0x0[8]; ModelHolder_007FC0A0 holder; char pad_0x9[0x9c - 9]; unsigned short w9c; char pad_0x9e[0xa8 - 0x9e];
    unsigned long *instanceTable; cGZPersistResourceKey_007FC0A0 key; unsigned char currentIndex; char flag;
    int F(unsigned index, char newFlag);
};
#pragma code_seg(".text$007FC0A0")
int C7F::F(unsigned index, char newFlag)
{
    flag = newFlag;
    if (instanceTable == 0 || currentIndex == index)
        return 0;
    currentIndex = (unsigned char)index;
    if (key.instance == instanceTable[index])
        return 0;
    key.instance = instanceTable[index];
    cIGZModel_007FC0A0 *model;
    if (g_b43ca8->GetResource(key, 0x9ad0e7e3, (void **)&model, 0, 0))
    {
        model->vfn_0x20(w9c, (char *)this + 0xc);
        holder.SetModel(model);
        model->Release();
    }
    return 2;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 007FC0A0
