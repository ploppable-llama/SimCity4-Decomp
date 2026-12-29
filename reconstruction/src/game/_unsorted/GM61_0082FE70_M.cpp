struct G61Q_0082FE70 { int a_0082FE70, b_0082FE70, c_0082FE70, d_0082FE70; };
struct G61K_0082FE70 { char pad_0082FE70[0x94]; G61Q_0082FE70 q_0082FE70; char f_0082FE70; void SetBltTiling(const G61Q_0082FE70 *s_0082FE70); };
#pragma code_seg(".text$0082FE70")
void G61K_0082FE70::SetBltTiling(const G61Q_0082FE70 *s_0082FE70)
{
    f_0082FE70 = 1;
    q_0082FE70 = *s_0082FE70;
}
#pragma code_seg()
