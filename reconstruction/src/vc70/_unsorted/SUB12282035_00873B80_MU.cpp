// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDPLATFORM_playtimbre (from a fuzzy name map).
// Sound layer: opens a voice for a stream; the plane pointers are the stream's plane offsets added to its base address.
// Returns a negative error code if that fails.
struct Stream_00873B80 {
    char pad_0x00[3];
    signed char planeCount;
    char pad_0x04[0x58];
    int field_0x5c;
    int field_0x60;
    char pad_0x64[4];
    int planeOffset[4];
    int field_0x78;
    int field_0x7c[8];
    int field_0x9c;
};
int FUN_00867ee0_00873B80(int voice, int a, int b, int c, int d, int e, int f, char** planes, int g, int* h, int k);
#pragma code_seg(".text$00873B80")
int FUN_00873b80_00873B80(Stream_00873B80* stream, char* base, int voice, int unused1, int unused2, int e, int f)
{
    char* planes[4] = {0};
    for (int i = 0; i < stream->planeCount; i++)
        planes[i] = base + stream->planeOffset[i];
    return FUN_00867ee0_00873B80(voice, stream->field_0x5c, stream->field_0x60, 0, 0, e, f, planes, stream->field_0x78, stream->field_0x7c, stream->field_0x9c);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
