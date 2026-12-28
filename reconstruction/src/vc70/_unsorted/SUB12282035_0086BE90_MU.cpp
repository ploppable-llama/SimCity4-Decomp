// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name MIX_stop (from a fuzzy name map).
struct Processor { int pad_0x00; void (*stop)(Processor *); Processor *next; };
struct Channel_0086BE90 {
    unsigned char state;
    char pad_0x01[3];
    float level[4];
    float targetLevel[4];
    float effectLevel;
    float targetEffectLevel;
    float lastSample;
    Processor *processors;
    char pad_0x34[0x1c];
};
struct Mixer_0086BE90 {
    char pad_0x00;
    unsigned char busCount;
    char pad_0x02[0x14e];
    float residual[4];
    float effectResidual;
};
extern Channel_0086BE90 *g_b52a78_0086BE90;
extern Mixer_0086BE90 g_b52884_0086BE90;
void Free_868b80_0086BE90(Processor *processor);
#pragma code_seg(".text$0086BE90")
// Stops a mixer channel: hands its last sample to the next mix, which fades it out to avoid a click,
// and frees its processors.
void FUN_0086BE90(int channelIndex)
{
    Channel_0086BE90 *channel = &g_b52a78_0086BE90[channelIndex];
    g_b52884_0086BE90.effectResidual += channel->effectLevel * channel->lastSample;
    for (int bus = 0; bus < g_b52884_0086BE90.busCount; bus++) {
        float level = channel->level[bus];
        level *= channel->lastSample;
        g_b52884_0086BE90.residual[bus] += level;
    }
    Processor *next;
    do {
        if (channel->processors->stop)
            channel->processors->stop(channel->processors);
        next = channel->processors->next;
        Free_868b80_0086BE90(channel->processors);
        channel->processors = next;
    } while (next);
    channel->state = 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
