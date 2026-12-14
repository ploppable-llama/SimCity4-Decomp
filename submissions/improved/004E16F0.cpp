void __cdecl Enter_00864d10();
void __cdecl Leave_00864d30();
extern int (__cdecl *DAT_00b107e4)(int *p);
struct B388l {
    char pad[0x24]; int *tab;
    bool Begin(int idx);
};
#pragma code_seg(".text$004E16F0")
bool B388l::Begin(int idx)
{
    if (tab[idx] == 0) {
        int i = idx;
        Enter_00864d10();
        int v = DAT_00b107e4(&i) + 1;
        Leave_00864d30();
        tab[idx] = v > 0 ? v : 0;
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft clamps with unsigned 'v != 0 ? v : 0' (a no-op) and stores the raw count; original clamps the signed count to >= 0 (setle/dec/and); left: eax/edx swap of tab load vs clamp
// improves: 004E16F0
