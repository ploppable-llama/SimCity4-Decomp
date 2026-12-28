// flags: vc70
#include <stddef.h>
struct DriverEntry {
    char pad_0x00[0xc4];
    int argument;
    char pad_0xc8[0x28];
    void (*callback)(int argument);
    char pad_0xf4[0x10];
};
typedef char CheckDriverEntry[sizeof(DriverEntry) == 0x104 &&
    offsetof(DriverEntry, callback) == 0xf0 ? 1 : -1];
extern "C" DriverEntry* DAT_00b50900;
#pragma code_seg(".text$0086D7A0")
// Runs a driver's optional callback. The caller at 00869109 pushes a second argument that is not used here.
extern "C" void FUN_0086d7a0(int index)
{
    DriverEntry* entry = &DAT_00b50900[index];
    if (entry->callback)
        entry->callback(entry->argument);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
