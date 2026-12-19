// flags: vc6 /O2 /MT /Zl
// d23 drafts: Miles Sound System (0x871DB0-0x873DB0), names inferred.
// These are small filter / stream-reader / resampler objects. Offsets via F().
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int gMssB52A80;      // 0xB52A80: function pointer (count, src, dst), called __cdecl
typedef void (__cdecl *MssCopyFn)(int, int, int);

void *__cdecl F868A60(int size);
void __cdecl F868B80(void *p);
void __cdecl F8688B0(void *p, int bytes);
void *__cdecl F86E430(int h, int ch, int *a, int *b);
void __cdecl F86E5D0(int h, int ch, int n);
void __cdecl F871290(u8 *hdr, int *st);
void __cdecl F871350(int *st);
void __cdecl F872320(int n, int src, int dst);
double __cdecl F873D20(float x);
double __cdecl F873CA0(float x);
double __cdecl F874720(float x);
void __fastcall F873910(char *o, int mode);

// 0x872150 etc. are thiscall members of the 0xA8-byte filter object
struct MssFilt
{
	int a[0x32];
	int Run(int *pp, int n);          // 0x872150
	void M110(int a1, int a2, int a3); // 0x872110
	unsigned M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00872B20")
void __cdecl MssBandInit(char *o, int *p)
{
    int i2;
    i2 = p[2];
    int i1;
    i1 = p[1];
    F(float, o, 0x50) = (float)(p[0] >> 7) / (float)(i2 >> 8);
    F(float, o, 0x54) = (float)(i1 >> 7) / (float)(i2 >> 8);
    char * volatile a_35 = o + 0x1c;
    F873910(a_35, 4);
}
#pragma code_seg()
