struct G61R_0057C160 { virtual void v0_0057C160(); virtual void v1_0057C160(); virtual void Release_0057C160(); };
struct G61I_0057C160 : G61R_0057C160 { int pad1_0057C160[2]; G61R_0057C160 *q_0057C160; };
struct G61H_0057C160 { char pad_0057C160[0x1c]; G61I_0057C160 *p_0057C160; void Base_0057C160(); bool Shutdown(); };
#pragma code_seg(".text$0057C160")
bool G61H_0057C160::Shutdown()
{
    G61I_0057C160 *i_0057C160 = p_0057C160;
    if (i_0057C160) {
        if (i_0057C160->q_0057C160) {
            i_0057C160->q_0057C160->Release_0057C160();
            i_0057C160->q_0057C160 = 0;
        }
        p_0057C160->Release_0057C160();
        p_0057C160 = 0;
    }
    Base_0057C160();
    return true;
}
#pragma code_seg()
