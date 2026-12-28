// flags: vc70
// Sound layer: distance the DirectSound write cursor is ahead of the mixer position, in samples (names inferred).
struct IDirectSoundBuffer_0086CA20 {
    virtual long __stdcall QueryInterface();
    virtual long __stdcall AddRef();
    virtual long __stdcall Release();
    virtual long __stdcall GetCaps();
    virtual long __stdcall GetCurrentPosition(unsigned long* play, unsigned long* write);
};
struct MixBuffer_0086CA20 {
    char pad_0x00[0x30];
    int field_0x30;
    int field_0x34;
    char pad_0x38[4];
    IDirectSoundBuffer_0086CA20* buffer;
};
#pragma code_seg(".text$0086CA20")
int F111_0086CA20(MixBuffer_0086CA20* mix)
{
    unsigned long position;
    mix->buffer->GetCurrentPosition(0, &position);
    position = (position >> 1) & 0x0ffffff0;
    int distance = mix->field_0x30 - mix->field_0x34 + position;
    if (distance >= 0x4000)
        distance -= 0x4000;
    if (distance < 0)
        distance = 0;
    return distance;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
