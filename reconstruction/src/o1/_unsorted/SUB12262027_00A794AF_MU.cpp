// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage_00A794AF {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage_00A794AF DAT_00b17a04_00A794AF;
extern "C" void FUN_00a7f6b5_00A794AF();
#pragma code_seg(".text$00A794AF")
extern "C" void FUN_00a794af_00A794AF()
{
    DAT_00b17a04_00A794AF.Initialize(80);
    atexit(FUN_00a7f6b5_00A794AF);
}
// submitted: noratheexplora; model GPT-6.3 Astra
