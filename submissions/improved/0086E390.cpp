// flags: vc70
// Returns how many samples a packet player still holds, or -10 when the sound layer is off.
struct PacketPlayer
{
    char pad_0x00[0x20];
    int queuedSamples;      // 0x20
    int pendingSamples;     // 0x24 handed out, not yet released
};
extern unsigned char DAT_00b50a78;      // sound layer is running
extern PacketPlayer *DAT_00b52d9c[];
#pragma code_seg(".text$0086E390")
int __cdecl G44Sum(int player)
{
    if (!DAT_00b50a78)
        return -10;
    return DAT_00b52d9c[player]->pendingSamples + DAT_00b52d9c[player]->queuedSamples;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// fixes-bug: the recorded draft adds an uninitialised local and reads field 0x20 only after the return
// improves: 0086E390
