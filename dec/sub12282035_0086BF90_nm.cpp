// flags: vc70
struct Source {
    int (__cdecl *render)(Source *source, int count, void *workBuffer, float *buffer, int flags);
};
struct Channel {
    char state;                     // 0x00  2: playing
    char changed;                   // 0x01  levels changed: ramp them
    char pad_0x02[0x12];
    float targetLevel[4];           // 0x14
    float effectLevel;              // 0x24
    float targetEffectLevel;        // 0x28
    float lastSample;               // 0x2c
    Source *processors;                 // 0x30
    char pad_0x34[0x1c];
};
struct Mixer {                      // 0xB52884
    unsigned char channelCount;     // 0x000
    unsigned char busCount;         // 0x001
    char pad_0x002[9];
    char effect;                    // 0x00b  kind of the active effect, 0: none
    char pad_0x00c[4];
    void (__cdecl *runEffect)(int count); // 0x010
    char pad_0x014[0x110];
    void *workBuffer;               // 0x124
    float *input;                   // 0x128
    char pad_0x12c[0x10];
    float *bus[4];                  // 0x13c
    char pad_0x14c[4];
    float residual[4];              // 0x150
    float effectResidual;           // 0x160
    Source *output[4];              // 0x164  converts a bus to 16 bit
    Source *filter[4];              // 0x174
    char pad_0x184[0x70];
    Channel *channels;              // 0x1f4
    void (__cdecl *mix)(int count, float level, float *in, float *out); // 0x1f8
};
extern Mixer DAT_00b52884;
extern float DAT_00b53020[];        // effect input buffer
extern int DAT_00b53c20;            // buffers since the last effect input
void __cdecl FUN_0086b520(float *residual, float *buffer);
void __cdecl FUN_008688b0(void *data, int bytes);
int __cdecl FUN_0086b850(Channel *channel);
void __cdecl FUN_0086be70(int channel);
#pragma code_seg(".text$0086BF90")
// Mixes one slice of all playing channels into the buses, runs the effect and converts every bus to its output.
void FUN_0086bf90(short **outputs, int count)
{
    int i, bus;
    if (DAT_00b52884.effect && DAT_00b52884.effectResidual != 0.0f)
        FUN_0086b520(&DAT_00b52884.effectResidual, DAT_00b53020);
    for (bus = 0; bus < DAT_00b52884.busCount; bus++) {
        FUN_008688b0(DAT_00b52884.bus[bus], count * 4);
        if (DAT_00b52884.residual[bus] != 0.0f)
            FUN_0086b520(&DAT_00b52884.residual[bus], DAT_00b52884.bus[bus]);
    }
    for (i = 0; i < DAT_00b52884.channelCount; i++) {
        Channel *channel = &DAT_00b52884.channels[i];
        if (channel->state == 2) {
            int start, wanted;
            if (channel->changed) {
                start = FUN_0086b850(channel);
                wanted = count - start;
                channel->changed = 0;
            } else {
                start = 0;
                wanted = count;
            }
            if (wanted) {
                int rendered = channel->processors->render(channel->processors, wanted, DAT_00b52884.workBuffer, DAT_00b52884.input, 0);
                if (rendered < 0) {
                    FUN_0086be70(i);
                } else if (rendered) {
                    channel->lastSample = DAT_00b52884.input[rendered - 1];
                    for (bus = 0; bus < DAT_00b52884.busCount; bus++) {
                        if (channel->targetLevel[bus] != 0.0f)
                            DAT_00b52884.mix(rendered, channel->targetLevel[bus], DAT_00b52884.input, DAT_00b52884.bus[bus] + start);
                    }
                    if (DAT_00b52884.effect && channel->targetEffectLevel != 0.0f) {
                        DAT_00b52884.mix(rendered, channel->targetEffectLevel, DAT_00b52884.input, DAT_00b53020 + start);
                        DAT_00b53c20 = 0;
                    }
                }
            }
        }
    }
    if (DAT_00b52884.runEffect)
        DAT_00b52884.runEffect(count);
    for (bus = 0; bus < DAT_00b52884.busCount; bus++) {
        if (DAT_00b52884.filter[bus]) {
            DAT_00b52884.filter[bus]->render(DAT_00b52884.filter[bus], count, DAT_00b52884.bus[bus], (float *)DAT_00b52884.workBuffer, 0);
            DAT_00b52884.output[bus]->render(DAT_00b52884.output[bus], count, DAT_00b52884.workBuffer, (float *)outputs[bus], 0);
        } else {
            DAT_00b52884.output[bus]->render(DAT_00b52884.output[bus], count, DAT_00b52884.bus[bus], (float *)outputs[bus], 0);
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0086BF90
