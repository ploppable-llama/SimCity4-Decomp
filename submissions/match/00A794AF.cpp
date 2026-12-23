// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage DAT_00b17a04;
extern "C" void FUN_00a7f6b5();
#pragma code_seg(".text$00A794AF")
extern "C" void FUN_00a794af()
{
    DAT_00b17a04.Initialize(80);
    atexit(FUN_00a7f6b5);
}
// submitted: noratheexplora; model GPT-6.3 Astra
