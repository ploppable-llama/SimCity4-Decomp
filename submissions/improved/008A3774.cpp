// flags: o1
// T2K Type 1 hinting. T1SetupHints (0x008A69F9) stores the font's hint parameters, scales and sorts the blue zones and runs the
// stem hints. Its file-static T1HintDriver (0x008A489C) builds the hint-replacement groups from the
// charstring's stem lists, the added stems and the lists of derived edges,
// sorts each group's stems, resolves them, and scales the stems.
// h... lists and groups run along x and hold the vertical stems, v... along y the horizontal ones; stemSnapH and stdHW, however, belong to the horizontal stems.
#include <string.h>

struct tsiMemObject;
void *tsi_AllocMem(tsiMemObject *t, size_t size);              // 0x0089A670
void *tsi_ReAllocMem(tsiMemObject *t, void *old, size_t size); // 0x0089A714
void tsi_DeAllocMem(tsiMemObject *t, void *p);                       // 0x0089A7C6

struct Zone
{
	long lo, hi, v;
};

struct ShortArr
{
	short *p;
	short cap;
	short count;
};

struct StemGroup        // 0x18
{
	short *idx;         // +0x0
	short cap;          // +0x4
	short count;        // +0x6
	long *a;            // +0x8
	long *b;            // +0xc
	short *c;           // +0x10
	long *d;            // +0x14
};

struct Sub8             // 0x8
{
	short *p;
	short cap;
	short count;
};

struct Sub16            // 0x10
{
	short *p0;
	short *p1;
	short *p2;
	short cap;          // +0xc
	short count;        // +0xe
};

struct T1Cache
{
	tsiMemObject *mem;          // +0x0
	long f4;                    // +0x4
	long ppem;                  // +0x8
	long scaleX;                // +0xc
	long scaleY;                // +0x10
	long offsetX;                   // +0x14
	long offsetY;                   // +0x18
	long f1c;                   // +0x1c
	Zone blueZones[14];         // +0x20
	long blueValues[14];        // +0xc8
	long numBlueValues;         // +0x100
	long blueFuzz;              // +0x104
	long blueScale;             // +0x108
	long blueShift;             // +0x10c
	long blueShiftScaled;       // +0x110
	Zone otherZonesX[12];       // +0x114
	Zone otherZonesY[12];       // +0x1a4
	long stemSnapH[12];         // +0x234
	long stemSnapV[12];         // +0x264
	long numStemSnapV;          // +0x294
	long numStemSnapH;          // +0x298
	int numOtherZonesX;         // +0x29c
	int numOtherZonesY;         // +0x2a0
	long stdHW;                 // +0x2a4
	long stdVW;                 // +0x2a8
	short numGroups;            // +0x2ac
	short pad_0x2ae;
	ShortArr hList;             // +0x2b0
	ShortArr vList;             // +0x2b8
	ShortArr hStream;           // +0x2c0
	ShortArr vStream;           // +0x2c8
	ShortArr hRepl;             // +0x2d0
	ShortArr vRepl;             // +0x2d8
	ShortArr hVals;             // +0x2e0
	ShortArr vVals;             // +0x2e8
	ShortArr hList2;            // +0x2f0
	ShortArr vList2;            // +0x2f8
	StemGroup *hGroups;         // +0x300
	StemGroup *vGroups;         // +0x304
	Sub8 *hSub8;                // +0x308
	Sub8 *vSub8;                // +0x30c
	short hGroupCap;            // +0x310
	short vGroupCap;            // +0x312
	Sub16 *hSub16;              // +0x314
	Sub16 *vSub16;              // +0x318
	long minStem;               // +0x31c, smallest width of a scaled stem
	long roundHalf;             // +0x320
	long roundMask;             // +0x324
	long suppressOvershoot;     // +0x328
	ShortArr hAddVals;          // +0x32c
	ShortArr vAddVals;          // +0x334
	ShortArr hAddStream;        // +0x33c
	ShortArr vAddStream;        // +0x344
	short f34c;                 // +0x34c
	short hNum16;               // +0x34e
	short vNum16;               // +0x350
	short f352;                 // +0x352
	short f354;                 // +0x354
	short *hV0;                 // +0x358
	short *vV0;                 // +0x35c
	short *hV1;                 // +0x360
	short *vV1;                 // +0x364
	short *hV2;                 // +0x368
	short *vV2;                 // +0x36c
	short *hStream16;           // +0x370
	short *vStream16;           // +0x374
};

