// flags: o1
// New_T1Cache_008A3343 (T2K Type 1 hinting): allocates the per-font hint cache and its
// growable arrays (each a pointer, a capacity of 20 and a count).
#include <stddef.h>
#include <string.h>

struct tsiMemObject_008A3343;
void *tsi_AllocMem_008A3343(tsiMemObject_008A3343 *t, size_t size);   // 0x0089A670

// (a growable array: storage, capacity, count)
struct T1Array_008A3343
{
	void *data;
	short max;
	short count;
};

struct T1Cache_008A3343   // TODO(layout): field roles guessed from the initial values
{
	tsiMemObject_008A3343 *mem;          // +0x0
	long limit4[4];             // +0x4
	long f14;                   // +0x14
	long f18;                   // +0x18
	long f1c;                   // +0x1c
	char pad_0x20[0x100 - 0x20];
	long f100;                  // +0x100
	long f104;                  // +0x104
	char pad_0x108[4];
	long f10c;                  // +0x10c
	long f110;                  // +0x110
	char pad_0x114[0x294 - 0x114];
	long f294, f298, f29c, f2a0;   // +0x294
	long f2a4;                  // +0x2a4
	long f2a8;                  // +0x2a8
	short f2ac;                 // +0x2ac
	char pad_0x2ae[0x2c0 - 0x2ae];
	T1Array_008A3343 a2c0;               // +0x2c0
	T1Array_008A3343 a2c8;               // +0x2c8
	T1Array_008A3343 a2d0;               // +0x2d0
	T1Array_008A3343 a2d8;               // +0x2d8
	T1Array_008A3343 a2e0;               // +0x2e0
	T1Array_008A3343 a2e8;               // +0x2e8
	char pad_0x2f0[0x31c - 0x2f0];
	long f31c;                  // +0x31c
	long f320;                  // +0x320
	long f324;                  // +0x324
	long f328;                  // +0x328
	T1Array_008A3343 a32c;               // +0x32c
	T1Array_008A3343 a334;               // +0x334
	T1Array_008A3343 a33c;               // +0x33c
	T1Array_008A3343 a344;               // +0x344
	short f34c;                 // +0x34c
	short f34e;                 // +0x34e
	short f350;                 // +0x350
	short f352;                 // +0x352
	short f354;                 // +0x354
	void *buffers[8];           // +0x358
};

void *New_T1Cache_008A3343(tsiMemObject_008A3343 *mem, short value);   // 0x008A3343

#pragma code_seg(".text$008A3343")
void *New_T1Cache_008A3343(tsiMemObject_008A3343 *mem, short value)
{
	T1Cache_008A3343 *t = (T1Cache_008A3343 *)tsi_AllocMem_008A3343(mem, sizeof(T1Cache_008A3343));
	t->mem = mem;
	t->f1c = value;
	t->limit4[0] = -1;
	t->limit4[1] = -1;
	t->limit4[2] = -1;
	t->limit4[3] = -1;
	t->f100 = -1;
	t->f104 = -1;
	t->f10c = -1;
	t->f110 = 0;
	t->f2a4 = -1;
	t->f2a8 = -1;
	t->f294 = 0;
	t->f298 = 0;
	t->f29c = 0;
	t->f2a0 = 0;
	t->f2ac = 0;
	t->f31c = 0x40;
	t->f320 = 0x20;
	t->f324 = -0x40;
	t->f14 = 0;
	t->f18 = 0;
	t->f34c = 0;
	t->f328 = 1;
	t->a32c.count = 0;
	t->a334.count = 0;
	t->f34e = 0;
	t->f350 = 0;
	t->a2c0.data = tsi_AllocMem_008A3343(mem, 0x28);
	t->a2c0.max = 0x14;
	t->a2c0.count = 0;
	memset(t->a2c0.data, 0, 0x28);
	t->a2c8.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a2c8.max = 0x14;
	t->a2c8.count = 0;
	memset(t->a2c8.data, 0, 0x28);
	t->a2e0.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a2e0.max = 0x14;
	t->a2e0.count = 0;
	t->a2e8.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a2e8.max = 0x14;
	t->a2e8.count = 0;
	t->a2d0.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a2d0.max = 0x14;
	t->a2d0.count = 0;
	memset(t->a2d0.data, 0, 0x28);
	t->a2d8.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a2d8.max = 0x14;
	t->a2d8.count = 0;
	memset(t->a2d8.data, 0, 0x28);
	t->a32c.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a32c.max = 0x14;
	t->a32c.count = 0;
	t->a334.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a334.max = 0x14;
	t->a334.count = 0;
	t->a33c.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a33c.max = 0x14;
	t->a33c.count = 0;
	t->a344.data = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->a344.max = 0x14;
	t->a344.count = 0;
	t->f352 = 0x14;
	t->f354 = 0x14;
	t->buffers[0] = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->buffers[1] = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->buffers[2] = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->buffers[3] = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->buffers[4] = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->buffers[5] = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->buffers[6] = tsi_AllocMem_008A3343(t->mem, 0x28);
	t->buffers[7] = tsi_AllocMem_008A3343(t->mem, 0x28);
	return t;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
