// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// Font scaler: scan converter. An outline is cut into straight edges; every edge is entered into
// one sorted crossing list per pixel row (and per pixel column), from which the bitmap is filled.
// Names inferred.

struct Memory;              // allocator of the font scaler
extern "C" {
void *AllocMem_008A9DD3(Memory *mem, unsigned int size);                     // 0x0089A670
void *ReAllocMem_008A9DD3(Memory *mem, void *block, unsigned int size);      // 0x0089A714
void *AllocCache_008A9DD3(Memory *mem, unsigned int size, int slot);         // 0x0089A822
int FixMul16_008A9DD3(int a, int b);                                         // 0x008A1C52
int FixDiv16_008A9DD3(int a, int b);                                         // 0x008A1D6C
}

struct Crossing_008A9DD3             // where an edge crosses the centre line of a row or column
{
	long key;               // +0x00 (position in 26.6 << 1 | direction)
	Crossing_008A9DD3 *next;         // +0x04
};

struct ScanConverter
{
	long left;                       // +0x0000 (bitmap box in pixels)
	long right;                      // +0x0004
	long bottom;                     // +0x0008
	long top;                        // +0x000C
	long top26;                      // +0x0010
	long left26;                     // +0x0014
	long rowBytes;                   // +0x0018
	unsigned char *bitmap;           // +0x001C
	long ownsBitmap;                 // +0x0020
	long boundsKnown;                // +0x0024
	long minX;                       // +0x0028 (extent of the crossings, 26.6)
	long maxX;                       // +0x002C
	long minY;                       // +0x0030
	long maxY;                       // +0x0034
	long outlineMinX;                // +0x0038 (extent of the outline points, 26.6)
	long outlineMaxX;                // +0x003C
	long outlineMinY;                // +0x0040
	long outlineMaxY;                // +0x0044
	long isLarge;                    // +0x0048 (products of two lengths can overflow)
	Crossing_008A9DD3 *rowBuffer[32];         // +0x004C
	Crossing_008A9DD3 **rows;                 // +0x00CC (biased: rows[firstRow] is the first)
	Crossing_008A9DD3 **rowBlock;             // +0x00D0
	long firstRow;                   // +0x00D4
	long lastRow;                    // +0x00D8
	Crossing_008A9DD3 *columnBuffer[32];      // +0x00DC
	Crossing_008A9DD3 **columns;              // +0x015C
	Crossing_008A9DD3 **columnBlock;          // +0x0160
	long firstColumn;                // +0x0164
	long lastColumn;                 // +0x0168
	Crossing_008A9DD3 *nextCrossing;          // +0x016C
	Crossing_008A9DD3 *crossingLimit;         // +0x0170
	Crossing_008A9DD3 firstPool[0x400];       // +0x0174
	Crossing_008A9DD3 *poolBuffer[32];        // +0x2174
	Crossing_008A9DD3 **pools;                // +0x21F4
	long poolCapacity;               // +0x21F8
	long poolIndex;                  // +0x21FC
	long flatness;                   // +0x2200
	unsigned char gray;              // +0x2204
	unsigned char rowDropout;        // +0x2205
	unsigned char columnDropout;     // +0x2206
	unsigned char field_0x2207;
	unsigned char field_0x2208;
	unsigned char useColumns;        // +0x2209
	char pad_0x220a[2];
	long rowDropoutUsed;             // +0x220C
	long columnDropoutUsed;          // +0x2210
	short *startPoints;              // +0x2214
	short *endPoints;                // +0x2218
	short contourCount;              // +0x221C
	char pad_0x221e[2];
	long *x;                         // +0x2220
	long *y;                         // +0x2224
	unsigned char *onCurve;          // +0x2228
	Memory *mem;                     // +0x222C
};

#pragma code_seg(".text$008A9A8B")
static __declspec(noinline) Crossing_008A9DD3 *GrowPool_008A9DD3(ScanConverter *sc)
{
	long count;
	Crossing_008A9DD3 *pool;
	if (sc->poolCapacity == 0)
	{
		pool = sc->firstPool;
		sc->poolIndex = 0;
		sc->poolCapacity = 32;
		sc->pools = sc->poolBuffer;
		count = 0x400;
		sc->poolBuffer[0] = pool;
	}
	else
	{
		count = ((sc->outlineMaxY - sc->outlineMinY - sc->outlineMinX + sc->outlineMaxX) >> 6) + 0x100;
		sc->poolIndex++;
		if (sc->poolIndex >= sc->poolCapacity)
		{
			sc->poolCapacity = sc->poolIndex * 2;
			if (sc->pools == sc->poolBuffer)
			{
				sc->pools = (Crossing_008A9DD3 **)AllocMem_008A9DD3(sc->mem, sc->poolCapacity * sizeof(Crossing_008A9DD3 *));
				for (long i = 0; i < 32; i++)
					sc->pools[i] = sc->poolBuffer[i];
			}
			else
				sc->pools = (Crossing_008A9DD3 **)ReAllocMem_008A9DD3(sc->mem, sc->pools, sc->poolCapacity * sizeof(Crossing_008A9DD3 *));
		}
		pool = (Crossing_008A9DD3 *)AllocMem_008A9DD3(sc->mem, count * sizeof(Crossing_008A9DD3));
		sc->pools[sc->poolIndex] = pool;
	}
	sc->nextCrossing = pool;
	sc->crossingLimit = pool + count;
	return pool;
}

