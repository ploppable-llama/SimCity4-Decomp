// flags: vc6 /O2 /MT /Zl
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
void __fastcall F8715F0(float *p);
void __cdecl F871630(int *r, int a, int b);
void __cdecl F8710D0(int *r, unsigned char a, float *out);

// 0x870070: overlap buffer shuffle (names inferred); fn at 0x8701A0 is MssCrossfade
#pragma code_seg(".text$00871350")
void __cdecl MssDecodeFrame(int *st)
{
    float coef[13];
    float buf[5 + 0x6c + 5];
    float *tmp = buf + 5;
    int base, i, k, j;
    int sel0, off;
    float *dst;
    float scale;
    sel0 = F871240(st, 6);
    k = st[3];
    coef[1] = (gMssB112D8[sel0] - ((float *)st)[0x44]) * 0.25f;
    for (i = 1; i < 4;)
    {
        int s = F871240(st, 6);
        {
            coef[i] = (gMssB112D8[s] - (((float *)st)[0x44 + i])) * 0.25f;
            i++;
        }
    }
    for (i = 4; i < 0xc;)
    {
        int s = F871240(st, 5);
        coef[i] = (gMssB11318[s] - (((float *)st)[0x48 + (i - 4)])) * 0.25f;
        i++;
    }
    void * c_1482 = *(void * volatile*)&dst;
    dst = (float *)(st + 0x1a0);
    do
    {
        {
            int a = F871240(st, 8);
            int idx, flag;
            scale = ((float *)st)[4 + idx];
            base = F871240(st, 1);
            idx = F871240(st, 6);
            flag = F871240(st, 1);
            coef[0] = 0.0f;
            F8710D0(st, sel0 < k, tmp + base);
            if (0 != flag)
            {
                float *q = tmp + (1 - base);
                for (j = 0x36; j != 0; j--)
                {
                    *q = 0.0f;
                    q += 2;
                }
            }
            else
            {
                F8715F0(tmp + (1 - base));
                float scale_ip94 = scale * 0.5f;
                for (j = 0; j < 5; j++)
                {
                    buf[5 + 0x6c + j] = 0.0f;
                    buf[j] = 0.0f;
                }
            }
            {
                float *hist = (float *)(st + 0x5c + (off - a));
                for (j = 0; j < 0x6c; j++)
                {
                    *dst++ = (float)F871240(st, 4) * 0.06666667f * *hist++ + scale * tmp[j];
                }
            }
        }
        off += 0x6c;
    }
    while (0x288 > off);
    off = 0xd8;
    {
        int *s = st + 0x20c;
        for (k = 0x144; k != 0; k--)
        {
            *++st = *s++;
        }
        int * st_ip432 = st + 0x5c;
    }
    for (j = 0; j < 0xc; j++)
    {
        ((float *)st)[0x44 + j] += coef[j + 1];
    }
    F871630(st, 0, 1);
    for (j = 0; j < 0xc; j++)
    {
        ((float *)st)[0x44 + j] += coef[j + 1];
    }
    F871630(st, 0xc, 1);
    for (j = 0; j < 0xc; j++)
    {
        ((float *)st)[0x44 + j] += coef[j + 1];
    }
    F871630(st, 0x18, 1);
    for (j = 0; j < 0xc; j++)
    {
        ((float *)st)[0x44 + j] += coef[j + 1];
    }
    F871630(st, 0x24, 0x21);
}
#pragma code_seg()