extern "C" int FixMul16(int a, int b);   // 0x008A1C52
extern "C" int FixDiv16(int a, int b);   // 0x008A1D6C
void T1AddZones(T1Cache *t, long scale, long *vals, int n, long x, Zone *z, int *outN);   // 0x008A35EA

#define ALLOC_GROUP(g) \
	(g).idx = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	(g).a = (long *)tsi_AllocMem(t->mem, 20 * sizeof(long)); \
	(g).b = (long *)tsi_AllocMem(t->mem, 20 * sizeof(long)); \
	(g).c = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	(g).d = (long *)tsi_AllocMem(t->mem, 20 * sizeof(long))

#define NEW_GROUP(g) \
	(g).count = 0; \
	(g).cap = 20; \
	ALLOC_GROUP(g)

#define GROW_GROUP(groups, k) \
	{ \
		int index = k; \
		groups[index].cap += 20; \
		groups[index].idx = (short *)tsi_ReAllocMem(t->mem, groups[index].idx, groups[index].cap * sizeof(short)); \
		groups[index].a = (long *)tsi_ReAllocMem(t->mem, groups[index].a, groups[index].cap * sizeof(long)); \
		groups[index].b = (long *)tsi_ReAllocMem(t->mem, groups[index].b, groups[index].cap * sizeof(long)); \
		groups[index].d = (long *)tsi_ReAllocMem(t->mem, groups[index].d, groups[index].cap * sizeof(long)); \
		groups[index].c = (short *)tsi_ReAllocMem(t->mem, groups[index].c, groups[index].cap * sizeof(short)); \
	}

#define FREE_GROUP(g) \
	tsi_DeAllocMem(t->mem, (g).idx); \
	tsi_DeAllocMem(t->mem, (g).a); \
	tsi_DeAllocMem(t->mem, (g).b); \
	tsi_DeAllocMem(t->mem, (g).c); \
	tsi_DeAllocMem(t->mem, (g).d); \
	(g).idx = 0

#define GROW_LIST(l) \
	if ((l).count >= (l).cap) \
	{ \
		(l).cap += 10; \
		(l).p = (short *)tsi_ReAllocMem(t->mem, (l).p, (l).cap * sizeof(short)); \
	}

#define GROW_LIST_TO(l, n) \
	if ((n) >= (l).cap) \
	{ \
		(l).cap += 10; \
		(l).p = (short *)tsi_ReAllocMem(t->mem, (l).p, (l).cap * sizeof(short)); \
	}

#define GROW_GROUPS(groups, gcap, sub8, sub16, n) \
	{ \
		int g2; \
		if ((n) >= gcap) \
		{ \
			old = gcap; \
			gcap += 10; \
			groups = (StemGroup *)tsi_ReAllocMem(t->mem, groups, gcap * sizeof(StemGroup)); \
			sub8 = (Sub8 *)tsi_ReAllocMem(t->mem, sub8, gcap * sizeof(Sub8)); \
			sub16 = (Sub16 *)tsi_ReAllocMem(t->mem, sub16, gcap * sizeof(Sub16)); \
			for (g2 = old; g2 < gcap; g2++) \
			{ \
				groups[g2].idx = 0; \
				sub8[g2].count = 0; \
				sub16[g2].count = 0; \
			} \
		} \
	}

#define BUILD_GROUPS(groups, gcap, sub8, sub16, list, list2, stream, repl, vals) \
	i = 0; j = 0; k = 0; cur = 0; m = 0; \
	groups[k].count = 0; \
	groups[k].cap = 20; \
	ALLOC_GROUP(groups[k]); \
	if (vals.count > 0) \
	{ \
		do \
		{ \
			newGroup = 0; \
			while (cur == stream.p[j] && i < vals.count) \
			{ \
				groups[k].idx[groups[k].count] = vals.p[i]; \
				groups[k].count++; \
				if (groups[k].count >= groups[k].cap) \
					GROW_GROUP(groups, k); \
				i++; \
				j++; \
				list.p[k] = cur; \
			} \
			list.count++; \
			if (stream.p[j] == -999) \
			{ \
				if (groups[k].count > 0) \
				{ \
					newGroup = 1; k++; \
				} \
				GROW_LIST(list); \
				list.p[k] = repl.p[m]; m++; j++; \
				cur = stream.p[j]; \
				GROW_GROUPS(groups, gcap, sub8, sub16, k); \
				GROW_LIST_TO(list2, k); \
				if (newGroup) \
				{ \
					NEW_GROUP(groups[k]); \
				} \
				k++; \
				list.count++; \
				GROW_LIST(list); \
				GROW_GROUPS(groups, gcap, sub8, sub16, k); \
				GROW_LIST_TO(list2, k); \
			} \
			else \
			{ \
				cur = stream.p[j]; \
				k++; \
				GROW_LIST(list); \
				GROW_GROUPS(groups, gcap, sub8, sub16, k); \
				GROW_LIST_TO(list2, k); \
			} \
			NEW_GROUP(groups[k]); \
		} while (i < vals.count); \
	}

