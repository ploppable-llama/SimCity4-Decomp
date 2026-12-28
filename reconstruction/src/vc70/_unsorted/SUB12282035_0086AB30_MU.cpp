// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDDRV_removetimbre (from a fuzzy name map).
struct AudioSlot_0086AB30 {
    int key;
    int value;
};
struct SoundState_0086AB30 {
    void* drivers;
    unsigned short slotCount;
    AudioSlot_0086AB30* slots;
};
extern SoundState_0086AB30 DAT_00b50900_0086AB30;
#pragma code_seg(".text$0086AB30")
// Frees the slot that holds the key and returns its index, or the slot count if there is none.
int F0086AB30_0086AB30(int key)
{
    int index;
    for (index = 0; index < DAT_00b50900_0086AB30.slotCount; index++) {
        if (DAT_00b50900_0086AB30.slots[index].key == key) {
            DAT_00b50900_0086AB30.slots[index].key = 0;
            break;
        }
    }
    return index;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
