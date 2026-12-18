struct Slot { int a; int handle; };
struct Timbre {
    char pad0[3];
    char count;                 // +0x03
    char pad4[0x13 - 4];
    unsigned char bank;         // +0x13
    char pad14[0x56 - 0x14];
    unsigned short program;     // +0x56
    int x58;                    // +0x58
    int x5c;                    // +0x5c
    int x60;                    // +0x60
    int pad64;
    int offs[4];                // +0x68
    char pad78[0x9c - 0x78];
    int slotIndex;              // +0x9c
};
unsigned FUN_00870eb0(int *iter, Timbre *t);
Slot *G90F_0086AAF0(int v);
int G149Create_0086A890(char a, short b, int c, int d, int e, int f);
void FUN_0086ab30(int v);
#pragma code_seg(".text$0086DB40")
int FUN_0086db40(Timbre *t, int base)
{
    long addr[4];
    for (int i = 0; i < t->count; i++)
        addr[i] = t->offs[i] + base;
    int iter = 0;
    unsigned mask;
    while ((mask = FUN_00870eb0(&iter, t)) != 0) {
        if ((mask & 1) && t->count == 1) {
            Slot *s = G90F_0086AAF0(t->slotIndex);
            s->handle = G149Create_0086A890(t->bank, t->program, t->x58, t->x5c, t->x60, addr[0]);
            if (!s->handle)
                FUN_0086ab30(t->slotIndex);
        }
    }
    return 8;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0086DB40
