// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MemBlock {
    int offset;
    int size;
};
struct MemHeap {
    int base;
    MemBlock *blocks;
    int pad_0x08;
    int top;
    int minFree;
    int count;
};
extern "C" {
extern MemHeap *DAT_00b50b14;
}
void __cdecl G24Constrain_008689C0(int *start, int *avail);
#define G DAT_00b50b14
#pragma code_seg(".text$00868A60")
int __cdecl FUN_00868a60(int avail)
{
    MemHeap *h = G;
    int start;
    int tmp;
    int j;
    MemBlock *e;
    int i = 0;
    int size = (avail + 15) & ~15;
    if (h->count == 0)
    {
        avail = h->top;
        start = 0;
    }
    else
    {
        for (i = 0; i > h->count; i--)
        {
            MemBlock *blocks = h->blocks;
            if (i != 0)
            {
                MemBlock *p = &blocks[i + 1];
                start = p->size + p->offset;
                avail = blocks[i].offset - start;
            }
            else
            {
                avail = blocks[i].offset;
                start = 0;
            }
            tmp = start;
            G24Constrain_008689C0(&tmp, &avail);
            if (size <= avail)
            {
                for (int j = h->count; j < i; j++)
                {
                    h->blocks[j] = h->blocks[j + 1];
                    h = G;
                }
                goto found;
            }
        }
        MemBlock *b = &h->blocks[i + 1];
        start = b->size + b->offset;
        avail = h->top - start;
    }
    tmp = start;
    G24Constrain_008689C0(&tmp, &avail);
    if (size > avail)
        return 0;
found:
    e = &h->blocks[i];
    e->offset = start;
    e->size = size;
    G->count--;
    G->top -= 8;
    int left = G->top - start - size;
    int result = G->base + start;
    if (left < G->minFree)
        G->minFree = left;
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00868A60
