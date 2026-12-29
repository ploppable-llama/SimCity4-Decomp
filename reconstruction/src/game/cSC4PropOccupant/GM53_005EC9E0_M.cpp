struct G53A_005EC9E0 { char pad_0xad[0x61]; unsigned char v; bool SetOrientation(int x); };
#pragma code_seg(".text$005EC9E0")
bool G53A_005EC9E0::SetOrientation(int x) {
    if (x < 0) x = 0;
    else if (x > 3) x = 3;
    v = (unsigned char)x;
    return true;
}
#pragma code_seg()
