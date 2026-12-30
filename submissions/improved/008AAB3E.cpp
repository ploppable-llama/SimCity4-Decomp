// flags: o1
// Scan converter of the font scaler. An outline is cut into straight edges; every edge is entered into
// one sorted crossing list per pixel row (and per pixel column), from which the bitmap is filled.
// Names inferred.

struct Memory;              // allocator of the font scaler
extern "C" {
void *AllocCache(Memory *mem, unsigned int size, int slot);         // 0x0089A822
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

#pragma code_seg(".text$008A9BD4")
// The box around all crossings, in 26.6; empty lines at both ends are dropped.
static __declspec(noinline) void FindBounds(ScanConverter *sc)
{
	long minX, maxX, minY, maxY;
	long position;
	long i;
	long first, last;
	Crossing *crossing, *next;

	minX = minY = 0x7fffffff;
	maxX = maxY = 0x80000001;
	crossing = 0;
	first = sc->firstRow;
	last = sc->lastRow;
	for (; first <= last; first++)
		if ((crossing = sc->rows[first]) != 0)
			break;
	if (crossing)
	{
		long centre = first * 64 + 32;
		if (centre < minY)
			minY = centre;
	}
	for (; first <= last; last--)
		if ((crossing = sc->rows[last]) != 0)
			break;
	if (crossing)
	{
		long centre = last * 64 + 32;
		if (centre > maxY)
			maxY = centre;
	}
	for (i = first; i <= last; i++)
	{
		crossing = sc->rows[i];
		if (crossing)
		{
			position = crossing->key >> 1;
			if (position < minX)
				minX = position;
			for (next = crossing->next; next; next = next->next)
				crossing = next;
			position = crossing->key >> 1;
			if (position > maxX)
				maxX = position;
		}
	}
	sc->firstRow = first;
	sc->lastRow = last;

	if (sc->useColumns)
	{
		first = sc->firstColumn;
		last = sc->lastColumn;
		for (; first <= last; first++)
			if ((crossing = sc->columns[first]) != 0)
				break;
		if (crossing)
		{
			long centre = first * 64 + 32;
			if (centre < minX)
				minX = centre;
		}
		for (; first <= last; last--)
			if ((crossing = sc->columns[last]) != 0)
				break;
		if (crossing)
		{
			long centre = last * 64 + 32;
			if (centre > maxX)
				maxX = centre;
		}
		sc->firstColumn = first;
		sc->lastColumn = last;
		for (i = first; i <= last; i++)
		{
			crossing = sc->columns[i];
			if (crossing)
			{
				position = crossing->key >> 1;
				if (position < minY)
					minY = position;
				for (next = crossing->next; next; next = next->next)
					crossing = next;
				position = crossing->key >> 1;
				if (position > maxY)
					maxY = position;
			}
		}
	}

	if (minX > maxX)
		minX = maxX = 0;
	if (minY > maxY)
		minY = maxY = 0;
	sc->minX = minX;
	sc->maxX = maxX;
	sc->minY = minY;
	sc->maxY = maxY;
	sc->boundsKnown = 1;
}
// Averages the two cover values of one pixel, from the row pass and from the column pass (0..126 each).
// The nearer a value is to half cover (63), the more it counts.
__forceinline unsigned char BlendCover(unsigned char pixel, unsigned char cover)
{
	int a = 63 - cover;
	int b = 63 - pixel;
	b = 0xf82 - b * b;
	a = 0xf82 - a * a;
	return (unsigned char)((pixel * b + cover * a) / (a + b));
}

// From the crossing after 'first', finds the one at which the winding number is back to zero.
#define FIND_SPAN_KEYS(key0, key1) \
	key0 = first->key; \
	key1 = second->key; \
	winding += ((key1 & 1) + (key0 & 1)) * 2 - 2; \
	while (winding != 0) \
	{ \
		second = second->next; \
		key1 = second->key; \
		winding += (key1 & 1) * 2 - 1; \
	}

// Rows are numbered upwards from the baseline, the bitmap starts with the top row.
#define ROW_OFFSET(row) ((height - 1 - (row) + bottom) * rowBytes)

// The same in the gray passes, where the original keeps height - 1 as a stored value (008AAC8E).
#define GRAY_OFFSET(row) ((lastLine - (row) + bottom) * rowBytes)

typedef void *(*AllocProc)(void *context, long size);

#pragma code_seg(".text$008AAB3E")
void RenderBitmap(ScanConverter *sc, int unused, unsigned char boundsOnly, AllocProc allocate, void *context,
	int expand, unsigned char *remap, int widen)
{
	unsigned char gray = sc->gray;
	long i, n;
	long position;
	long winding;

	if (!sc->boundsKnown)
		FindBounds(sc);
	long left = sc->minX;
	if (widen)
		left -= 64;
	long right = sc->maxX;
	long bottom = sc->minY;
	long top26 = sc->maxY;
	long centreX = (right + left) >> 1;
	long centreY = (top26 + bottom) >> 1;
	right += 64;
	top26 += 64;
	sc->left26 = left;
	sc->top26 = top26;
	left >>= 6;
	right >>= 6;
	long top = top26 >> 6;
	bottom >>= 6;
	sc->left = left;
	sc->right = right;
	sc->bottom = bottom;
	sc->top = top;
	long width = right - left;
	long height = top - bottom;
	long rowBytes = gray ? width : (width + 7) / 8;
	sc->rowBytes = rowBytes;
	sc->bitmap = 0;
	if (boundsOnly)
		return;

	long size = rowBytes * height;
	unsigned char *bitmap;
	sc->ownsBitmap = 0;
	if (allocate == 0 || (bitmap = (unsigned char *)allocate(context, size)) == 0)
	{
		bitmap = (unsigned char *)AllocCache(sc->mem, size, 5);
		sc->ownsBitmap = 1;
	}
	sc->bitmap = bitmap;
	n = size >> 2;
	for (i = 0; i < n; i++)
		((long *)bitmap)[i] = 0;
	for (i <<= 2; i < size; i++)
		bitmap[i] = 0;
	if (sc->firstRow <= sc->lastRow && sc->lastRow >= top)
		sc->lastRow = top - 1;

	if (gray > 0)
	{
		long lastLine = height - 1;
		position = sc->firstRow;
		unsigned char *row = bitmap + GRAY_OFFSET(position) - left;
		for (; position <= sc->lastRow; position++)
		{
			Crossing *second;
			Crossing *first = sc->rows[position];
			if (first)
			{
				second = first->next;
				winding = 0;
				do
				{
					long x0, x1;
					FIND_SPAN_KEYS(x0, x1)
					x1 >>= 1;
					long part1 = x1;
					x1 >>= 6;
					x0 >>= 1;
					long part0 = x0;
					x0 >>= 6;
					if (x0 == x1)
						row[x0] += (unsigned char)(((part1 & 63) - (part0 & 63)) << 1);
					else
					{
						row[x0] += (unsigned char)((63 - (part0 & 63)) << 1);
						x0++;
						if (x0 < x1)
						{
							if ((long)&row[x0] & 1)
							{
								row[x0] = 0x7e;
								x0++;
							}
							for (; x0 < x1; x0 += 2)
								*(unsigned short *)&row[x0] = 0x7e7e;
						}
						row[x1] = (unsigned char)((part1 & 63) << 1);
					}
					first = second->next;
				} while (first && (second = first->next) != 0);
			}
			row -= rowBytes;
		}

		for (position = sc->firstColumn; position <= sc->lastColumn; position++)
		{
			long column = position - left;
			unsigned char cover = 0;
			unsigned char *last = 0;
			Crossing *second;
			Crossing *first = sc->columns[position];
			if (first)
			{
				second = first->next;
				winding = 0;
				do
				{
					long y0, y1;
					FIND_SPAN_KEYS(y0, y1)
					y0 >>= 1;
					long part0 = y0;
					y0 >>= 6;
					y1 >>= 1;
					long part1 = y1;
					y1 >>= 6;
					long offset = GRAY_OFFSET(y0) + column;
					if (last && last != &bitmap[offset])
					{
						*last = BlendCover(*last, cover);
						cover = 0;
					}
					if (y0 == y1)
					{
						cover += (unsigned char)(((part1 & 63) - (part0 & 63)) << 1);
						last = &bitmap[offset];
					}
					else
					{
						cover += (unsigned char)((63 - (part0 & 63)) << 1);
						bitmap[offset] = BlendCover(bitmap[offset], cover);
						last = &bitmap[GRAY_OFFSET(y1) + column];
						cover = (unsigned char)((part1 & 63) << 1);
					}
					first = second->next;
				} while (first && (second = first->next) != 0);
				if (last)
					*last = BlendCover(*last, cover);
			}
		}

		if (expand)
		{
			for (i = 0; i < size; i++)
			{
				int value = bitmap[i];
				bitmap[i] = (unsigned char)((value >> 5) + (value << 1));
			}
		}
		else if (remap)
		{
			for (i = 0; i < size; i++)
				bitmap[i] = remap[bitmap[i]];
		}
	}
	else
	{
		position = sc->lastRow;
		unsigned char *row = bitmap + ROW_OFFSET(position);
		for (; position >= sc->firstRow; position--)
		{
			Crossing *second;
			Crossing *first = sc->rows[position];
			if (first)
			{
				second = first->next;
				winding = 0;
				do
				{
					long x0, x1;
					FIND_SPAN_KEYS(x0, x1)
					x0 = (x0 + 0x3e) >> 7;
					x1 = (x1 + 0x40) >> 7;
					if (x0 < x1)
					{
						x0 -= left;
						x1 -= left + 1;
						long byte0 = x0 >> 3;
						long byte1 = x1 >> 3;
						if (byte0 == byte1)
							row[byte0] |= (0xff >> (x0 & 7)) & (0xff80 >> (x1 & 7));
						else
						{
							row[byte0] |= 0xff >> (x0 & 7);
							byte0++;
							if ((long)&row[byte0] & 1)
							{
								row[byte0] = 0xff;
								byte0++;
							}
							for (; byte0 < byte1; byte0 += 2)
								*(unsigned short *)&row[byte0] = 0xffff;
							row[byte1] = (unsigned char)(0xff80 >> (x1 & 7));
						}
					}
					first = second->next;
				} while (first && (second = first->next) != 0);
			}
			row += rowBytes;
		}

		// spans that fall between two pixel centres still get one pixel
		if (sc->rowDropout)
		{
			long used = 0;
			for (position = sc->firstRow + 1; position < sc->lastRow; position++)
			{
				Crossing *second;
				Crossing *first = sc->rows[position];
				if (first && (second = first->next) != 0)
				{
					winding = 0;
					do
					{
						long x0, x1;
						FIND_SPAN_KEYS(x0, x1)
						x0 >>= 1;
						x1 >>= 1;
						if (x1 - x0 < 64)
						{
							long column0 = ((x1 + x0 - 64) >> 7) - left;
							long column1 = column0 + 1;
							if (column0 < 0)
								column0 = 0;
							if (column1 >= width)
								column1 = width - 1;
							if (!(bitmap[ROW_OFFSET(position) + (column0 >> 3)] & (unsigned char)(0x80 >> (column0 & 7))) &&
								!(bitmap[ROW_OFFSET(position) + (column1 >> 3)] & (unsigned char)(0x80 >> (column1 & 7))))
							{
								long column = first->key >> 1;
								x1 = second->key >> 1;
								if (column > centreX)
									column = (column + x1 - 2) >> 1;
								else
									column = (column + x1 + 1) >> 1;
								column = (column >> 6) - left;
								bitmap[ROW_OFFSET(position) + (column >> 3)] |= 0x80 >> (column & 7);
								used = 1;
							}
						}
						first = second->next;
					} while (first && (second = first->next) != 0);
				}
			}
			sc->rowDropoutUsed |= used;
		}
		if (sc->columnDropout)
		{
			long used = 0;
			for (position = sc->firstColumn + 1; position < sc->lastColumn; position++)
			{
				Crossing *second;
				Crossing *first = sc->columns[position];
				if (first && (second = first->next) != 0)
				{
					winding = 0;
					do
					{
						long y0, y1;
						FIND_SPAN_KEYS(y0, y1)
						y0 >>= 1;
						y1 >>= 1;
						if (y1 - y0 < 64)
						{
							long row0 = (y0 + y1 - 64) >> 7;
							long row1 = row0 + 1;
							if (row0 < bottom)
								row0 = bottom;
							if (row1 >= top)
								row1 = top - 1;
							if (!(bitmap[((position - left) >> 3) + ROW_OFFSET(row0)] & (0x80 >> ((position - left) & 7))) &&
								!(bitmap[((position - left) >> 3) + ROW_OFFSET(row1)] & (0x80 >> ((position - left) & 7))))
							{
								row0 = first->key >> 1;
								row1 = second->key >> 1;
								if (row0 > centreY)
									row0 = (row0 + row1 - 2) >> 1;
								else
									row0 = (row0 + row1 + 1) >> 1;
								row0 >>= 6;
								bitmap[((position - left) >> 3) + ROW_OFFSET(row0)] |= (0x80 >> ((position - left) & 7));
								used = 1;
							}
						}
						first = second->next;
					} while (first && (second = first->next) != 0);
				}
			}
			sc->columnDropoutUsed |= used;
		}
	}
}
#pragma code_seg()



// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008AAB3E
