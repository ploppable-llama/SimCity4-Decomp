// flags: vc70
struct SndVoice {
    int handle;                     // 0x00
    char pad_0x04[0x1e];
    unsigned char group;            // 0x22
    unsigned char groupOwner;       // 0x23  last voice of a group with several voices
    char pad_0x24[4];
    int stamp;                      // 0x28
    char pad_0x2c[0x31];
    char state;                     // 0x5d  0: free, 2: owner that waits for the rest of its group
    char pad_0x5e[0x22];
};
struct SndVoices {                  // 0xB50A80
    short count;
    int stamp;
    char pad_0x08[0x5c];
    SndVoice *voices;               // 0x64
};
extern SndVoices DAT_00b50a80;
#pragma code_seg(".text$0086C6D0")
// Frees a voice. The owner of a group is kept until the other voices of the group are gone.
void __cdecl SNDVOICEI_free(int index)
{
    SndVoice *voices = DAT_00b50a80.voices;
    SndVoice *voice = &voices[index];
    int i;
    int count = 0;
    int owner = -1;
    int group = voices[index].group;
    if (voices[index].group) {
        for (i = 0; i < DAT_00b50a80.count; i++) {
            if (voices[i].group == group && voices[i].handle >= 0 && voices[i].state) {
                count++;
                if (voices[i].groupOwner)
                    owner = i;
            }
        }
        voices = DAT_00b50a80.voices;
        if (count == 1) {
            voice->state = 0;
            voice->group = 0;
            voice->groupOwner = 0;
            voice->stamp = DAT_00b50a80.stamp;
        } else if (voices[owner].state == 2 && index != owner && count == 2) {
            voice->state = 0;
            voice->group = 0;
            voice->groupOwner = 0;
            voice->stamp = DAT_00b50a80.stamp;
            DAT_00b50a80.voices[owner].state = 0;
            DAT_00b50a80.voices[owner].group = 0;
            DAT_00b50a80.voices[owner].groupOwner = 0;
            DAT_00b50a80.voices[owner].stamp = DAT_00b50a80.stamp;
        } else if (voices[owner].state == 1 && index == owner) {
            voices[owner].state = 2;
        } else {
            voice->state = 0;
            voice->group = 0;
            voice->groupOwner = 0;
            voice->stamp = DAT_00b50a80.stamp;
        }
    } else {
        voice->state = 0;
        voice->group = 0;
        voice->groupOwner = 0;
        voice->stamp = DAT_00b50a80.stamp;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
