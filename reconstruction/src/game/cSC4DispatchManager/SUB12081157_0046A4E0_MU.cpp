struct G21D_0046A4E0 { char pad_0xad[0x3c]; int st; void Clear(); bool EndDispatchTool(int s); };
#pragma code_seg(".text$0046A4E0")
bool G21D_0046A4E0::EndDispatchTool(int s)
{
    bool r = true;
    if (s == st) { Clear(); st = 8; }
    else r = false;
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
