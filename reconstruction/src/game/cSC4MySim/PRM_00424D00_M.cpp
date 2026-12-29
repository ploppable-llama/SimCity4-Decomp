// d26 draft batch: 0x424D00-0x429760
typedef unsigned int uint32_t;
void __cdecl d26Msg_603040(void *dst, uint32_t a, uint32_t b, int c);   // 0x603040
struct d26Rf_00424D00 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct d26Fl_00424D00 { int pad0[2]; int a; char pad_0xc[200 - 12]; float val; char GetHQAsText(void *dst); char F5b_424D90(); };
struct d26Rec_00424D00 { d26Rf_00424D00 *p; int f1, f2, f3, f4, f5, f6; char c7; char c7b; char pad_0xad[2]; int f8, f9; d26Rec_00424D00 *Copy_425890(d26Rec_00424D00 *o); };
struct d26Nz_00424D00 { char c; d26Nz_00424D00 *parent, *left, *right; int key; int v0, v1; };
struct d26Mz_00424D00 { d26Nz_00424D00 *h; int *Index_429760(int *k); };
void __cdecl d26Ins_697530(int **out, d26Nz_00424D00 *pos, int *v);   // 0x697530

#pragma code_seg(".text$00424D00")
char d26Fl_00424D00::GetHQAsText(void *dst)
{
    if (a == 0)
    {
        return 0;
    }
    if (val < 50.0f)
    {
        d26Msg_603040(dst, 0xea5524eb, 0xa5fe2df, 0);
        return 1;
    }
    if (val < 100.0f)
    {
        d26Msg_603040(dst, 0x6a231eaa, 0xaa317340, 0);
        return 1;
    }
    d26Msg_603040(dst, 0xea5524eb, 0x6a5fe294, 0);
    return 1;
}
#pragma code_seg()
