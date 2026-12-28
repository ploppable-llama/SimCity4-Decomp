// flags: vc70
struct AudioSlot {
    int key;
    int value;
};
struct SoundState_0086AB30 {
    void* drivers;
    unsigned short slotCount;
    AudioSlot* slots;
};
extern SoundState_0086AB30 DAT_00b50900;
#pragma code_seg(".text$0086AB30")
// Frees the slot that holds the key and returns its index, or the slot count if there is none.
int F0086AB30(int key)
{
    int index;
    for (index = 0; index < DAT_00b50900.slotCount; index++) {
        if (DAT_00b50900.slots[index].key == key) {
            DAT_00b50900.slots[index].key = 0;
            break;
        }
    }
    return index;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
