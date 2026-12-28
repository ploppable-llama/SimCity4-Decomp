// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDBANKI_userdatacallback (from a fuzzy name map).
struct Timbre_0086B2D0 {
    char pad_0x00[0x17];
    signed char count;          // 0x17
    char pad_0x18[0x1c];
    int firstValue[4];          // 0x34
    int secondValue[4];         // 0x44
};
struct Event_0086B2D0 {
    int source;
    int firstValue;
    int secondValue;
    int pad_0x0c[2];
};
extern signed char DAT_00b50a7e_0086B2D0;                              // number of handlers
extern void (*DAT_00b50ab8[])(Event_0086B2D0* event);
#pragma code_seg(".text$0086B2D0")
// Passes each value pair (header tag 0x14) of a parsed timbre to all handlers, last one first, and empties the list.
void F_0086B2D0(Timbre_0086B2D0* timbre, int source)
{
    Event_0086B2D0 event;
    signed char top;
    int i;
    while ((top = timbre->count) > 0) {
        top--;
        timbre->count = top;
        event.source = source;
        event.firstValue = timbre->firstValue[top];
        event.secondValue = timbre->secondValue[top];
        for (i = 0; i < DAT_00b50a7e_0086B2D0; i++)
            DAT_00b50ab8[i](&event);
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
