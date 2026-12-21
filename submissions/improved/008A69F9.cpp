// flags: o1
// T1SetupHints (T2K Type 1 hinting): stores the font's blue values and stem
// snap data in the hint cache, builds the scaled alignment zones, sorts them,
// separates overlapping zones, sets the overshoot flag and adds the other blues.

struct Zone
{
	long lo, hi, v;
};

struct T1Cache   // TODO(layout): field roles guessed (same object as New_T1Cache's)
{
	void *mem;                  // +0x0
	long f4;                    // +0x4
	long ppem;                  // +0x8
	long scaleX;                // +0xc
	long scaleY;                // +0x10
	long f14;                   // +0x14
	long f18;                   // +0x18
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
	long stemSnapV[12];         // +0x234
	long stemSnapH[12];         // +0x264
	long numStemSnapH;          // +0x294
	long numStemSnapV;          // +0x298
	int numOtherZonesX;         // +0x29c
	int numOtherZonesY;         // +0x2a0
	long stdVW;                 // +0x2a4
	long stdHW;                 // +0x2a8
	char pad_0x2ac[0x328 - 0x2ac];
	long suppressOvershoot;     // +0x328
	char pad_0x32c[0x34c - 0x32c];
	short f34c;                 // +0x34c
};

long FixMul16(long a, long b);   // 0x008A1C52
void T1AddZones(void *c, long scale, long *vals, int n, long x, Zone *z, int *outN);   // 0x008A35EA
// (really a file-static of the hinting source that takes t in eax; it compiles that way
// only next to its 8.5 KB body, which is not matched yet)
void T1HintDriver(T1Cache *t);   // 0x008A489C


#pragma code_seg(".text$008A69F9")
void T1SetupHints(char *cache, long n, long fuzz, long scale, long shift, long *vals, long stdHW, long stdVW, long *snapH, long *snapV, long numSnapH, long numSnapV)
{
	T1Cache *t = (T1Cache *)cache;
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
	Zone *zone = t->blueZones;
	for (i = 0; i < n; i += 2, zone++)
	{
		short v = i == 0 ? 0 : (short)t->blueValues[i];
		zone->v = FixMul16(v, t->scaleY);
		zone->lo = FixMul16((short)((short)t->blueValues[i] - (short)t->blueFuzz), t->scaleY);
		zone->hi = FixMul16((short)((short)t->blueValues[i + 1] + (short)t->blueFuzz), t->scaleY);
	}

	Zone *z = t->blueZones;
	do
	{
		swapped = 0;
		for (k = half - 1; k > 0; k--)
		{
			if (z[k - 1].lo > z[k].lo)
			{
				tmp = z[k - 1];
				z[k - 1] = z[k];
				z[k] = tmp;
				swapped = 1;
			}
		}
	} while (swapped);

	if (t->f34c > 0 && half > 0)
	{
		long limit = z[0].v - 0x10;
		if (z[0].lo > limit)
			z[0].lo = limit;
		for (k = 1; k < half; k++)
		{
			long mid = (z[k - 1].hi + z[k].lo) >> 1;
			limit = z[k - 1].v + 0x10;
			if (limit > mid)
				limit = mid;
			if (z[k - 1].hi < limit)
				z[k - 1].hi = limit;
			limit = z[k].v - 0x10;
			if (limit < mid)
				limit = mid;
			if (z[k].lo > limit)
				z[k].lo = limit;
		}
		limit = z[half - 1].v + 0x10;
		if (z[half - 1].hi < limit)
			z[half - 1].hi = limit;
	}

	do
	{
		swapped = 0;
		for (k = half - 1; k > 0; k--)
		{
			if (z[k - 1].lo > z[k].lo)
			{
				tmp = z[k - 1];
				z[k - 1] = z[k];
				z[k] = tmp;
				swapped = 1;
			}
		}
	} while (swapped);

	if (t->f34c > 0)
		t->suppressOvershoot = t->ppem < t->blueScale;
	else
		t->suppressOvershoot = t->ppem < FixMul16(t->blueScale, t->f1c);

	if (numSnapH > 0)
	{
		for (i = 0; i < numSnapH; i++)
			t->stemSnapH[i] = snapH[i];
		t->numStemSnapH = numSnapH;
	}
	else
		t->numStemSnapH = 0;
	if (numSnapV > 0)
	{
		for (i = 0; i < numSnapV; i++)
			t->stemSnapV[i] = snapV[i];
		t->numStemSnapV = numSnapV;
	}
	else
		t->numStemSnapV = 0;
	t->stdVW = stdVW;
	t->stdHW = stdHW;
	T1AddZones(t, t->scaleX, t->stemSnapH, t->numStemSnapH, t->stdHW, t->otherZonesX, &t->numOtherZonesX);
	T1AddZones(t, t->scaleY, t->stemSnapV, t->numStemSnapV, t->stdVW, t->otherZonesY, &t->numOtherZonesY);
	T1HintDriver(t);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft swaps the zones with an uninitialised temporary in the first sort (z[k+1] = tmp before tmp = z[k]) and relies on volatile
// improves: 008A69F9
