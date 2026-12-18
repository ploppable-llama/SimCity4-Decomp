// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// d23 drafts: Miles Sound System (0x870070-0x871350). Names inferred; globals bound by comment.
// Offsets are accessed through the F() macro on raw pointers (structs unknown).
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *gMssDrvTab;           // 0xB52A78: array of 0x50-byte driver entries
extern u16 gMssB5093A;             // 0xB5093A
extern u8 gMssB50A7F;              // 0xB50A7F
extern char *gMssVoices;           // 0xB50AE4: array of 0x80-byte voice entries
extern u8 gMssB5095D;              // 0xB5095D
extern u16 gMssB50960[];           // 0xB50960
extern int gMssB52898[];           // 0xB52898: factory function table
extern int gMssB5291C[];           // 0xB5291C: object size table
extern u8 gMssB113D8[];            // 0xB113D8
extern int gMssB115D8[];           // 0xB115D8: 12-byte entries
extern float gMssB112D8[];         // 0xB112D8
extern float gMssB11318[];         // 0xB11318

void *__cdecl F868A60(int size);
void __cdecl F868B80(void *p);
void __cdecl F86F3A0(void *p);
void __cdecl F86D140(void *list, void *blk);
void __cdecl F86D190(void *list, void *blk);
void __cdecl F86F3D0(void *blk, int *v);
void __cdecl F8701A0(void *src, void *dst, void *tmp, int n, int m);
int __cdecl F870EB0(int *state, char *p);
void __cdecl F868370(int a, int *b, int *c);
int __cdecl F86C3C0(int a, int b, int *c, int d, int e);
int __cdecl F873C10(int v);
int __cdecl F873C00(int v);
int __cdecl F873C50(int v);
unsigned __cdecl F869380();
void __cdecl F867E50(int v);
void __cdecl F867C50(int v);
void __cdecl F867CD0(int v);
void __cdecl F86D840(int a, int v);
int __cdecl F873B80(char *a, int b, int c, int d, int e, int f, int g);
void __cdecl F86C6D0(int v);
int __cdecl F86C810(int v);
int __cdecl F86DC50(int *pp, short *out);
void __cdecl F86B2D0(short *p, int n);
u8 __cdecl F8708D0();
int __cdecl F870930(int a, int b, int c, char *d, short *e, int f, int g, int h);
int __cdecl F8723A0(u8 *p, int n);
void __cdecl F871090(int *r, int n);
int __cdecl F871240(int *r, int n);
void __cdecl F8715F0(float *p);
void __cdecl F871630(int *r, int a, int b);
void __cdecl F8710D0(int *r, int a, float *out);