#define BUILD_SUB8(sub8, list, stream, vals) \
	i = 0; k = 0; cur = 0; \
	sub8[k].p = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub8[k].count = 0; \
	sub8[k].cap = 20; \
	if (vals.count > 0) \
	{ \
		do \
		{ \
			while (cur == stream.p[i] && i < vals.count) \
			{ \
				sub8[k].p[sub8[k].count] = vals.p[i]; \
				sub8[k].count++; \
				if (sub8[k].count >= sub8[k].cap) \
				{ \
					sub8[k].cap += 20; \
					sub8[k].p = (short *)tsi_ReAllocMem(t->mem, sub8[k].p, sub8[k].cap * sizeof(short)); \
				} \
				i++; \
			} \
			if (sub8[k].count == 0) \
				tsi_DeAllocMem(t->mem, sub8[k].p); \
			k++; \
			cur = list.p[k]; \
			sub8[k].p = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub8[k].count = 0; \
			sub8[k].cap = 20; \
		} while (i < vals.count); \
	} \
	tsi_DeAllocMem(t->mem, sub8[k].p)

#define BUILD_SUB16(sub16, list, n, stream, v0, v1, v2) \
	i = 0; k = 0; cur = 0; \
	sub16[k].p0 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub16[k].p1 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub16[k].p2 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
	sub16[k].count = 0; \
	sub16[k].cap = 20; \
	if (n > 0) \
	{ \
		do \
		{ \
			while (cur == stream[i] && i < n) \
			{ \
				sub16[k].p0[sub16[k].count] = v0[i]; \
				sub16[k].p1[sub16[k].count] = v1[i]; \
				sub16[k].p2[sub16[k].count] = v2[i]; \
				sub16[k].count++; \
				if (sub16[k].count >= sub16[k].cap) \
				{ \
					sub16[k].cap += 20; \
					sub16[k].p0 = (short *)tsi_ReAllocMem(t->mem, sub16[k].p0, sub16[k].cap * sizeof(short)); \
					sub16[k].p1 = (short *)tsi_ReAllocMem(t->mem, sub16[k].p1, sub16[k].cap * sizeof(short)); \
					sub16[k].p2 = (short *)tsi_ReAllocMem(t->mem, sub16[k].p2, sub16[k].cap * sizeof(short)); \
				} \
				i++; \
			} \
			if (sub16[k].count == 0) \
			{ \
				tsi_DeAllocMem(t->mem, sub16[k].p0); \
				tsi_DeAllocMem(t->mem, sub16[k].p1); \
				tsi_DeAllocMem(t->mem, sub16[k].p2); \
			} \
			k++; \
			cur = list.p[k]; \
			sub16[k].p0 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub16[k].p1 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub16[k].p2 = (short *)tsi_AllocMem(t->mem, 20 * sizeof(short)); \
			sub16[k].count = 0; \
			sub16[k].cap = 20; \
		} while (i < n); \
	} \
	tsi_DeAllocMem(t->mem, sub16[k].p0); \
	tsi_DeAllocMem(t->mem, sub16[k].p1); \
	tsi_DeAllocMem(t->mem, sub16[k].p2)

#define SORT_GROUP(g) \
	if ((g).count > 0) \
	{ \
		do \
		{ \
			swapped = 0; \
			for (i = (g).count - 4; i >= 0; i -= 2) \
			{ \
				if ((g).idx[i] > (g).idx[i + 2]) \
				{ \
					edge = (g).idx[i]; (g).idx[i] = (g).idx[i + 2]; (g).idx[i + 2] = edge; \
					position = (g).a[i]; (g).a[i] = (g).a[i + 2]; (g).a[i + 2] = position; \
					edge = (g).idx[i + 1]; (g).idx[i + 1] = (g).idx[i + 3]; (g).idx[i + 3] = edge; \
					position = (g).a[i + 1]; (g).a[i + 1] = (g).a[i + 3]; (g).a[i + 3] = position; \
					swapped = 1; \
				} \
			} \
		} while (swapped); \
	}

