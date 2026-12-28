// flags: vc70
// SNDI_aztospkrvol: speaker volumes for a pan direction (the high byte of the azimuth selects the table row).
extern int g_b50958_00869880;               // number of output channels in the low byte
extern signed char g_b50be0_00869880[][4];  // per direction: volume of each speaker
#pragma code_seg(".text$00869880")
void SNDI_aztospkrvol_00869880(int azimuth, short* speakerVolumes)
{
    int row = (azimuth >> 8) & 0xff;
    for (int i = 0; i < (unsigned char)g_b50958_00869880; i++)
        speakerVolumes[i] = g_b50be0_00869880[row][i] * 258;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
