// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage_00A7950C {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage_00A7950C DAT_00b17bec_00A7950C;
extern "C" void FUN_00a7f7c4_00A7950C();
#pragma code_seg(".text$00A7950C")
extern "C" void FUN_00a7950c_00A7950C()
{
    DAT_00b17bec_00A7950C.Initialize(36);
    atexit(FUN_00a7f7c4_00A7950C);
}
// submitted: noratheexplora; model GPT-6.3 Astra
