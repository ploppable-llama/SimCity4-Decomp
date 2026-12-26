// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage_00A794C7 {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage_00A794C7 DAT_00b17a14_00A794C7;
extern "C" void FUN_00a7f6bf_00A794C7();
#pragma code_seg(".text$00A794C7")
extern "C" void FUN_00a794c7_00A794C7()
{
    DAT_00b17a14_00A794C7.Initialize(92);
    atexit(FUN_00a7f6bf_00A794C7);
}
// submitted: noratheexplora; model GPT-6.3 Astra
