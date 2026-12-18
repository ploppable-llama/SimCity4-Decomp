//@@block 00636360
template <class T> struct W_prmw_00636360 { T v; W_prmw_00636360() {} W_prmw_00636360(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00636360 &operator=(T x) { v = x; return *this; } };
struct TileN_00636360 { W_prmw_00636360<unsigned> v; bool FUN_00620de0(int); };
struct Cell_00636360 {
	W_prmw_00636360<unsigned> x; unsigned z; char p0[0x10]; TileN_00636360 nb[1]; char p1[0x3a]; unsigned char b56; char p2[0x51]; int xs[4];
	__forceinline char has(const int& v) {
		for (int i = 0; i < 4; i++)
			if (v == xs[i])
				return 1;
		return 0;
	}
};
struct Tool_00636360 {
	char p0[0x240]; unsigned x240; int x244; int w; int p1; int t250[8]; int t270[8];
	Cell_00636360* FUN_00633220_00636360(unsigned);
	char FUN_00636070_00636360(unsigned, unsigned);
	char GetCrossSections(Cell_00636360* c, int a, int dir, int* o1, int* o2, int* o3, unsigned char* flip);
};
extern int DAT_00aa8a50_00636360[];
extern int DAT_00aa8a60_00636360[];
#pragma code_seg(".text$00636360")
char Tool_00636360::GetCrossSections(Cell_00636360* c, int a, int dir, int* o1, int* o2, int* o3, unsigned char* flip)
{
    unsigned b3;
    int *c_1116;
    unsigned a_327;
    TileN_00636360* nb = &c->nb[a];
    unsigned mz;
    unsigned char c_1186 = ((unsigned char)(nb->v >> (dir * 8)) & 3);
    unsigned char c_530 = c_1186;
    unsigned char c_435;
    c_435 = c_530;
    if (!c_435)
    {
        return 0;
    }
    int vi = c_530;
    int rot = (vi - -(dir + 1) * 2) & 3;
    unsigned char* c_462 = flip;
    *flip = rot & 1;
    unsigned base = c->z * w + c->x;
    int extra;
    if (c->b56)
    {
        extra = 100000;
    }
    else
    {
        extra = 0;
    }
    o1[0] = extra + base + t250[rot];
    o1[1] = extra + base + t270[rot];
    unsigned nx = DAT_00aa8a50_00636360[dir] + c->x;
    unsigned nz = DAT_00aa8a60_00636360[dir] + c->z;
    unsigned b2 = w * nz + nx;
    o3[0] = t250[rot] + b2;
    int* c_303 = o3;
    c_303[1] = t270[rot] + b2;
    if (nx < x240 && nz < x244)
    {
        a_327 = ((nz << 16) + nx);
        {
            Cell_00636360* n = FUN_00633220_00636360(a_327);
            if ((n != 0) && (n->b56))
            {
                unsigned p = c_303[0];
                {
                    int q = c_303[1];
                    p += 100000;
                    q += 100000;
                    c_303[0] = p;
                    c_303[1] = q;
                }
            }
        }
    }
    if (0 == FUN_00636070_00636360(nx, nz))
    {

        char f1 = c->has(o3[0]);
        char f2 = c->has(o3[1]);
        if (f1)
        {
            if (!f2)
                o3[1] = o3[0];
        }
        else if (f2)
            o3[0] = o3[1];
        else
        {
            o3[1] = -1;
            o3[0] = -1;
        }
    }
    long d;
    switch (vi)
    {
        case 3:
        d = dir + 3;
        break;
        case 2:
        d = dir + 2;
        break;
        case 4:
        break;
        case 1:
        d = dir + 1;
        break;
        case 0:
        break;
        case -1:
        break;
    }
    d &= 3;
    {
        unsigned mx = DAT_00aa8a50_00636360[d] + (c->x);
        mz = DAT_00aa8a60_00636360[d] + c->z;
        b3 = w * mz + mx;
        o2[0] = t250[rot] + b3;
        int* c_1115 = o2;
        int* c_1053 = c_1115;
        int* c_477 = c_1053;
        c_477[1] = t270[rot] + b3;
        if (nb->FUN_00620de0(d) && mx < x240)
        {
            if (mz < x244 && FUN_00636070_00636360(mx, mz))
            {
                {
                    Cell_00636360* n = FUN_00633220_00636360((((mz << 16) + mx)));
                    if (0 != n && ((n->b56)))
                    {
                        int p = c_1053[0];
                        {
                            unsigned q;
                            q = c_1053[1];
                            p += 100000;
                            q += 100000;
                            c_1053[0] = p;
                            c_1053[1] = q;
                        }
                    }
                }
                return 1;
            }
        }
    }
    o2[0] += extra;
    o2[1] += extra;
    char f1 = c->has(o2[0]);
    char f2 = c->has(o2[1]);
    if (f1)
    {
        if (!f2)
            o2[1] = o2[0];
    }
    else if (f2)
        o2[0] = o2[1];
    else
    {
        o2[1] = -1;
        o2[0] = -1;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
// improves: 00636360
// submitted: ploppable-llama; model claude-opus-5-5
