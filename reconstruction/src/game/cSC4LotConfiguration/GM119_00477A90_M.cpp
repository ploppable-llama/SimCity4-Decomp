struct G119_L_00477A90 {
    char pad_0xad[0x24]; int *b; int *e;
    bool BelongsToFamily(int v);
};
#pragma code_seg(".text$00477A90")
bool G119_L_00477A90::BelongsToFamily(int v)
{
    for (int i = 0; i < e - b; i++)
        if (b[i] == v)
            return true;
    return false;
}
#pragma code_seg()
