// flags: o1
// Font scaler: scan converter. An outline is cut into straight edges; every edge is entered into
// one sorted crossing list per pixel row (and per pixel column), from which the bitmap is filled.
// Names inferred.

struct Memory;              // allocator of the font scaler
extern "C" {
void *AllocMem(Memory *mem, unsigned int size);                     // 0x0089A670
void *ReAllocMem(Memory *mem, void *block, unsigned int size);      // 0x0089A714
void *AllocCache(Memory *mem, unsigned int size, int slot);         // 0x0089A822
int FixMul16(int a, int b);                                         // 0x008A1C52
int FixDiv16(int a, int b);                                         // 0x008A1D6C
}

struct Crossing             // where an edge crosses the centre line of a row or column
{
	long key;               // +0x00 (position in 26.6 << 1 | direction)
	Crossing *next;         // +0x04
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
	Crossing *rowBuffer[32];         // +0x004C
	Crossing **rows;                 // +0x00CC (biased: rows[firstRow] is the first)
	Crossing **rowBlock;             // +0x00D0
	long firstRow;                   // +0x00D4
	long lastRow;                    // +0x00D8
	Crossing *columnBuffer[32];      // +0x00DC
	Crossing **columns;              // +0x015C
	Crossing **columnBlock;          // +0x0160
	long firstColumn;                // +0x0164
	long lastColumn;                 // +0x0168
	Crossing *nextCrossing;          // +0x016C
	Crossing *crossingLimit;         // +0x0170
	Crossing firstPool[0x400];       // +0x0174
	Crossing *poolBuffer[32];        // +0x2174
	Crossing **pools;                // +0x21F4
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
static __declspec(noinline) Crossing *GrowPool(ScanConverter *sc)
{
	long count;
	Crossing *pool;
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
				sc->pools = (Crossing **)AllocMem(sc->mem, sc->poolCapacity * sizeof(Crossing *));
				for (long i = 0; i < 32; i++)
					sc->pools[i] = sc->poolBuffer[i];
			}
			else
				sc->pools = (Crossing **)ReAllocMem(sc->mem, sc->pools, sc->poolCapacity * sizeof(Crossing *));
		}
		pool = (Crossing *)AllocMem(sc->mem, count * sizeof(Crossing));
		sc->pools[sc->poolIndex] = pool;
	}
	sc->nextCrossing = pool;
	sc->crossingLimit = pool + count;
	return pool;
}

#pragma code_seg(".text$008A9DD3")
#define TOO_LARGE 0xb504    // the largest length whose square fits a long

// Adds a crossing to a list that is sorted by key. A macro: an inline function changes the registers.
#define INSERT_CROSSING(link, previous, key)                                             \
	Crossing *crossing = sc->nextCrossing;                                               \
	if (crossing >= sc->crossingLimit)                                                   \
		crossing = GrowPool(sc);                                                         \
	sc->nextCrossing++;                                                                  \
	crossing->key = key;                                                                 \
	if (previous == 0 || previous->key > key)                                            \
	{                                                                                    \
		crossing->next = previous;                                                       \
		*link = crossing;                                                                \
	}                                                                                    \
	else                                                                                 \
	{                                                                                    \
		Crossing *following;                                                             \
		for (following = previous->next; following != 0 && following->key <= key; following = following->next)   \
			previous = following;                                                        \
		crossing->next = following;                                                      \
		previous->next = crossing;                                                       \
	}

static __declspec(noinline) void AddLine(ScanConverter *sc, long x0, long y0, long x1, long y1)
{
	long startX, startY, endX, endY;
	long length, centre;
	Crossing **list;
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

	direction = 0;
	startX = endX = startY = endY = 0;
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
				long distance = centre - startX;
				do
				{
					Crossing **link = list++;
					Crossing *previous = *link;
					long key = (FixMul16(delta, FixDiv16(distance, length)) + startY) * 2 | direction;
					INSERT_CROSSING(link, previous, key)
					distance += 64;
					centre += 64;
				} while (centre <= endX);
			}
			else
			{
				long product = (centre - startX) * delta;
				delta <<= 6;
				do
				{
					long at = product / length + startY;
					Crossing **link = list++;
					Crossing *previous = *link;
					long key = at * 2 | direction;
					INSERT_CROSSING(link, previous, key)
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
		long distance;
		if (sc->isLarge && (length >= TOO_LARGE || delta >= TOO_LARGE || delta <= -TOO_LARGE))
		{
			distance = centre - startY;
			do
			{
				Crossing **link = list;
				Crossing *previous = *link;
				long key = (FixMul16(delta, FixDiv16(distance, length)) + startX) * 2 | direction;
				list++;
				INSERT_CROSSING(link, previous, key)
				distance += 64;
				centre += 64;
			} while (centre <= endY);
		}
		else
		{
			long product = (centre - startY) * delta;
			delta <<= 6;
			do
			{
				long at = product / length + startX;
				Crossing **link = list++;
				Crossing *previous = *link;
				long key = at * 2 | direction;
				INSERT_CROSSING(link, previous, key)
				product += delta;
				centre += 64;
			} while (centre <= endY);
		}
	}
}