// for every stem group of both directions: sorts the edges added at the end of the group into the others and builds the
// scale and offset of each band between two stem edges
#pragma code_seg(".text$008A3774")
static __declspec(noinline) void T1ScaleStems(T1Cache *t)
{
	long scale = t->scaleX;
	long origin = t->offsetX;
	for (int i = 0; i < t->numGroups; i++)
	{
		short sorted, count;
		long *scales, *scaled, *offsets;
		short *points, *tops;
		sorted = t->hGroups[i].count - t->hSub16[i].count - t->hSub8[i].count;
		scales = t->hGroups[i].d;
		count = t->hGroups[i].count;
		points = t->hGroups[i].idx;
		scaled = t->hGroups[i].a;
		tops = t->hGroups[i].c;
		offsets = t->hGroups[i].b;
		int pass = 0;
		for (;;)
		{
			int out;	// index written in tops: place of the sorted stem edge, then number of the band
			int lastBand;
			if (count == 0)
			{
				scales[0] = scale;
				offsets[0] = origin;
				lastBand = 0;
			}
			else
			{
				int k;
				short last;
				long position;
				bool useOrder = count > sorted;
				if (useOrder)
				{
					for (k = 0; k < sorted; k++)
						tops[k] = k;
					for (k = sorted; k < count; k++)
					{
						short point = points[k];
						out = k;
						while (out > 0 && point < points[tops[out - 1]])
						{
							tops[out] = tops[out - 1];
							out--;
						}
						tops[out] = k;
					}
					short first = tops[0];
					last = tops[0] = points[first];
					position = scaled[first];
				}
				else
				{
					last = tops[0] = points[0];
					position = scaled[0];
				}
				scales[0] = scale;
				offsets[0] = position - FixMul16(last, scale);
				out = 1;
				for (k = 1; k < count; k++)
				{
					int source = useOrder ? tops[k] : k;
					short distance = points[source] - last;
					if (distance > 0)
					{
						last = tops[out] = points[source];
						scales[out] = FixDiv16(scaled[source] - position, distance);
						position = scaled[source];
						offsets[out] = position - FixMul16(last, scales[out]);
						if (scales[out] == scales[out - 1] && offsets[out] == offsets[out - 1])
							tops[out - 1] = last;
						else
							out++;
					}
				}
				scales[out] = scale;
				offsets[out] = position - FixMul16(last, scale);
				if (scales[out] == scales[out - 1] && offsets[out] == offsets[out - 1])
					lastBand = out - 1;
				else
					lastBand = out;
			}
			if (pass != 0)
			{
				t->vList2.p[i] = lastBand;
				break;
			}
			t->hList2.p[i] = lastBand;
			pass = 1;
			scale = t->scaleY;
			origin = t->offsetY;
			sorted = t->vGroups[i].count - t->vSub16[i].count - t->vSub8[i].count;
			scales = t->vGroups[i].d;
			count = t->vGroups[i].count;
			points = t->vGroups[i].idx;
			scaled = t->vGroups[i].a;
			tops = t->vGroups[i].c;
			offsets = t->vGroups[i].b;
		}
	}
}

// scales the vertical stems start..n and rounds position and width to the grid; k: pair they are placed against, or -1.
#pragma code_seg(".text$008A3A5B")
static __declspec(noinline) void T1StemsA(T1Cache *t, int start, int n, short *idx, long *a, int k)
{
	for (int i = start; i < n; i += 2)
	{
		short left = idx[i];
		short right = idx[i + 1];
		long width = FixMul16(right - left, t->scaleX);
		for (int zone = 0; zone < t->numOtherZonesX; zone++)
		{
			if (width < t->otherZonesX[zone].lo)
				break;
			if (width <= t->otherZonesX[zone].hi)
			{
				width = t->otherZonesX[zone].v;
				break;
			}
		}
		long snapped = t->minStem;
		if (width >= snapped)
			snapped = (width + t->roundHalf) & t->roundMask;
		long middle, offset;
		if (k >= 0)
		{
			middle = (left - idx[k + 1] - idx[k] + right) >> 1;
			offset = (a[k + 1] - snapped + a[k]) >> 1;
		}
		else
		{
			middle = (right + left + 1) >> 1;
			offset = -snapped >> 1;
		}
		long position = (FixMul16((short)middle, t->scaleX) + t->roundHalf + offset) & t->roundMask;
		a[i] = position;
		a[i + 1] = position + snapped;
	}
}

