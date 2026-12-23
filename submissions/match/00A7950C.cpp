// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage DAT_00b17bec;
extern "C" void FUN_00a7f7c4();
#pragma code_seg(".text$00A7950C")
extern "C" void FUN_00a7950c()
{
    DAT_00b17bec.Initialize(36);
    atexit(FUN_00a7f7c4);
}
// submitted: noratheexplora; model GPT-6.3 Astra
