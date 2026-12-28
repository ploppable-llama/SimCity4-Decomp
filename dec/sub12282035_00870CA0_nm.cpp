// flags: vc70
struct SndVoice {                      // 0x80 bytes
    int handle;
    char pad_0x04[0x1e];
    unsigned char group;            // 0x22
    unsigned char groupOwner;       // 0x23  last voice of a group with several voices
    char pad_0x24[0x5c];
};
struct Timbre {
    short randomRange;              // 0x00
    short pad_0x02[3];
    char lowVelocity;               // 0x08
    char highVelocity;              // 0x09
    char lowKey;                    // 0x0a
    char highKey;                   // 0x0b
    char pad_0x0c[0x94];
};
extern SndVoice *DAT_00b50ae4;
unsigned FUN_008708d0_008708D0();                                   // a free voice group
int MssNextRegion(int *cursor, Timbre *timbre);                     // 0x0086DC50  parses the next timbre
int MssRandScaled(int range);                                       // 0x00873C10
int MssStartRegion(int p3, int p4, int bank, char *note, Timbre *timbre,
                   int key, int velocity, int randomTune);          // 0x00870930
void MssRegionDone(Timbre *timbre, int source);                     // 0x0086B2D0
int MssCheck_00872EE0(int handle);                                  // 0x00873C50  1 when the voice is gone
extern "C" void FUN_00867cd0(int handle);                           // stops a voice
int FUN_0086c810_0086C810(unsigned handle);                         // voice index of a handle

#pragma code_seg(".text$00870CA0")
// Starts every timbre of a patch that covers the note's key and velocity and puts the voices into one group.
// Returns the last voice handle, or a negative error.
int MssStartNote(int bank, int patch, int p3, int p4, char *note)
{
    int count = 0;
    SndVoice *owner = 0;
    int randomDone = 0;
    int randomTune = 0;
    int result = -9;
    int i;
    int handles[12];
    Timbre timbre;
    if (patch == 0)
        return -8;
    if (bank == 0)
        bank = patch;
    patch += 4;
    int key = note[2];
    int velocity = note[3];
    unsigned group = FUN_008708d0_008708D0();
    int more;
    do {
        more = MssNextRegion(&patch, &timbre);
        if (!randomDone) {
            if (timbre.randomRange != 0)
                randomTune = MssRandScaled(timbre.randomRange);
            randomDone = 1;
        }
        if (velocity >= timbre.lowVelocity && velocity <= timbre.highVelocity && key >= timbre.lowKey && key <= timbre.highKey) {
            result = MssStartRegion(p3, p4, bank, note, &timbre, key, velocity, randomTune);
            if (result < 0)
                goto stopAll;
            handles[count++] = result;
            MssRegionDone(&timbre, 1);
        }
    } while (more);

    // keep the voices that still play
    int started;
    started = count;
    count = 0;
    for (i = 0; i < started; i++) {
        int handle = handles[i];
        if (MssCheck_00872EE0(handle) == 0)
            handles[count++] = handle;
    }
    if (count == 0) {
stopAll:
        for (i = 0; i < count; i++)
            FUN_00867cd0(handles[i]);
        return result;
    }
    if (count == 1) {
        int index = FUN_0086c810_0086C810(handles[0]);
        if (index >= 0) {
            SndVoice *voice = &DAT_00b50ae4[index];
            voice->group = 0;
            voice->groupOwner = 0;
        }
        return result;
    }
    for (i = 0; i < count; i++) {
        int index = FUN_0086c810_0086C810(handles[i]);
        if (index >= 0) {
            owner = &DAT_00b50ae4[index];
            owner->group = (unsigned char)group;
            owner->groupOwner = 0;
        }
    }
    owner->groupOwner = 1;
    return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00870CA0
