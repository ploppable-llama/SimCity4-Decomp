// flags: vc70
#include <stddef.h>
struct DriverEntry {
    char pad_0x00[0xc4];
    int argument;
    char pad_0xc8[0x28];
    void (*callback)(int, int);
    char pad_0xf4[0x10];
};
typedef char CheckDriverEntry[sizeof(DriverEntry) == 0x104 &&
    offsetof(DriverEntry, callback) == 0xf0 ? 1 : -1];
extern "C" DriverEntry* DAT_00b50900;
#pragma code_seg(".text$0086D7A0")
extern "C" void FUN_0086d7a0(int index, int value)
{
    DriverEntry* entry = &DAT_00b50900[index];
    if (entry->callback)
        entry->callback(entry->argument, value);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
