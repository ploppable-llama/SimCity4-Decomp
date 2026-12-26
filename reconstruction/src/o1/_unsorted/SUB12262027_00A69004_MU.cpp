// flags: o1
extern float DAT_00afd4c8[2][32];
#pragma code_seg(".text$00A69004")
void __stdcall SetIntensityStereo_00A69004(unsigned position, unsigned scale, unsigned index, float gains[][576])
{
    if (position == 0) {
        gains[0][index] = 1.0f;
        gains[1][index] = 1.0f;
    } else if (position & 1) {
        gains[0][index] = DAT_00afd4c8[scale][(position + 1) >> 1];
        gains[1][index] = 1.0f;
    } else {
        gains[0][index] = 1.0f;
        gains[1][index] = DAT_00afd4c8[scale][position >> 1];
    }
}
// submitted: noratheexplora; model GPT-6.3 Astra