#pragma code_seg(".text$008AA1DF")
// Adds a quadratic curve as straight lines. It is halved until the error is within the flatness.
static __declspec(noinline) void AddQuadratic(ScanConverter *sc, long x0, long y0, long x1, long y1, long x2, long y2)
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
			AddLine(sc, x0, y0, x2, y2);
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
static __declspec(noinline) void SplitCubic(ScanConverter *sc, long x0, long y0, long x1, long y1, long x2, long y2, long x3, long y3, long error)
{
	long stack[16 * 9];
	long *top = stack;
	long level, distance, flatness;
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
			long sumX = x1 + x2, sumY = y1 + y2;
			long middleX = (x0 + 3 * sumX + x3 + 4) >> 3;
			long middleY = (y0 + 3 * sumY + y3 + 4) >> 3;
			x2 = (x2 + x3 + 1) >> 1;
			y2 = (y2 + y3 + 1) >> 1;
			sumX = (sumX + 1) >> 1;
			sumY = (sumY + 1) >> 1;
			level--;
			*top++ = middleX;
			*top++ = middleY;
			*top++ = (sumX + x2 + 1) >> 1;
			*top++ = (sumY + y2 + 1) >> 1;
			*top++ = x2;
			*top++ = y2;
			*top++ = x3;
			*top++ = y3;
			*top++ = level;
			x1 = (x0 + x1 + 1) >> 1;
			y1 = (y0 + y1 + 1) >> 1;
			x2 = (sumX + x1 + 1) >> 1;
			y2 = (sumY + y1 + 1) >> 1;
			x3 = middleX;
			y3 = middleY;
		}
		else
		{
			AddLine(sc, x0, y0, x3, y3);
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
// Adds a cubic curve: both halves start from the error of the whole curve.
static __declspec(noinline) void AddCubic(ScanConverter *sc, long x0, long y0, long x1, long y1, long x2, long y2, long x3, long y3)
{
	long error, errorY, sumX, sumY, middleX, middleY;
	error = (3 * (x1 - x0 - x3 + x2) + 4) >> 3;
	if (error < 0)
		error = -error;
	errorY = (3 * (y1 - y0 - y3 + y2) + 4) >> 3;
	if (errorY < 0)
		errorY = -errorY;
	if (error < errorY)
		error = errorY;
	error = (error + 2) >> 2;
	sumX = x1 + x2;
	sumY = y1 + y2;
	middleX = (x0 + 3 * sumX + x3 + 4) >> 3;
	middleY = (y0 + 3 * sumY + y3 + 4) >> 3;
	x1 = (x0 + x1 + 1) >> 1;
	y1 = (y0 + y1 + 1) >> 1;
	sumX = (sumX + 1) >> 1;
	sumY = (sumY + 1) >> 1;
	SplitCubic(sc, x0, y0, x1, y1, (sumX + x1 + 1) >> 1, (sumY + y1 + 1) >> 1, middleX, middleY, error);
	x2 = (x2 + x3 + 1) >> 1;
	y2 = (y2 + y3 + 1) >> 1;
	SplitCubic(sc, middleX, middleY, (sumX + x2 + 1) >> 1, (sumY + y2 + 1) >> 1, x2, y2, x3, y3, error);
}

#pragma code_seg(".text$008AA5DF")
// Enters all contours of an outline with cubic curves (two control points between points on the curve).
static __declspec(noinline) void AddCubicContours(ScanConverter *sc)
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
				AddLine(sc, x0, y0, x1, y1);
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
				next = second + 1;
				if (next > end)
					next = start;
				long x3 = x[next];
				long y3 = y[next];
				AddCubic(sc, x0, y0, x1, y1, x[second], y[second], x3, y3);
				point = next;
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
static __declspec(noinline) void AddQuadraticContours(ScanConverter *sc)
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
					AddQuadratic(sc, x0, y0, x1, y1, x2, y2);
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
				AddQuadratic(sc, x0, y0, x1, y1, middleX, middleY);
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
				AddLine(sc, x0, y0, x1, y1);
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
	ScanConverter *sc = (ScanConverter *)AllocCache(mem, sizeof(ScanConverter), 4);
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
		Crossing **block;
		if (axis == 0 && !sc->useColumns)
			block = 0;
		else
		{
			if (count <= 32)
				block = axis == 0 ? sc->columnBuffer : sc->rowBuffer;
			else
				block = (Crossing **)AllocMem(mem, count * sizeof(Crossing *));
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
	GrowPool(sc);
	sc->bitmap = 0;
	if (curveKind == 3)
		AddCubicContours(sc);
	else
		AddQuadraticContours(sc);
	return sc;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// helpers-match: 008A9A8B (file-static; integrated with its callers 008A9DD3 and 008AA8F0 once they match)
// helpers-match: 008AA1DF (file-static; integrated with its caller 008AA716)
// helpers-match: 008AA716 (file-static; integrated with its caller 008AA8F0)
// helpers-match: 008AA8F0 (extern "C", called by 0089E2DA; integrated once its file-static callees 008AA5DF and 008A9DD3 match)
// improves: 008AA8F0 008AA716 008AA1DF 008A9A8B 008A9DD3
