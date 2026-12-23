// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage DAT_00b17c0c;
extern "C" void FUN_00a7f7d8();
#pragma code_seg(".text$00A7953C")
extern "C" void FUN_00a7953c()
{
    DAT_00b17c0c.Initialize(28);
    atexit(FUN_00a7f7d8);
}
// submitted: noratheexplora; model GPT-6.3 Astra
