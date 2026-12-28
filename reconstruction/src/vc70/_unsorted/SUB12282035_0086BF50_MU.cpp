// flags: vc70
// Sets a mixer channel's target level for an effect (multiplied by 1.5 for effect kind 2) and marks the channel as changed.
// The only caller passes effect 0.
struct Channel_0086BF50 {
    char pad_0x00;
    char changed;
    char pad_0x02[0x26];
    float targetEffectLevel[1];
    char pad_0x2c[0x24];
};
extern Channel_0086BF50* DAT_00b52a78_0086BF50;
extern char DAT_00b5288f_0086BF50[];  // kind of the active effect
#pragma code_seg(".text$0086BF50")
void FUN_0086bf50_0086BF50(int channel, int effect, float level)
{
    if (DAT_00b5288f_0086BF50[effect] == 2)
        DAT_00b52a78_0086BF50[channel].targetEffectLevel[effect] = level * 1.5f;
    else
        DAT_00b52a78_0086BF50[channel].targetEffectLevel[effect] = level;
    DAT_00b52a78_0086BF50[channel].changed = 1;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
