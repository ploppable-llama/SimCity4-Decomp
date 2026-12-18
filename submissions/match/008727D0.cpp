// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: filter stage init from fixed-point params (names inferred).
typedef struct STAGE STAGE;
typedef int (*STAGEPROC)(STAGE *s, int n, void *a, void *b, int flag);
typedef void (*STAGEREL)(STAGE *s);
struct STAGE {
	STAGEPROC proc;          // +0x00
	STAGEREL rel;            // +0x04
	STAGE *up;               // +0x08
	int f0c, f10, f14;       // +0x0c..
	char c18, c19;
	unsigned char c1a;       // +0x1a
	char c1b;                // +0x1b
};
typedef struct DLYST { STAGE b; void *buf; void *raw; int pos; int len; float wet; float dry; } DLYST;  // TODO(layout)
typedef struct PTRST PTRST;
extern void MssRel_872770(PTRST *s);
extern int MssRound16(int a, int b);
extern void *Mss_868a60(unsigned n);
extern void Mss_8688b0(void *p, unsigned n);
extern float g_AC2774;
#pragma code_seg(".text$008727D0")
void mssInitFilter(DLYST *s, const int *p)
{
	int x = p[0] >> 1;
	int y = p[1] >> 8;
	int z = p[2] >> 8;
	unsigned n;
	MssRel_872770((PTRST *)s);
	s->wet = (float)x * g_AC2774;
	s->dry = -s->wet;
	s->len = MssRound16(y, z);
	n = s->len * 4;
	s->raw = Mss_868a60(n + 0x10);
	s->buf = (void *)(((unsigned)s->raw + 15) / 16 * 16);
	Mss_8688b0(s->buf, n);
	s->pos = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
