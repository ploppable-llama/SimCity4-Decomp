// flags: vc70
// Sound layer: mixes one block of a channel into the speaker buffers and the effect input buffer, with level ramps.
// Returns the number of samples written, 0 when the source has nothing left.
struct MixBuffer_0086B850 { float samples[16]; };
struct Source_0086B850 {
    int (*render)(Source_0086B850* source, int count, void* workBuffer, MixBuffer_0086B850* out, int flags);
};
struct Channel_0086B850 {
    int field_0x00;
    float level[4];
    float targetLevel[4];
    float effectLevel;
    float targetEffectLevel;
    float lastSample;
    Source_0086B850* source;
};
struct MixOutputs_0086B850 {
    void* workBuffer;
    MixBuffer_0086B850* input;
    char pad_0x08[0x10];
    void* speaker[4];
};
extern MixOutputs_0086B850 g_b529a8_0086B850;
extern unsigned char g_b52885_0086B850;  // number of speakers
extern char g_b5288f_0086B850;           // kind of the active effect, 0: none
extern char g_b53020_0086B850[];         // effect input buffer
extern void (*g_b52a7c_0086B850)(int count, float level, MixBuffer_0086B850* in, void* out);
void MixRamp_0086B610_0086B850(float from, float to, MixBuffer_0086B850* in, void* out);
#pragma code_seg(".text$0086B850")
int Vol_0086B850(Channel_0086B850* channel)
{
    int i;
    if (channel->source->render(channel->source, 16, g_b529a8_0086B850.workBuffer, g_b529a8_0086B850.input, 0) <= 0) {
        channel->effectLevel = channel->targetEffectLevel;
        for (i = 0; i < g_b52885_0086B850; i++)
            channel->level[i] = channel->targetLevel[i];
        return 0;
    }
    channel->lastSample = g_b529a8_0086B850.input->samples[15];
    if (g_b5288f_0086B850) {
        if (channel->effectLevel != channel->targetEffectLevel) {
            MixRamp_0086B610_0086B850(channel->effectLevel, channel->targetEffectLevel, g_b529a8_0086B850.input, g_b53020_0086B850);
            channel->effectLevel = channel->targetEffectLevel;
        } else if (channel->targetEffectLevel != 0.0f) {
            g_b52a7c_0086B850(16, channel->targetEffectLevel, g_b529a8_0086B850.input, g_b53020_0086B850);
        }
    }
    for (i = 0; i < g_b52885_0086B850; i++) {
        if (channel->level[i] != channel->targetLevel[i]) {
            MixRamp_0086B610_0086B850(channel->level[i], channel->targetLevel[i], g_b529a8_0086B850.input, g_b529a8_0086B850.speaker[i]);
            channel->level[i] = channel->targetLevel[i];
        } else if (channel->targetLevel[i] != 0.0f) {
            g_b52a7c_0086B850(16, channel->targetLevel[i], g_b529a8_0086B850.input, g_b529a8_0086B850.speaker[i]);
        }
    }
    return 16;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
