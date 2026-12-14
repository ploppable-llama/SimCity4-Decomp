//@@block 0079F230
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Row { char* b; char* e; char* c; };
struct Rows { Row* b; Row* e; Row* c; };
struct Surf {
    V4 V1 V1 virtual char Lock(int f); virtual void Unlock(int f);
    V16 V4 V4 V1 V1 virtual char* Bits(); virtual int Pitch();
};
void __cdecl FUN_00910003(int dest, int val, int count);
#pragma code_seg(".text$0079F230")
void FUN_0079f230(Rows* src, int h, int w, Surf* s, int p5, int p6, int* pal, int rot)
{
    int a = 1;
    int b = 1;
    int n1 = p5;
    if (n1 > h)
    {
        do
        {
            a <<= 1;
            n1 >>= 1;
        }
        while (n1 > h);
    }
    int n2 = p6;
    int x0, y0, rowDx, rowDy;
    while (n2 > w)
    {
        n2 >>= 1;
        b <<= 1;
    }
    switch (rot)
    {
        case 0:
        y0 = 0;
        rowDy = 0;
        rowDx = a;
        p5 = 0;
        p6 = b;
        x0 = 0;
        break;
        case 1:
        rowDx = 0;
        rowDy = -a;
        p5 = b;
        x0 = 0;
        y0 = (n2 - 1) * b;
        p6 = 0;
        break;
        case 2:
        rowDy = 0;
        rowDx = -a;
        p5 = 0;
        p6 = -b;
        x0 = (n1 - 1) * a;
        y0 = (n2 - 1) * b;
        break;
        case 3:
        p5 = 0;
        rowDx = 0;
        x0 = (n1 - 1) * a;
        y0 = 0;
        p5 = -b;
        p6 = 0;
        rowDy = a;
        break;
        default:
        rowDx = (int)s;
        rowDy = (int)s;
        x0 = (int)s;
        y0 = (int)s;
        break;
    }
    Surf* c_16 = s;
    if (c_16->Lock(0x8040))
    {
        int bits = (int)s->Bits();
        int pitch = s->Pitch();
        if (0 < h)
        {
            long xs = rowDx * 4;
            rot = 0;
            int yo = pitch * y0;
            int x;
            x = x0 << 2;
            int n = h;
            do
            {
                int col = 0;
                if (w > 0)
                {
                    int cx = x;
                    {
                        {
                            int cy = yo;
                            do
                            {
                                int q = cy + cx + bits;
                                {
                                    int val = pal[(*(char**)((char*)src->b + rot))[col] - 0x80 & 0xff];
                                    if (b > 0)
                                    {
                                        h = b;
                                        do
                                        {
                                            FUN_00910003(q, val, a);
                                            q += pitch;
                                        }
                                        while (--h != 0);
                                    }
                                }
                                cx += (p5 << 2);
                                cy += (pitch * p6);
                                col++;
                            }
                            while (col < w);
                        }
                    }
                }
                x += xs;
                yo += (pitch * rowDy);
                rot += 12;
            }
            while (--n != 0);
        }
        s->Unlock(0x8040);
    }
}
#pragma code_seg()




// submitted: noratheexplora
// fixes-bug: best draft (volatile) put y0=0 and x0=0 before case labels (dead), so case 0 used uninitialised x0/y0, and case 2 never set the column x step p5=0 (jump table 0079F470); volatiles removed
// improves: 0079F230
