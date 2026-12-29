#pragma pack(push,1)
struct G62S_0081FA00 { int a, b, c, d; };
struct G62J_0081FA00 { char pad_0xad[0x12]; G62S_0081FA00 m; bool SetMyAddress(const G62S_0081FA00 *s); };
#pragma pack(pop)
#pragma code_seg(".text$0081FA00")
bool G62J_0081FA00::SetMyAddress(const G62S_0081FA00 *s)
{
    m = *s;
    return true;
}
#pragma code_seg()
