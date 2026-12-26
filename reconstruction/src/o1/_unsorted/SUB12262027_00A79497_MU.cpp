// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage_00A79497 {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage_00A79497 DAT_00b179f4_00A79497;
extern "C" void FUN_00a7f6ab_00A79497();
#pragma code_seg(".text$00A79497")
extern "C" void FUN_00a79497_00A79497()
{
    DAT_00b179f4_00A79497.Initialize(80);
    atexit(FUN_00a7f6ab_00A79497);
}
// submitted: noratheexplora; model GPT-6.3 Astra
