struct G56N_0051CF90 { char pad_0xad[0x10]; int v; };
struct G56S_0051CF90 { G56N_0051CF90 *F0051C9F0(char *p); };
struct G56C_0051CF90 { char pad_0xad[0x8c]; G56S_0051CF90 s; int GetControllerTemplate(char *p); };
#pragma code_seg(".text$0051CF90")
int G56C_0051CF90::GetControllerTemplate(char *p)
{
    G56N_0051CF90 *r = s.F0051C9F0(p ? p + 4 : 0);
    if (r) return r->v;
    return 0;
}
#pragma code_seg()
