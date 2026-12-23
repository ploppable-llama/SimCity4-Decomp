// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage DAT_00b17a14;
extern "C" void FUN_00a7f6bf();
#pragma code_seg(".text$00A794C7")
extern "C" void FUN_00a794c7()
{
    DAT_00b17a14.Initialize(92);
    atexit(FUN_00a7f6bf);
}
// submitted: noratheexplora; model GPT-6.3 Astra
