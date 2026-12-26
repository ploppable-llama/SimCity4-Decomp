struct AudioSlot {
    int key;
    int value;
};
extern int DAT_00b50904;
extern AudioSlot* DAT_00b50908;
#pragma code_seg(".text$0086AB30")
void F0086AB30(int key)
{
    int index = 0;
    if ((DAT_00b50904 & 0xffff) > 0) {
        do {
            if (DAT_00b50908[index].key == key) {
                DAT_00b50908[index].key = 0;
                return;
            }
        } while (++index < (DAT_00b50904 & 0xffff));
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// fixes-bug: The old draft writes DAT_00b50908 into an invented global c_448 on every iteration. The original only clears the first matching key and never stores the table pointer.
// improves: 0086AB30
