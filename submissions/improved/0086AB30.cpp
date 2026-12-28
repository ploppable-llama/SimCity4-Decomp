// flags: vc70
struct AudioSlot {
    int key;
    int value;
};
extern int DAT_00b50904;
extern AudioSlot* DAT_00b50908;
#pragma code_seg(".text$0086AB30")
void F0086AB30(int key)
{
    int index;
    for (index = 0; index < (DAT_00b50904 & 0xffff); index++) {
        if (DAT_00b50908[index].key == key) {
            DAT_00b50908[index].key = 0;
            return;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0086AB30
