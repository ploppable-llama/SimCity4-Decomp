struct G61E_006E08A0 { char pad_006E08A0[8]; char sub_006E08A0[0x15c]; int *head_006E08A0; int GetJailbreakBuildings(int a_006E08A0); };
struct G61S_006E08A0 { int F_006E08A0(int a, void *l); };
#pragma code_seg(".text$006E08A0")
int G61E_006E08A0::GetJailbreakBuildings(int a_006E08A0)
{
    if (*head_006E08A0 != (int)head_006E08A0) return ((G61S_006E08A0 *)sub_006E08A0 - 0)->F_006E08A0(a_006E08A0, &head_006E08A0);
    return 0;
}
#pragma code_seg()
