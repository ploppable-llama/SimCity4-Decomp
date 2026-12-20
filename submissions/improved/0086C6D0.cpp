// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles voice slot (0x80 bytes). TODO(layout): only the fields used here.
struct SndVoice
{
    int handle;                     // +0x00
    char pad_0x04[0x1e];
    unsigned char group;            // +0x22
    unsigned char playing;          // +0x23
    char pad_0x24[4];
    int stamp;                      // +0x28
    char pad_0x2c[0x31];
    unsigned char state;            // +0x5d
    char pad_0x5e[0x22];
};
extern short g_voiceCount;          // 0xB50A80
extern int g_voiceStamp;            // 0xB50A84
extern SndVoice *g_voices;          // 0xB50AE4
#pragma code_seg(".text$0086C6D0")
void __cdecl SNDVOICEI_free(int index)
{
    SndVoice *v = &g_voices[index];
    int count = 0;
    int last = -1;
    unsigned char group = v->group;
    if (group != 0)
    {
        for (int i = 0; i < g_voiceCount; i++)
        {
            SndVoice *w = &g_voices[i];
            if (w->group == group && w->handle >= 0 && w->state != 0)
            {
                count++;
                if (w->playing)
                    last = i;
            }
        }
        if (count != 1)
        {
            if (g_voices[last].state == 2 && index != last && count == 2)
            {
                v->state = 0;
                v->group = 0;
                v->playing = 0;
                v->stamp = g_voiceStamp;
                g_voices[last].state = 0;
                g_voices[last].group = 0;
                g_voices[last].playing = 0;
                g_voices[last].stamp = g_voiceStamp;
                return;
            }
            if (g_voices[last].state == 1 && index == last)
            {
                g_voices[last].state = 2;
                return;
            }
        }
    }
    v->state = 0;
    v->group = 0;
    v->playing = 0;
    v->stamp = g_voiceStamp;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0086C6D0
// cleaner: clean replacement of a volatile draft