// the same for the horizontal stems, whose edges can also lie in a blue zone
#pragma code_seg(".text$008A3B53")
static __declspec(noinline) void T1StemsB(T1Cache *t, int start, int n, short *idx, long *a, int k)
{
	int bottomZone;
	int bottomEnd;
	int topZone;
	int topEnd;
	long bottomEdge = 0;
	long topEdge = 0;
	int zones = t->numBlueValues >> 1;
	if (zones <= 0)
	{
		bottomZone = bottomEnd = 0;
		topZone = topEnd = 0;
	}
	else
	{
		bottomZone = 0;
		bottomEnd = 1;
		topEnd = zones;
		topZone = 1;
	}
	for (int i = start; i < n; i += 2)
	{
		short bottom = idx[i];
		short top = idx[i + 1];
		int aligned = 0;
		long y, overshoot;
		long width;
		if (bottomZone < bottomEnd)
		{
			y = FixMul16(bottom, t->scaleY);
			for (; bottomZone < bottomEnd; bottomZone++)
			{
				if (y <= t->blueZones[bottomZone].hi)
					break;
			}
			if (bottomZone < bottomEnd && y >= t->blueZones[bottomZone].lo)
			{
				overshoot = 0;
				aligned = 1;
				if (t->suppressOvershoot == 0)
					overshoot = (t->blueZones[bottomZone].v + t->roundHalf - y) & t->roundMask;
				bottomEdge = ((t->blueZones[bottomZone].v + t->roundHalf) & t->roundMask) - overshoot;
			}
		}
		if (topZone < topEnd)
		{
			y = FixMul16(top, t->scaleY);
			for (; topZone < topEnd; topZone++)
			{
				if (y <= t->blueZones[topZone].hi)
					break;
			}
			if (topZone < topEnd && y >= t->blueZones[topZone].lo)
			{
				aligned |= 2;
				overshoot = 0;
				if (t->suppressOvershoot == 0)
				{
					long above = y - t->blueZones[topZone].v;
					if (above < t->roundHalf && above >= t->blueShiftScaled)
						overshoot = t->minStem;
					else
						overshoot = (t->roundHalf + above) & t->roundMask;
				}
				topEdge = ((t->blueZones[topZone].v + t->roundHalf) & t->roundMask) + overshoot;
			}
		}
		if (top == bottom)
			width = 0;
		else
		{
			y = FixMul16(top - bottom, t->scaleY);
			for (int zone = 0; zone < t->numOtherZonesY; zone++)
			{
				if (y < t->otherZonesY[zone].lo)
					break;
				if (y <= t->otherZonesY[zone].hi)
				{
					y = t->otherZonesY[zone].v;
					break;
				}
			}
			if (y < t->minStem)
				width = t->minStem;
			else
				width = (y + t->roundHalf) & t->roundMask;
		}
		switch (aligned)
		{
		case 3:
			a[i] = bottomEdge;
			a[i + 1] = topEdge;
			break;
		case 2:
			a[i] = topEdge - width;
			a[i + 1] = topEdge;
			break;
		case 1:
			a[i] = bottomEdge;
			a[i + 1] = bottomEdge + width;
			break;
		case 0:
			{
				long middle, offset;
				if (k >= 0)
				{
					middle = (top - idx[k + 1] - idx[k] + bottom) >> 1;
					offset = (a[k + 1] - width + a[k]) >> 1;
				}
				else
				{
					middle = (top + bottom + 1) >> 1;
					offset = (1 - width) >> 1;
				}
				long position = (FixMul16((short)middle, t->scaleY) + t->roundHalf + offset) & t->roundMask;
				a[i] = position;
				a[i + 1] = position + width;
			}
			break;
		}
	}
}

