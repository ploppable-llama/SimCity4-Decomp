#include <stddef.h>
struct Entry {
    char pad_0x00[0x1c];
    int count;
    char pad_0x20[0x2c];
    unsigned type;
};
typedef char CheckType[offsetof(Entry, type) == 0x4c ? 1 : -1];
struct EntryMap {
    Entry* head;
    void Find(Entry** result, void** key);
};
extern EntryMap DAT_00b4690c;
#pragma code_seg(".text$0066E470")
bool IsEligibleEntry(void* key)
{
    Entry* entry;
    DAT_00b4690c.Find(&entry, &key);
    if (entry == DAT_00b4690c.head)
        return false;
    return entry->count < 1 && entry->type != 0xe8dda013u;
}
// submitted: noratheexplora; model GPT-6.3 Astra
