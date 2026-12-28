// flags: vc70
struct MemBlock { int offset; int size; };
struct MemHeap { int base; MemBlock *blocks; int pad_0x08; unsigned top; int minFree; int count; };
extern "C" { extern MemHeap *DAT_00b50b14; }
#pragma code_seg(".text$008689C0")
void __cdecl G24Constrain_008689C0(unsigned *a, unsigned *b) 
{
    unsigned offset = *a;
    unsigned top = DAT_00b50b14->top;
    if (*b + offset > top)
        *b = top - offset;
}

// Allocates a block below the top of the heap (sizes rounded up to 16); returns its address, 0 if there is no room.
// The block table grows downward: indices are 0, -1, -2, ...
#pragma code_seg(".text$00868A60")
// avail: the requested size on entry, then the room in the current gap
int __cdecl FUN_00868a60(int avail)
{
    int start, i, j;
    unsigned offset;
    int size;
    i = 0;
    size = (avail + 15) & ~15;
    if (DAT_00b50b14->count == 0)
    {
        start = 0;
        avail = DAT_00b50b14->top;
    }
    else
    {
        for (i = 0; i > DAT_00b50b14->count; i--)
        {
            MemBlock *blocks = DAT_00b50b14->blocks;
            if (i == 0)
            {
                start = 0;
                avail = blocks[i].offset;
            }
            else
            {
                start = blocks[i + 1].offset + blocks[i + 1].size;
                avail = blocks[i].offset - start;
            }
            offset = start;
            G24Constrain_008689C0(&offset, (unsigned *)&avail);
            j = DAT_00b50b14->count;
            if (size <= avail)
            {
                while (j < i)
                {
                    j++;
                    MemBlock *blocks = DAT_00b50b14->blocks;
                    blocks[j - 1].offset = blocks[j].offset;
                    blocks[j - 1].size = blocks[j].size;
                }
                goto found;
            }
        }
        MemBlock *below = &DAT_00b50b14->blocks[i + 1];
        start = below->offset + below->size;
        avail = DAT_00b50b14->top - start;
    }
    offset = start;
    G24Constrain_008689C0(&offset, (unsigned *)&avail);
    if (size > avail)
        return 0;
found:
    MemBlock *block = &DAT_00b50b14->blocks[i];
    block->offset = start;
    block->size = size;
    DAT_00b50b14->count--;
    DAT_00b50b14->top -= 8;
    int address = start + DAT_00b50b14->base;
    int left = DAT_00b50b14->top - start - size;
    if (left < DAT_00b50b14->minFree)
        DAT_00b50b14->minFree = left;
    return address;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00868A60
// needs-merge-with: src/vc6/_unsorted/GM1721_008689C0_MU.cpp