// puts the added stems of a group behind its other stems, each placed against the stem it overlaps, else against the first one; first the vertical ones
#pragma code_seg(".text$008A3E03")
static __declspec(noinline) void T1StemMerge(T1Cache *t, short *hCount, short *vCount, short *hIdx, long *hA, short *vIdx, long *vA,
	short *sH, short *sV, short *sHCount, short *sVCount)
{
	short *points, *added;
	long *scaled;
	short *count, *addedCount;
	int n, old;	// place of the next edge; edges before the added stems
	points = hIdx;
	scaled = hA;
	count = hCount;
	addedCount = sHCount;
	added = sH;
	n = *hCount;
	old = n;
	int pass = 0;
	for (;;)
	{
		int near = 0;
		for (int j = 0; j < *addedCount; j += 2)
		{
			points[n] = added[j];
			points[n + 1] = added[j + 1];
			while (near < old && points[n] > points[near + 1])
				near += 2;
			if (pass == 0)
				T1StemsA(t, n, n + 2, points, scaled, near < old && points[n + 1] > points[near] ? near : 0);
			else
				T1StemsB(t, n, n + 2, points, scaled, near < old && points[n + 1] > points[near] ? near : 0);
			n += 2;
		}
		if (pass != 0)
		{
			*count = n;
			break;
		}
		*count = n;
		pass = 1;
		points = vIdx;
		scaled = vA;
		count = vCount;
		n = *vCount;
		addedCount = sVCount;
		added = sV;
		old = n;
	}
}

// adds the edges that lie a fixed distance from another edge (sH2: index of that edge, sH1: distance, sH0: limit in sixteenths of a pixel)
#pragma code_seg(".text$008A3F3A")
static __declspec(noinline) void T1StemOut(T1Cache *t, short *hCount, short *vCount, short *hIdx, long *hA, short *vIdx, long *vA,
	short *sH1, short *sH2, short *sV1, short *sV2, short *sH0, short *sV0, short *sHCount, short *sVCount)
{
	short *points = hIdx;
	long *scaled = hA;
	short *count = hCount;
	short *steps = sHCount;
	short *limits = sH0;
	short *step = sH1;
	short *from = sH2;
	int n = *hCount;
	int pass = 0;
	for (;;)
	{
		for (int j = 0; j < *steps; j++)
		{
			points[n] = points[from[j]] + step[j];
			long distance = pass == 0 ? FixMul16(step[j], t->scaleX) : FixMul16(step[j], t->scaleY);
			long limit = limits[j] << 2;
			if (distance < limit && distance > -limit)
				distance = 0;
			else
				distance = (t->roundHalf + distance) & t->roundMask;
			scaled[n] = scaled[from[j]] + distance;
			n++;
		}
		if (pass != 0)
		{
			*count = n;
			break;
		}
		*count = n;
		pass = 1;
		points = vIdx;
		scaled = vA;
		count = vCount;
		steps = sVCount;
		limits = sV0;
		step = sV1;
		from = sV2;
		n = *vCount;
	}
}

