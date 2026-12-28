// flags: vc70
// Sound layer: sets the low-pass cutoff of every speaker as a fraction of half the sample rate; 1.0 or more removes the filters.
struct LowPassSettings {
    int cutoff;
    int sampleRate;
    int gain;
};
struct LowPassFilter {
    int field_0x00;
    int field_0x04;
    LowPassFilter* next;
    char pad_0x0c[0x1c];
};
extern unsigned char DAT_00b52885;   // number of speakers
extern unsigned short DAT_00b5093a;  // output sample rate
extern LowPassFilter* DAT_00b529f8[];
void* FUN_00868a60(int size);
void FUN_00868b80(void* block);
void FUN_0086f3a0(LowPassFilter* filter);
void FUN_0086f3d0(LowPassFilter* filter, LowPassSettings* settings);
#pragma code_seg(".text$0086B770")
void G196F_0086B770(float cutoff)
{
    LowPassSettings settings = {0};
    for (int i = 0; i < DAT_00b52885; i++) {
        if (cutoff < 1.0f) {
            if (DAT_00b529f8[i] == 0) {
                DAT_00b529f8[i] = static_cast<LowPassFilter*>(FUN_00868a60(sizeof(LowPassFilter)));
                FUN_0086f3a0(DAT_00b529f8[i]);
                DAT_00b529f8[i]->next = 0;
            }
            settings.sampleRate = DAT_00b5093a << 8;
            settings.cutoff = static_cast<int>(DAT_00b5093a * cutoff) << 7;
            settings.gain = 0x100;
            FUN_0086f3d0(DAT_00b529f8[i], &settings);
        } else if (DAT_00b529f8[i] != 0) {
            FUN_00868b80(DAT_00b529f8[i]);
            DAT_00b529f8[i] = 0;
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0086B770