#pragma code_seg(".text$008A9DD3")
#define TOO_LARGE 0xb504    // the largest length whose square fits a long

// Adds a crossing to a list that is sorted by key.
#define INSERT_CROSSING(position)  \
{ \
	Crossing_008A9DD3 **link = list++; \
	Crossing_008A9DD3 *previous = *link; \
	long key = (position) * 2 | direction; \
	Crossing_008A9DD3 *crossing = sc->nextCrossing; \
	if (crossing >= sc->crossingLimit) \
		crossing = GrowPool_008A9DD3(sc); \
	sc->nextCrossing++; \
	crossing->key = key; \
	if (previous == 0 || previous->key > key) \
	{ \
		crossing->next = previous; \
		*link = crossing; \
	} \
	else \
	{ \
		Crossing_008A9DD3 *following; \
		while ((following = previous->next) != 0 && following->key <= key) \
			previous = following; \
		crossing->next = following; \
		previous->next = crossing; \
	} \
}

// Enters a straight edge, points in 26.6: its crossing with the centre line of every row between them and,
// if columns are wanted, of every column. Large lengths go through 16.16 fractions so that nothing overflows.
static __declspec(noinline) void AddLine_008A9DD3(ScanConverter *sc, long x0, long y0, long x1, long y1)
{
	long startX, startY, endX, endY;
	long length, centre;
	Crossing_008A9DD3 **list;
	unsigned char direction;

	// a point exactly on a pixel centre is moved off it
	if ((x0 & 63) == 32)
		x0--;
	if ((y0 & 63) == 32)
		y0--;
	if ((x1 & 63) == 32)
		x1--;
	if ((y1 & 63) == 32)
		y1--;

	length = 0;
	startX = endX = startY = endY = 0;
	direction = 0;
	if (sc->useColumns)
	{
		if (x0 < x1)
		{
			startX = x0;
			startY = y0;
			endX = x1;
			endY = y1;
			direction = 1;
			length = x1 - x0;
			centre = ((x0 + 31) & ~63) + 32;
		}
		else if (x0 > x1)
		{
			startX = x1;
			startY = y1;
			endX = x0;
			endY = y0;
			direction = 0;
			length = x0 - x1;
			centre = ((x1 + 31) & ~63) + 32;
		}
		else
		{
			endX = 0;
			centre = 1;
			length = 0;
		}
		if (centre <= endX)
		{
			list = &sc->columns[centre >> 6];
			long delta = endY - startY;
			if (sc->isLarge && (length >= TOO_LARGE || delta >= TOO_LARGE || delta <= -TOO_LARGE))
			{
				do
				{
					long position = FixMul16_008A9DD3(delta, FixDiv16_008A9DD3(centre - startX, length)) + startY;
					INSERT_CROSSING(position)
					centre += 64;
				} while (centre <= endX);
			}
			else
			{
				long product = (centre - startX) * delta;
				delta <<= 6;
				do
				{
					long position = product / length + startY;
					INSERT_CROSSING(position)
					product += delta;
					centre += 64;
				} while (centre <= endX);
			}
		}
	}

	if (y0 < y1)
	{
		startX = x0;
		startY = y0;
		endX = x1;
		endY = y1;
		direction = 1;
		length = y1 - y0;
		centre = ((y0 + 31) & ~63) + 32;
	}
	else if (y0 > y1)
	{
		startX = x1;
		startY = y1;
		endX = x0;
		endY = y0;
		direction = 0;
		length = y0 - y1;
		centre = ((y1 + 31) & ~63) + 32;
	}
	else
	{
		centre = 1;
		endY = 0;
	}
	if (centre <= endY)
	{
		list = &sc->rows[centre >> 6];
		long delta = endX - startX;
		if (sc->isLarge && (length >= TOO_LARGE || delta >= TOO_LARGE || delta <= -TOO_LARGE))
		{
			do
			{
				long position = FixMul16_008A9DD3(delta, FixDiv16_008A9DD3(centre - startY, length)) + startX;
				INSERT_CROSSING(position)
				centre += 64;
			} while (centre <= endY);
		}
		else
		{
			long product = (centre - startY) * delta;
			delta <<= 6;
			do
			{
				long position = product / length + startX;
				INSERT_CROSSING(position)
				product += delta;
				centre += 64;
			} while (centre <= endY);
		}
	}
}