#pragma code_seg(".text$008A489C")
static __declspec(noinline) void T1HintDriver(T1Cache *t)
{
	int m;
	int k;
	int i;
	int j;
	int swapped;
	long position;
	short edge;
	int g;
	int newGroup;
	short cur;
	int old;

	t->hList.p = (short *)tsi_AllocMem(t->mem, 11 * sizeof(short));
	t->hList.cap = 10;
	t->hList.count = 0;
	memset(t->hList.p, 0, 11 * sizeof(short));
	t->vList.p = (short *)tsi_AllocMem(t->mem, 11 * sizeof(short));
	t->vList.cap = 10;
	t->vList.count = 0;
	memset(t->vList.p, 0, 11 * sizeof(short));

	t->hGroups = (StemGroup *)tsi_AllocMem(t->mem, 11 * sizeof(StemGroup));
	t->vGroups = (StemGroup *)tsi_AllocMem(t->mem, 11 * sizeof(StemGroup));
	t->hGroupCap = 10;
	t->vGroupCap = 10;
	for (i = 0; i < 10; i++)
	{
		t->hGroups[i].idx = 0;
		t->hGroups[i].count = 0;
		t->hGroups[i].cap = 20;
		t->vGroups[i].idx = 0;
		t->vGroups[i].count = 0;
		t->vGroups[i].cap = 20;
	}
	t->hList2.p = (short *)tsi_AllocMem(t->mem, 10 * sizeof(short));
	t->hList2.cap = 10;
	t->hList2.count = 0;
	t->vList2.p = (short *)tsi_AllocMem(t->mem, 10 * sizeof(short));
	t->vList2.cap = 10;
	t->vList2.count = 0;
	t->hSub8 = (Sub8 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub8));
	t->vSub8 = (Sub8 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub8));
	for (i = 0; i < 10; i++)
	{
		t->hSub8[i].p = 0;
		t->hSub8[i].count = 0;
		t->vSub8[i].p = 0;
		t->vSub8[i].count = 0;
	}
	t->hSub16 = (Sub16 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub16));
	t->vSub16 = (Sub16 *)tsi_AllocMem(t->mem, 10 * sizeof(Sub16));
	for (i = 0; i < 10; i++)
	{
		t->hSub16[i].p0 = 0;
		t->hSub16[i].p1 = 0;
		t->hSub16[i].p2 = 0;
		t->hSub16[i].count = 0;
		t->vSub16[i].p0 = 0;
		t->vSub16[i].p1 = 0;
		t->vSub16[i].p2 = 0;
		t->vSub16[i].count = 0;
	}

	BUILD_GROUPS(t->hGroups, t->hGroupCap, t->hSub8, t->hSub16, t->hList, t->hList2, t->hStream, t->hRepl, t->hVals);
	t->numGroups = k;
	FREE_GROUP(t->hGroups[k]);
	if (t->numGroups == 1)
	{
		t->hList.p[0] = -999;
		t->numGroups = 1;
	}

	BUILD_GROUPS(t->vGroups, t->vGroupCap, t->vSub8, t->vSub16, t->vList, t->vList2, t->vStream, t->vRepl, t->vVals);
	if (k > t->numGroups)
		t->numGroups = k;
	FREE_GROUP(t->vGroups[k]);
	if (t->numGroups == 1)
	{
		t->vList.p[0] = -999;
		t->numGroups = 1;
	}

	for (m = 0; m < t->numGroups; m++)
	{
		if (t->hGroups[m].idx == 0)
		{
			ALLOC_GROUP(t->hGroups[m]);
		}
		if (t->vGroups[m].idx == 0)
		{
			ALLOC_GROUP(t->vGroups[m]);
		}
	}

	BUILD_SUB8(t->hSub8, t->hList, t->hAddStream, t->hAddVals);
	BUILD_SUB8(t->vSub8, t->vList, t->vAddStream, t->vAddVals);
	BUILD_SUB16(t->hSub16, t->hList, t->hNum16, t->hStream16, t->hV0, t->hV1, t->hV2);
	BUILD_SUB16(t->vSub16, t->vList, t->vNum16, t->vStream16, t->vV0, t->vV1, t->vV2);

	for (g = 0; g < t->numGroups; g++)
	{
		SORT_GROUP(t->hGroups[g]);
		SORT_GROUP(t->vGroups[g]);
	}

	for (g = 0; g < t->numGroups; g++)
	{
		StemGroup *h = &t->hGroups[g];
		StemGroup *v;
		T1StemsA(t, 0, h->count, h->idx, h->a, -1);
		v = &t->vGroups[g];
		T1StemsB(t, 0, v->count, v->idx, v->a, -1);
		short c8 = t->hSub8[g].count;
		if (c8 > 0 || t->vSub8[g].count > 0)
		{
			if (t->hGroups[g].count + c8 >= t->hGroups[g].cap)
				GROW_GROUP(t->hGroups, g);
			if (t->vSub8[g].count + t->vGroups[g].count >= t->vGroups[g].cap)
				GROW_GROUP(t->vGroups, g);
			Sub8 *sv = &t->vSub8[g];
			Sub8 *sh = &t->hSub8[g];
			StemGroup *vg = &t->vGroups[g];
			StemGroup *hg = &t->hGroups[g];
			T1StemMerge(t, &hg->count, &vg->count, hg->idx, hg->a, vg->idx, vg->a, sh->p, sv->p, &sh->count, &sv->count);
		}
		short c16 = t->hSub16[g].count;
		if (c16 > 0 || t->vSub16[g].count > 0)
		{
			if (t->hGroups[g].count + c16 >= t->hGroups[g].cap)
				GROW_GROUP(t->hGroups, g);
			if (t->vSub16[g].count + t->vGroups[g].count >= t->vGroups[g].cap)
				GROW_GROUP(t->vGroups, g);
			Sub16 *sv = &t->vSub16[g];
			Sub16 *sh = &t->hSub16[g];
			StemGroup *vg = &t->vGroups[g];
			StemGroup *hg = &t->hGroups[g];
			T1StemOut(t, &hg->count, &vg->count, hg->idx, hg->a, vg->idx, vg->a,
				sh->p1, sh->p2, sv->p1, sv->p2, sh->p0, sv->p0, &sh->count, &sv->count);
		}
	}
	T1ScaleStems(t);
}

