// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage DAT_00b17bfc;
extern "C" void FUN_00a7f7ce();
#pragma code_seg(".text$00A79524")
extern "C" void FUN_00a79524()
{
    DAT_00b17bfc.Initialize(40);
    atexit(FUN_00a7f7ce);
}
// submitted: noratheexplora; model GPT-6.3 Astra
