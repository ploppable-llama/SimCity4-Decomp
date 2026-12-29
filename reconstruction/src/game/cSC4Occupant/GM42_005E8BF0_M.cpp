struct G42B { char pad_0xad[0x28]; unsigned char b[4]; bool GetOccupantManagerBBox(unsigned char *o); };
#pragma code_seg(".text$005E8BF0")
bool G42B::GetOccupantManagerBBox(unsigned char *o)
{
    if (b[0] == 0xff) return false;
    o[0] = b[0]; o[1] = b[1]; o[2] = b[2]; o[3] = b[3];
    return true;
}
#pragma code_seg()
