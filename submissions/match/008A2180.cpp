// flags: o1
// T2K font scaler (names follow the public T2K source where known).
#include <setjmp.h>
#include <string.h>
#pragma intrinsic(memset)
typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject *t, int err);
void *tsi_AllocMem(tsiMemObject *t, size_t size);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
long ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
int PRIVATE_Refill(InputStream *in);
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
__forceinline int RUB(InputStream *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}
#define ReadUnsignedByteMacro(in) RUB(in)
extern "C++" {
#pragma code_seg(".text$008A2180")
int ReadDeltaXY(InputStream *in, short *dx, short *dy)
{
    unsigned long v, t, x, y;
    v = (unsigned char)ReadUnsignedByteMacro(in) << 8;
    v |= (unsigned char)ReadUnsignedByteMacro(in);
    t = v >> 14;
    v &= 0x3fff;
    if (v < 0x898)
    {
        if (v == 0 && (int)t <= 1)
        {
            unsigned short a, b;
            a = (unsigned char)ReadUnsignedByteMacro(in) << 8;
            a |= (unsigned char)ReadUnsignedByteMacro(in);
            b = (unsigned char)ReadUnsignedByteMacro(in) << 8;
            b |= (unsigned char)ReadUnsignedByteMacro(in);
            *dx = (short)a;
            *dy = (short)b;
            return t == 0;
        }
        x = v;
        y = 0;
    }
    else
    {
        if (0x313c > v)
        {
            v -= 0x898;
            x = (short)v / 0x66 + 1;
            y = (short)v % 0x66 + 1;
        }
        else
        {
            if (v < 0x393c)
            {
                v = ((v - 0x313c) << 8);
                v |= (unsigned char)ReadUnsignedByteMacro(in);
                x = v / 0x2d4 + 1;
                y = v % 0x2d4 + 1;
            }
            else
            {
                v = ((v - 0x393c) << 8);
                v |= (unsigned char)ReadUnsignedByteMacro(in);
                v <<= 8;

                v |= (unsigned char)ReadUnsignedByteMacro(in);
                x = v / 0x299a;
                y = v % 0x299a;
            }
        }
    }
    int oy = 0, ox = 0;
    switch (t)
    {
        case 0:
        ox = x;
        oy = y;
        break;
        case 1:
        ox = -(int)y;
        oy = x;
        break;
        case 2:
        ox = -(int)x;
        oy = -(int)y;
        break;
        case 3:
        ox = y;
        oy = -(int)x;
        break;
    }
    *dx = (short)(ox >> 1);
    *dy = (short)oy;
    return 1 - (ox & 1);
}


#pragma code_seg()
}
#pragma code_seg()
#pragma code_seg()

// submitted: noratheexplora