#pragma code_seg(".text$008AA1DF")
// Adds a quadratic curve as straight lines. It is halved until the error is within the flatness.
static __declspec(noinline) void AddQuadratic_008A9DD3(ScanConverter *sc, long x0, long y0, long x1, long y1, long x2, long y2)
{
	long stack[16 * 7];
	long *top = stack;
	long level, error, distance, flatness;
	distance = (x0 - 2 * x1 + x2) >> 2;
	if (distance < 0)
		distance = -distance;
	error = distance;
	distance = (y0 - 2 * y1 + y2) >> 2;
	if (distance < 0)
		distance = -distance;
	if (distance > error)
		error = distance;
	flatness = sc->flatness;
	for (level = 0; error > flatness; level++)
		error >>= 2;
	for (;;)
	{
		if (level > 0)
		{
			long middleX = (x0 + 2 * x1 + x2 + 2) >> 2;
			long middleY = (y0 + 2 * y1 + y2 + 2) >> 2;
			level--;
			*top++ = middleX;
			*top++ = middleY;
			*top++ = (x1 + x2 + 1) >> 1;
			*top++ = (y1 + y2 + 1) >> 1;
			*top++ = x2;
			*top++ = y2;
			*top++ = level;
			x1 = (x0 + x1 + 1) >> 1;
			y1 = (y0 + y1 + 1) >> 1;
			x2 = middleX;
			y2 = middleY;
		}
		else
		{
			AddLine_008A9DD3(sc, x0, y0, x2, y2);
			if (top <= stack)
				break;
			level = *--top;
			y2 = *--top;
			x2 = *--top;
			y1 = *--top;
			x1 = *--top;
			y0 = *--top;
			x0 = *--top;
		}
	}
}

#pragma code_seg(".text$008AA312")
// Adds a cubic curve as straight lines; error is the least error to assume.
static __declspec(noinline) void SplitCubic_008A9DD3(ScanConverter *sc, long x0, long y0, long x1, long y1, long x2, long y2, long x3, long y3, long error)
{
	long stack[16 * 9];
	long *top = stack;
	long level;
	long distance;
	long flatness;
	distance = (3 * (x1 - x0 - x3 + x2) + 4) >> 3;
	if (distance < 0)
		distance = -distance;
	if (error < distance)
		error = distance;
	distance = (3 * (y1 - y0 - y3 + y2) + 4) >> 3;
	if (distance < 0)
		distance = -distance;
	if (error < distance)
		error = distance;
	flatness = sc->flatness;
	for (level = 0; error > flatness; level++)
		error >>= 2;
	for (;;)
	{
		if (level > 0)
		{
			long middleX = (x0 + 3 * (x1 + x2) + x3 + 4) >> 3;
			long middleY = (y0 + 3 * (y1 + y2) + y3 + 4) >> 3;
			level--;
			long farX = (x2 + x3 + 1) >> 1;
			long farY = (y2 + y3 + 1) >> 1;
			*top++ = middleX;
			*top++ = middleY;
			*top++ = (((x1 + x2 + 1) >> 1) + farX + 1) >> 1;
			*top++ = (((y1 + y2 + 1) >> 1) + farY + 1) >> 1;
			*top++ = farX;
			*top++ = farY;
			*top++ = x3;
			*top++ = y3;
			*top++ = level;
			long nearX = (x0 + x1 + 1) >> 1;
			long nearY = (y0 + y1 + 1) >> 1;
			long innerX = (((x1 + x2 + 1) >> 1) + nearX + 1) >> 1;
			long innerY = (((y1 + y2 + 1) >> 1) + nearY + 1) >> 1;
			x1 = nearX;
			y1 = nearY;
			x2 = innerX;
			y2 = innerY;
			x3 = middleX;
			y3 = middleY;
		}
		else
		{
			AddLine_008A9DD3(sc, x0, y0, x3, y3);
			if (top <= stack)
				break;
			level = *--top;
			y3 = *--top;
			x3 = *--top;
			y2 = *--top;
			x2 = *--top;
			y1 = *--top;
			x1 = *--top;
			y0 = *--top;
			x0 = *--top;
		}
	}
}

