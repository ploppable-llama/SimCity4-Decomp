// flags: vc70
struct SndConfig {                  // 0xB50930
    char pad_0x00[0x28];
    unsigned char channels;         // 0x28
    char pad_0x29[3];
    int pad_0x2c;
};
extern SndConfig DAT_00b50930;
extern signed char g_tbl_00b50be0[][4];
#pragma code_seg(".text$00869880")
void G92M_00869880(int vol, short *out)
{
    int i;
    int pan = (vol >> 8) & 0xff;
    for (i = 0; i < DAT_00b50930.channels; i++)
        out[i] = g_tbl_00b50be0[pan][i] * 258;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00869880
// submitted: noratheexplora; model Claude Opus 5.6
