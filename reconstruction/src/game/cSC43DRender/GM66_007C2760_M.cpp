extern void* DAT_00b4e1e4;
extern char DAT_00b0dc19;
#pragma code_seg(".text$007C2760")
void __stdcall SetBackingStoreEnabled_007C2760(char v) {
    if (!DAT_00b4e1e4) v = 0;
    if (DAT_00b0dc19 != v) DAT_00b0dc19 = v;
}
#pragma code_seg()
