// flags: o1
// T2K font scaler: t2kstrm.c (InputStream; names follow the public T2K source).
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
void *tsi_AllocCache(tsiMemObject *t, unsigned long size, int which);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
void tsi_EmergencyShutDown(tsiMemObject *t);
void tsi_DeleteMemhandler(tsiMemObject *t);
void PRIVATE_FillCache(InputStream *in, long size);
int PRIVATE_Refill(InputStream *in);

#pragma code_seg(".text$0089AA77")
void ReadSegment(InputStream *in, unsigned char *dest, long numBytes)
{
	if (numBytes > 0) {
		unsigned long pos = in->pos;
		if (pos + numBytes > in->maxPos) {
			long n = in->maxPos - pos;
			if (n < 0) tsi_Assert(in->mem, 0x2729);
			for (long i = n; i < numBytes; i++) dest[i] = 0;
			numBytes = n;
		}
		if (in->ReadToRamFunc != 0) {
			if (in->ReadToRamFunc(in->nonRamID, dest, pos, numBytes) < 0)
				tsi_Assert(in->mem, 0x2728);
		} else {
			memcpy(dest, in->privateBase + pos, numBytes);
		}
		pos += numBytes;
		if (pos > in->maxPos) tsi_Assert(in->mem, 0x2729);
		in->pos = pos;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
