// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// TrueType hinting interpreter (names inferred): the IUP instruction moves the untouched points of
// each contour along with the touched points before and after them.
struct Zone_008AC6B8 {
	int *curX;            // +0
	int *curY;            // +4
	int *orgX;            // +8
	int *orgY;            // +0xc
	short *orusX;         // +0x10
	short *orusY;         // +0x14
	unsigned char *flags; // +0x18
	short nContours;      // +0x1c
	short pad_0x1e;
	short *starts;        // +0x20
	short *ends;          // +0x24
	unsigned char *touch; // +0x28
};
struct Exec_008AC6B8;
typedef int (*RoundFn)(Exec_008AC6B8 *, int, int);
typedef void (*MoveFn)(Exec_008AC6B8 *, Zone_008AC6B8 *, int, int);
typedef int (*ProjFn)(Exec_008AC6B8 *, int, int);
typedef void (*ProcFn)(Exec_008AC6B8 *, int, int);
typedef void (*InsFn)(Exec_008AC6B8 *);
struct Vec_008AC6B8 { unsigned short x, y; };
struct Exec_008AC6B8 {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone_008AC6B8 *zp0, *zp1, *zp2; // +8
	Vec_008AC6B8 proj_;            // +0x14
	Vec_008AC6B8 free_;            // +0x18
	Vec_008AC6B8 dual_;            // +0x1c
	int *args;            // +0x20
	Zone_008AC6B8 *zones;          // +0x24
	char *X;              // +0x28
	InsFn fn2c;           // +0x2c
	int rp0, rp1, rp2;    // +0x30
	short roundState;     // +0x3c
	short loop;           // +0x3e
	short fdotp;          // +0x40
	char pad_0x42[2];
	MoveFn move;          // +0x44
	ProjFn project;       // +0x48
	ProjFn dualProject;   // +0x4c
	ProcFn fn50;          // +0x50
	int (*readCVT)(Exec_008AC6B8 *, int); // +0x54
	int (*fn58)(Exec_008AC6B8 *);          // +0x58
};
extern "C" {
int FixMul16_008AC6B8(int a, int b);              // 8A1C52
int FixDiv16_008AC6B8(int a, int b);              // 8A1D6C
}
#pragma code_seg(".text$008AC6B8")
void Ins_IUP_008AC6B8(Exec_008AC6B8 *exc)
{
    Zone_008AC6B8 *z = exc->zp2;
    unsigned char *touch = z->touch;
    int *cur, *org;
    short *orus;
    int mask;
    if (exc->opcode & 1)
    {
        org = z->orgX;
        cur = z->curX;
        orus = z->orusX;
        mask = 1;
    }
    else
    {
        org = z->orgY;
        cur = z->curY;
        orus = z->orusY;
        mask = 2;
    }
    for (short c = 0; c < z->nContours; c++)
    {
        int p = z->starts[c];
        int start = p;
        int end = z->ends[c];
        while (!(touch[p] & mask) && p <= end)
        {
            p++;
        }
        if (p > end)
        {
            continue;
        }
        int first = p;
        do
        {
            int prev;
            for (;;)
            {
                prev = p;
                if (p == end)
                {
                    p = start;
                }
                else
                {
                    p++;
                }
                if (first == p)
                {
                    goto next;
                }
                if (!(touch[p] & mask))
                {
                    break;
                }
            }
            int q = p;
            do
            {
                if (q == end)
                {
                    q = start;
                }
                else
                {
                    q++;
                }
            }
            while (!(touch[q] & mask));
            int lo, hi;
            if (orus[prev] < orus[q])
            {
                lo = prev;
                hi = q;
            }
            else
            {
                lo = q;
                hi = prev;
            }
            int curLo = cur[lo];
            int orgLo = org[lo];
            int dLo = curLo - orgLo;
            int orusLo = orus[lo];
            int dOrus = orus[hi] - orusLo;
            if (dOrus != 0)
            {
                int orgHi = org[hi];
                int curHi = cur[hi];
                int dHi = curHi - orgHi;
                curHi -= curLo;
                if (dOrus < 0x8000 && curHi < 0x8000)
                {
                    int half = dOrus >> 1;
                    while (p != q)
                    {
                        int v = org[p];
                        if (v > orgLo && v < orgHi)
                        {
                            cur[p] = ((orus[p] - orusLo) * curHi + half) / dOrus + curLo;
                        }
                        else
                        {
                            if (v >= orgHi)
                            {
                                v += dHi;
                            }
                            else
                            {
                                v += dLo;
                            }
                            cur[p] = v;
                        }
                        if (p == end)
                        {
                            p = start;
                        }
                        else
                        {
                            p++;
                        }
                    }
                }
                else
                {
                    int ratio = 0;
                    int need = 1;
                    while (p != q)
                    {
                        int v = org[p];
                        if (v <= orgLo)
                        {
                            v += dLo;
                        }
                        else
                        {
                            if (v >= orgHi)
                            {
                                v += dHi;
                            }
                            else
                            {
                                if (need)
                                {
                                    ratio = FixDiv16_008AC6B8(curHi, dOrus);
                                    need = 0;
                                }
                                int value = orus[p] - orusLo;
                                v = FixMul16_008AC6B8(value, ratio) + curLo;
                            }
                        }
                        cur[p] = v;
                        if (p == end)
                        {
                            p = start;
                        }
                        else
                        {
                            p++;
                        }
                    }
                }
            }
            else
            {
                while (p != q)
                {
                    cur[p] += dLo;
                    if (p == end)
                    {
                        p = start;
                    }
                    else
                    {
                        p++;
                    }
                }
            }
        }
        while (p != first);
        next:
        ;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