#pragma code_seg(".text$008A69F9")
void T1SetupHints(T1Cache *t, long n, long fuzz, long scale, long shift, long *vals, long stdVW, long stdHW, long *snapV, long *snapH, long numSnapV, long numSnapH)
{
	long i, k, half, swapped;
	Zone tmp;
	t->blueFuzz = fuzz;
	t->blueScale = scale;
	t->numBlueValues = n;
	t->blueShift = shift;
	t->blueShiftScaled = FixMul16(shift, t->scaleY);
	for (i = 0; i < n; i++)
		t->blueValues[i] = vals[i];
	half = n >> 1;
	long j = 0;
	for (i = 0; i < n; i += 2, j++)
	{
		short v = i == 0 ? 0 : (short)t->blueValues[i];
		t->blueZones[j].v = FixMul16(v, t->scaleY);
		t->blueZones[j].lo = FixMul16((short)((short)t->blueValues[i] - (short)t->blueFuzz), t->scaleY);
		short top = (short)t->blueValues[i + 1];
		top += (short)t->blueFuzz;
		t->blueZones[j].hi = FixMul16(top, t->scaleY);
	}

	do
	{
		swapped = 0;
		for (k = half - 2; k >= 0; k--)
		{
			if (t->blueZones[k].lo > t->blueZones[k + 1].lo)
			{
				tmp = t->blueZones[k];
				t->blueZones[k] = t->blueZones[k + 1];
				t->blueZones[k + 1] = tmp;
				swapped = 1;
			}
		}
	} while (swapped);

	if (t->f34c > 0 && half > 0)
	{
		long limit = t->blueZones[0].v - 0x10;
		if (t->blueZones[0].lo > limit)
			t->blueZones[0].lo = limit;
		for (k = 1; k < half; k++)
		{
			long lo = t->blueZones[k].lo;
			long hi = t->blueZones[k - 1].hi;
			long mid = (lo + hi) >> 1;
			limit = t->blueZones[k - 1].v + 0x10;
			if (limit > mid)
				limit = mid;
			if (t->blueZones[k - 1].hi < limit)
				t->blueZones[k - 1].hi = limit;
			limit = t->blueZones[k].v - 0x10;
			if (limit < mid)
				limit = mid;
			if (lo > limit)
				t->blueZones[k].lo = limit;
		}
		limit = t->blueZones[half - 1].v + 0x10;
		if (t->blueZones[half - 1].hi < limit)
			t->blueZones[half - 1].hi = limit;
	}

	do
	{
		swapped = 0;
		for (k = half - 2; k >= 0; k--)
		{
			if (t->blueZones[k].lo > t->blueZones[k + 1].lo)
			{
				swapped = 1;
				tmp = t->blueZones[k];
				t->blueZones[k] = t->blueZones[k + 1];
				t->blueZones[k + 1] = tmp;
			}
		}
	} while (swapped);

	if (t->f34c > 0)
		t->suppressOvershoot = t->ppem < t->blueScale;
	else
		t->suppressOvershoot = t->ppem < FixMul16(t->blueScale, t->f1c);

	if (numSnapV > 0)
	{
		for (i = 0; i < numSnapV; i++)
			t->stemSnapV[i] = snapV[i];
		t->numStemSnapV = numSnapV;
	}
	else
		t->numStemSnapV = 0;
	if (numSnapH > 0)
	{
		for (i = 0; i < numSnapH; i++)
			t->stemSnapH[i] = snapH[i];
		t->numStemSnapH = numSnapH;
	}
	else
		t->numStemSnapH = 0;
	t->stdHW = stdHW;
	t->stdVW = stdVW;
	T1AddZones(t, t->scaleX, t->stemSnapV, t->numStemSnapV, t->stdVW, t->otherZonesX, &t->numOtherZonesX);
	T1AddZones(t, t->scaleY, t->stemSnapH, t->numStemSnapH, t->stdHW, t->otherZonesY, &t->numOtherZonesY);
	T1HintDriver(t);
}
#pragma code_seg()
// submitted: alfrothull; model Claude Opus 5.6
// helpers-match: 008A3774 008A3A5B 008A3B53 008A3E03 008A3F3A 008A69F9 (file-static; integrated with their caller 008A489C once it matches)
// improves: 008A3774 008A3A5B 008A3B53 008A3E03 008A3F3A 008A69F9 008A489C
