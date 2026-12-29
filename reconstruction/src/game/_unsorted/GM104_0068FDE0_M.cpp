struct G104E_0068FDE0 { char pad_0xad[0xe0]; };
struct G104B_0068FDE0 { char pad_0xad[0xe0]; struct { __int64 v; char pad_u1[120]; } e[12]; __int64 GetWeightedAssessedTaxValue(int i); };
#pragma code_seg(".text$0068FDE0")
__int64 G104B_0068FDE0::GetWeightedAssessedTaxValue(int i)
{
    if (i < 12) return e[i].v;
    return 0;
}
#pragma code_seg()
