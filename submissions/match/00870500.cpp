// flags: vc70
// Sound layer: sets the playback rate of a channel's sample, if it has one.
struct Sample;
struct Channel {
    char pad_0x00[0x3c];
    Sample* sample;
    char pad_0x40[0x10];
};
extern Channel* DAT_00b52a78;
extern "C" void MssSetRate(Sample* sample, int rate);
#pragma code_seg(".text$00870500")
extern "C" void MssVoiceSetRate(int index, int rate)
{
    Channel* channel = &DAT_00b52a78[index];
    if (channel->sample)
        MssSetRate(channel->sample, rate);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