// 0x870070: overlap buffer shuffle (names inferred); fn at 0x8701A0 is MssCrossfade
#pragma code_seg(".text$00870930")
int __cdecl MssStartVoice(short p1, short p2, int p3, char *p4, int p5, int p6, int p7, int p8)
{
    int pat = p5;
    int status;
    int zero;
    int tmp;
    int chan = (int)*p4;
    int vel = (int)p4[1];
    long c;
    int b5 = (int)p4[5];
    int vi;
    zero = 0;
    for (;;)
    {
        int slot, v, base;
        char *e;
        status = -9;
        do
        {
            c = F870EB0(&zero, (char *)pat);
            if (c == 0)
            {
                return status;
            }
            F868370(c, &tmp, &p5);
            slot = F86C3C0((int)F(char, pat, 3), (int)F(char, pat, 0xc), &status, tmp, p5);
        }
        while (slot < 0);
        v = (int)F(char, pat, 0x11);
        vi = slot * 0x80;
        base = vi + (int)gMssVoices;
        e = (char *)base;
        if (F(char, pat, 0x12) != 0)
        {
            int a_100 = (int)F(char, pat, 0x12);
            v += F873C10(a_100);
            if (v < 0)
            {
                v = 0;
            }
            else
            {
                if (v > 0x7f)
                {
                    v = 0x7f;
                }
            }
        }
        F(u16, e, 0x46) = (u16)F873C00(v);
        F(short, e, 0x78) = F(short, pat, 4);
        F(short, e, 0x78) = (short)(F(short, e, 0x78) + (p6 - (short)F(char, pat, 0xd)) * 100);
        if (p8 != 0)
        {
            F(short, e, 0x78) = (short)(F(short, e, 0x78) + p8);
        }
        if (F(short, pat, 6) != 0)
        {
            F(short, e, 0x78) = (short)(F(short, e, 0x78) + F873C10((int)F(short, pat, 6)));
        }
        F(int, e, 100) = F(int, pat, 0x20);
        F(int, e, 0x68) = F(int, pat, 0x24);
        F(int, e, 0x2c) = 0;
        F(int, e, 0x34) = chan << 16;
        v = (int)F(char, pat, 0x14);
        if (F(char, pat, 0x15) != 0)
        {
            v += F873C10((int)F(char, pat, 0x15));
        }
        if (v > 0x7f)
        {
            v = 0x7f;
        }
        else
        {
            if (v < 0)
            {
                v = 0;
            }
        }
        v = v * p7;
        F(char, e, 0x44) = (char)(v / 0x7f);
        F(char, e, 0x58) = (char)vel;
        F(short, e, 0x76) = (short)(F(char, pat, 0x10) * 100);
        F(int, e, 0x60) = F(int, pat, 0x28);
        F(int, e, 0x3c) = (int)F(char, pat, 0x1a) << 16;
        F(char, e, 0x51) = 0;
        F(char, e, 0x50) = F(char, pat, 0xf);
        F(char, e, 0x52) = F(char, pat, 0xe);
        F(int, e, 0x40) = *F(int *, e, 0x60);
        if (F(int, e, 0x40) < 0)
        {
            F(int, e, 0x40) = 0x7fffffff;
        }
        F(int, e, 0x38) = (F(int *, e, 0x60)[1] * 0x10000 - F(int, e, 0x3c)) / F(int, e, 0x40);
        F(int, e, 0x6c) = F(int, pat, 0x2c);
        F(int, e, 0x70) = F(int, pat, 0x30);
        F(u8, e, 0x59) = F(u8, pat, 0x1b);
        F(u8, e, 0x5a) = F(u8, pat, 0x1d);
        F(u16, e, 0x74) = F(u16, pat, 0x54);
        if (F(char, pat, 0x1c) != 0)
        {
            unsigned r = F869380();
            F(char, e, 0x5b) = (char)(r % (unsigned)(int)F(char, pat, 0x1c));
        }
        else
        {
            F(char, e, 0x5b) = 0;
        }
        if (F(char, pat, 0x1e) != 0)
        {
            unsigned r = F869380();
            F(char, e, 0x5c) = (char)(r % (unsigned)F(u8, pat, 0x1d));
        }
        else
        {
            F(char, e, 0x5c) = 0;
        }
        F(u16, e, 0x5e) = F(u16, p4, 0xe);
        F(u16, e, 0x7c) = F(u16, p4, 0xc);
        F(u16, e, 0x7a) = 0;
        F867E50(slot);
        F(short, e, 0xe) = p1;
        F(short, e, 0xc) = p2;
        F(short, e, 0x18) = (short)(F(short, p4, 8) + F(short, e, 0x46));
        F(u16, e, 0x1a) = F(u16, p4, 10);
        F(int, e, 0x14) = F(int, pat, 0x60);
        F(int, e, 0x10) = F(int, pat, 0x58);
        F(u16, e, 0x1c) = F(u16, pat, 0x56);
        F(u8, e, 0x1e) = F(u8, pat, 0x13);
        F(u16, e, 0x20) = (u16)c;
        F(u8, e, 0x1f) = F(u8, pat, 3);
        {
            for (int i = 0; i < F(char, pat, 3); i++)
                ((u16 *)(e + 0x48))[i] = ((u16 *)(pat + 0x94))[i];
        }
        F(char, e, 0x53) = p4[4];
        F(u8, e, 0x54) = F(u8, pat, 0x16);
        F(u8, e, 0x55) = (u8)b5;
        F86D840(0, slot);
        F867C50(slot);
        slot = F873B80((char *)pat, p3, slot, (int)F(u16, p4, 0xe), (int)F(u16, p4, 0x12),
			       (int)F(u16, p4, 0x14), (int)F(u16, p4, 0x16));
        if (slot >= 0)
        {
            break;
        }
        {
            int i = 0;
            if (F(char, pat, 3) > 0)
            {
                int off = vi + 4;
                do
                {
                    F86C6D0((int)F(short, gMssVoices, off));
                    i++;
                    off += 2;
                }
                while (i < F(char, pat, 3));
            }
        }
    }
    return status;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft copied the 0x94 word table to e+0x4a.. (pre-increment) instead of e+0x48..
// improves: 00870930
