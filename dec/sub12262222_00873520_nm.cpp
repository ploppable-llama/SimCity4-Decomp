extern unsigned char DAT_00b50957;
extern int *DAT_00b52d9c[];
int __cdecl FUN_0086c810(unsigned);
#pragma code_seg(".text$00873520")
int __cdecl SNDPKTPLAYI_voicetopackethandle(int voice)
{
    for (int i = 0; i < DAT_00b50957; i++) {
        int *packet = DAT_00b52d9c[i];
        if (packet && FUN_0086c810(*packet) == voice) return i;
    }
    return -1;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// fixes-bug: recorded draft falls off the end without a value; the original returns -1 (or eax, -1) when no packet matches
// improves: 00873520
