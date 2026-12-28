// flags: vc70
struct LowPassFilter { int pad_0x00; void (*stop)(LowPassFilter *); char pad_0x08[0x10]; unsigned short priority; };
struct LowPassSettings { int cutoff, sampleRate, gain; };
struct Channel { char pad_0x00[0x30]; LowPassFilter *processors; char pad_0x34[0x14]; LowPassFilter *filter; int pad_0x4c; };
extern Channel *g_b52a78;
extern unsigned short g_b5093a;     // output sample rate
void *FUN_00868a60(int bytes);
void FUN_00868b80(void *block);
void FUN_0086f3a0(LowPassFilter *filter);
void FUN_0086d140(LowPassFilter **head, LowPassFilter *filter);
void FUN_0086d190(LowPassFilter **head, LowPassFilter *filter);
void FUN_0086f3d0(LowPassFilter *filter, LowPassSettings *settings);
#pragma code_seg(".text$00870530")
// Sets the cutoff of a channel's filter as a fraction of half the sample rate (the Nyquist frequency);
// 1 or more removes the filter.
void MssSetDriverFilter(int index, float cutoff)
{
    Channel *channel = &g_b52a78[index];
    LowPassSettings settings;
    if (cutoff < 1.0f) {
        if (!channel->filter) {
            channel->filter = (LowPassFilter *)FUN_00868a60(0x28);
            channel->filter->stop = 0;
            channel->filter->priority = 0x28;
            FUN_0086f3a0(channel->filter);
            FUN_0086d140(&channel->processors, channel->filter);
        }
        int rate = g_b5093a;
        settings.sampleRate = rate << 8;
        settings.cutoff = (int)(rate * cutoff) << 7;
        settings.gain = 0x100;
        FUN_0086f3d0(channel->filter, &settings);
    } else if (channel->filter) {
        FUN_0086d190(&channel->processors, channel->filter);
        FUN_00868b80(channel->filter);
        channel->filter = 0;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00870530
