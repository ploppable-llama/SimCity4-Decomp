// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage_00A7953C {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage_00A7953C DAT_00b17c0c_00A7953C;
extern "C" void FUN_00a7f7d8_00A7953C();
#pragma code_seg(".text$00A7953C")
extern "C" void FUN_00a7953c_00A7953C()
{
    DAT_00b17c0c_00A7953C.Initialize(28);
    atexit(FUN_00a7f7d8_00A7953C);
}
// submitted: noratheexplora; model GPT-6.3 Astra
