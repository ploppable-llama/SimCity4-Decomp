struct Nd_fb70 { Nd_fb70 *nextFree; unsigned char b4; unsigned char b5; unsigned char key; unsigned char b7; int f8; struct P { int a, b; } pr; Nd_fb70 *next; };
struct In_fb70 { int a0; int a4; Nd_fb70 *freeList; int count; };
struct Pool_fb70 { int a0; In_fb70 *in; Nd_fb70 *Grow(); };
extern Pool_fb70 DAT_00b0d484;
__forceinline Nd_fb70 *NewNd_fb70(unsigned char key)
{
    Nd_fb70 *n = DAT_00b0d484.in->freeList;
    if (!n)
    {
        n = DAT_00b0d484.Grow();
    }
    DAT_00b0d484.in->freeList = n->nextFree;
    DAT_00b0d484.in->count++;
    n->b4 = 0;
    n->b7 = 0;
    n->f8 = 0;
    n->next = 0;
    n->key = key;
    n->pr.a = 0;
    n->pr.b = 0;
    
    return n;
}
struct Row_fb70 { Nd_fb70 **b; Nd_fb70 **e; Nd_fb70 **c; };
struct Grid_fb70 {
    char p0[0x7c]; Row_fb70 *rows;
    Nd_fb70 *Get(unsigned int key, int row, int col);
};
#pragma code_seg(".text$0070FB70")
Nd_fb70 *Grid_fb70::Get(unsigned int key, int row, int col)
{
    unsigned char *ps_b7;
    Nd_fb70 *n = rows[row].b[col];
    if (n == 0)
    {
        Nd_fb70 *m = NewNd_fb70((unsigned char)key);
        Nd_fb70 * *ps_next = &m->next;
        *ps_next = 0;
        ps_b7 = &m->b7;
        *ps_b7 = 0;
        rows[row].b[col] = m;
        return m;
    }
    while (n->key != key)
    {
        if (n->next == 0)
        {
            Nd_fb70 *m = NewNd_fb70((unsigned char)key);
            Nd_fb70 * *ps_next = &m->next;
            *ps_next = 0;
            n->b7 = 0;
            n->next = m;
            return m;
        }
        n = n->next;
    }
    return n;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0070FB70
