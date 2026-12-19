// flags: vc6 /O2 /MT /Zl
// NM 008727D0 mssInitFilter: orig 117 B; derive params from fixed-point struct, allocate 16-aligned buffer
// NM 00873B80 mssStartStream: orig 125 B; build 4 buffer offsets, forward 11 args to 0x867ee0
extern void *__cdecl F868a60(unsigned);
extern void __cdecl F8688b0(void *, unsigned);
extern void __cdecl F872770(void *);
extern int __cdecl F873c80(int, int);
extern float g_AC2774;
struct Flt { char p[0x1c]; void *buf; void *raw; int z; int cnt; float a; float b; };
#pragma code_seg(".text$008727D0")
void __cdecl mssInitFilter(Flt *f, const int *p)
{
	int x = p[0] >> 1;
	int y = p[1] >> 8;
	int z = p[2] >> 8;
	F872770(f);
	f->a = (float)x * g_AC2774;
	f->b = -f->a;
	f->cnt = F873c80(y, z);
	unsigned n = f->cnt * 4;
	f->raw = F868a60(n + 0x10);
	f->buf = (void *)((((unsigned)f->raw + 0xf) >> 4) << 4);
	F8688b0(f->buf, n);
	f->z = 0;
}
extern void __cdecl F867ee0(int, int, int, int, int, int, int, int *, int, int *, int);
struct Str { char p0[3]; signed char n; char p1[0x58]; int o[3]; int c; int d; int e; char p2[0x14]; int g; int h; int i; int j; int k; int l; };
#pragma code_seg(".text$00873B80")
void __cdecl mssStartStream(Str *s, int a, int b, int c, int base)
{
    int off[4] = {0, 0, 0, 0};
    int i = 0;
    while (i < s->n)
    {
        i++;
        off[i] = s->o[i] + base;
    }
    Str * c_2 = *(Str * volatile*)&s;
    F867ee0(a, c_2->c, c_2->d, 0, 0, b, c, off, *(int *)((char *)c_2 + 0x78), (int *)((char *)c_2 + 0x7c), *(int *)((char *)c_2 + 0x9c));
}


#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
