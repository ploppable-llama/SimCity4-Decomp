// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage DAT_00b179f4;
extern "C" void FUN_00a7f6ab();
#pragma code_seg(".text$00A79497")
extern "C" void FUN_00a79497()
{
    DAT_00b179f4.Initialize(80);
    atexit(FUN_00a7f6ab);
}
// submitted: noratheexplora; model GPT-6.3 Astra
