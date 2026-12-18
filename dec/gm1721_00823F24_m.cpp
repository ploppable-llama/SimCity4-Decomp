extern "C" __declspec(dllimport) int __stdcall select(int, void*, void*, void*, void*);

#pragma code_seg(".text$00823F24")
int __stdcall SKT_select_00823F24(int n, void* r, void* w, void* x, void* tv)
{
    return select(n, r, w, x, tv);
}
#pragma code_seg()