#pragma code_seg(".text$008AA4D8")
// Adds a cubic curve: both halves start from a quarter of the error of the whole curve.
static __declspec(noinline) void AddCubic_008A9DD3(ScanConverter *sc, long x0, long y0, long x1, long y1, long x2, long y2, long x3, long y3)
{
	long error, distance;
	distance = (3 * (x1 - x0 - x3 + x2) + 4) >> 3;
	if (distance < 0)
		distance = -distance;
	error = distance;
	distance = (3 * (y1 - y0 - y3 + y2) + 4) >> 3;
	if (distance < 0)
		distance = -distance;
	if (error < distance)
		error = distance;
	error = (error + 2) >> 2;
	long middleX = (x0 + 3 * (x1 + x2) + x3 + 4) >> 3;
	long middleY = (y0 + 3 * (y1 + y2) + y3 + 4) >> 3;
	long nearX = (x0 + x1 + 1) >> 1;
	long nearY = (y0 + y1 + 1) >> 1;
	SplitCubic_008A9DD3(sc, x0, y0, nearX, nearY, (((x1 + x2 + 1) >> 1) + nearX + 1) >> 1, (((y1 + y2 + 1) >> 1) + nearY + 1) >> 1, middleX, middleY, error);
	long farX = (x2 + x3 + 1) >> 1;
	long farY = (y2 + y3 + 1) >> 1;
	SplitCubic_008A9DD3(sc, middleX, middleY, (((x1 + x2 + 1) >> 1) + farX + 1) >> 1, (((y1 + y2 + 1) >> 1) + farY + 1) >> 1, farX, farY, x3, y3, error);
}

#pragma code_seg(".text$008AA5DF")
// Enters all contours of an outline with cubic curves (two control points between points on the curve).
static __declspec(noinline) void AddCubicContours_008A9DD3(ScanConverter *sc)
{
	long *x = sc->x;
	long *y = sc->y;
	unsigned char *onCurve = sc->onCurve;
	for (long contour = 0; contour < sc->contourCount; contour++)
	{
		long start = sc->startPoints[contour];
		long point = start;
		long end = sc->endPoints[contour];
		long count = end - start + 1;
		while (!onCurve[point])
			point++;
		long x0 = x[point];
		long y0 = y[point];
		while (count > 0)
		{
			long next = point + 1;
			if (next > end)
				next = start;
			long x1 = x[next];
			long y1 = y[next];
			if (onCurve[next])
			{
				AddLine_008A9DD3(sc, x0, y0, x1, y1);
				point = next;
				x0 = x1;
				y0 = y1;
				count--;
			}
			else
			{
				long second = next + 1;
				if (second > end)
					second = start;
				long third = second + 1;
				if (third > end)
					third = start;
				long x3 = x[third];
				long y3 = y[third];
				AddCubic_008A9DD3(sc, x0, y0, x1, y1, x[second], y[second], x3, y3);
				point = third;
				x0 = x3;
				y0 = y3;
				count -= 3;
			}
		}
	}
}

#pragma code_seg(".text$008AA716")
// Enters all contours of an outline with quadratic curves. Between two control points in a row lies
// an implied point on the curve, halfway.
static __declspec(noinline) void AddQuadraticContours_008A9DD3(ScanConverter *sc)
{
	long contour = 0;
	long *x = sc->x;
	long *y = sc->y;
	unsigned char *onCurve = sc->onCurve;
nextContour:
	while (contour < sc->contourCount)
	{
		long start = sc->startPoints[contour];
		long last = start;
		long end = sc->endPoints[contour];
		long control;
		long x0, y0;
		long x1, y1;
		long x2, y2;
		if (onCurve[start])
		{
			x0 = x[start];
			y0 = y[start];
			control = -1;
			x1 = y1 = 0;
		}
		else
		{
			x1 = x[start];
			y1 = y[start];
			x0 = x[end];
			y0 = y[end];
			if (!onCurve[end])
			{
				x0 = (x1 + x0 + 1) >> 1;
				y0 = (y1 + y0 + 1) >> 1;
			}
			control = start;
			last = end;
		}
		for (;;)
		{
			while (control >= 0)
			{
				long point = control + 1;
				if (point > end)
					point = start;
				x2 = x[point];
				y2 = y[point];
				if (onCurve[point])
				{
					AddQuadratic_008A9DD3(sc, x0, y0, x1, y1, x2, y2);
					if (point == start)
					{
						contour++;
						goto nextContour;
					}
					last = point;
					x0 = x2;
					y0 = y2;
					break;
				}
				long middleX = (x2 + x1 + 1) >> 1;
				long middleY = (y2 + y1 + 1) >> 1;
				AddQuadratic_008A9DD3(sc, x0, y0, x1, y1, middleX, middleY);
				if (point == start)
				{
					contour++;
					goto nextContour;
				}
				x1 = x2;
				y1 = y2;
				x0 = middleX;
				y0 = middleY;
				last = control;
				control = point;
			}
			for (;;)
			{
				control = last + 1;
				if (control > end)
					control = start;
				x1 = x[control];
				y1 = y[control];
				if (!onCurve[control])
					break;
				AddLine_008A9DD3(sc, x0, y0, x1, y1);
				if (control == start)
				{
					contour++;
					goto nextContour;
				}
				last = control;
				x0 = x1;
				y0 = y1;
			}
			if (control == start)
			{
				contour++;
				goto nextContour;
			}
		}
	}
}

