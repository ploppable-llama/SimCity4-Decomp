// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct ListStorage_00A79524 {
    unsigned itemSize, blockSize;
    void* head;
    unsigned count;
    void Initialize(unsigned size);
};
extern ListStorage_00A79524 DAT_00b17bfc_00A79524;
extern "C" void FUN_00a7f7ce_00A79524();
#pragma code_seg(".text$00A79524")
extern "C" void FUN_00a79524_00A79524()
{
    DAT_00b17bfc_00A79524.Initialize(40);
    atexit(FUN_00a7f7ce_00A79524);
}
// submitted: noratheexplora; model GPT-6.3 Astra