#pragma code_seg(".text$008AA8F0")
// Makes a scan converter and enters the whole outline.
extern "C" ScanConverter *NewScanConverter(Memory *mem, short contourCount, short *startPoints, short *endPoints, long *x, long *y,
	unsigned char *onCurve, unsigned char gray, unsigned char curveKind, unsigned char rowDropout, unsigned char columnDropout,
	int option1, int option2, long flatness)
{
	ScanConverter *sc = (ScanConverter *)AllocCache_008A9DD3(mem, sizeof(ScanConverter), 4);
	long *values;
	long lowest, highest, pass, lastPoint;
	sc->mem = mem;
	sc->field_0x2208 = option1 != 0;
	sc->field_0x2207 = option2 != 0;
	sc->gray = gray;
	sc->flatness = gray > 0 ? 4 : 2;
	if (flatness > sc->flatness)
		sc->flatness = flatness;
	if (sc->flatness > 16)
		sc->flatness = 16;
	sc->rowDropout = rowDropout;
	sc->columnDropout = columnDropout;
	sc->useColumns = columnDropout || gray > 0;
	sc->rowDropoutUsed = 0;
	sc->columnDropoutUsed = 0;
	sc->contourCount = contourCount;
	sc->startPoints = startPoints;
	sc->endPoints = endPoints;
	sc->x = x;
	sc->y = y;
	sc->onCurve = onCurve;
	sc->boundsKnown = 0;
	values = x;
	lastPoint = endPoints[contourCount - 1];
	for (pass = 0; pass < 2; pass++)
	{
		lowest = highest = values[0];
		for (long point = 1; point <= lastPoint; point++)
		{
			long value = values[point];
			if (value > highest)
				highest = value;
			else if (value < lowest)
				lowest = value;
		}
		if (pass == 0)
		{
			sc->outlineMinX = lowest;
			sc->outlineMaxX = highest;
			values = y;
		}
		else
		{
			sc->outlineMinY = lowest;
			sc->outlineMaxY = highest;
		}
	}
	sc->isLarge = 0;
	if (sc->outlineMaxX - sc->outlineMinX >= TOO_LARGE || sc->outlineMaxY - sc->outlineMinY >= TOO_LARGE)
		sc->isLarge = 1;
	lowest = sc->outlineMinX;
	highest = sc->outlineMaxX;
	for (long axis = 0; axis < 2; axis++)
	{
		highest = (highest + 64) >> 6;
		lowest = (lowest - 64) >> 6;
		long count = highest - lowest + 1;
		Crossing_008A9DD3 **block;
		if (axis == 0 && !sc->useColumns)
			block = 0;
		else
		{
			if (count <= 32)
				block = axis == 0 ? sc->columnBuffer : sc->rowBuffer;
			else
				block = (Crossing_008A9DD3 **)AllocMem_008A9DD3(mem, count * sizeof(Crossing_008A9DD3 *));
			for (long i = 0; i < count; i++)
				block[i] = 0;
		}
		if (axis == 0)
		{
			sc->columnBlock = block;
			sc->columns = block ? block - lowest : 0;
			sc->firstColumn = lowest;
			sc->lastColumn = highest;
			lowest = sc->outlineMinY;
			highest = sc->outlineMaxY;
		}
		else
		{
			sc->rowBlock = block;
			sc->rows = block - lowest;
			sc->firstRow = lowest;
			sc->lastRow = highest;
		}
	}
	sc->poolCapacity = 0;
	GrowPool_008A9DD3(sc);
	sc->bitmap = 0;
	if (curveKind == 3)
		AddCubicContours_008A9DD3(sc);
	else
		AddQuadraticContours_008A9DD3(sc);
	return sc;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
