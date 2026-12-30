// 008D6CF0 DrawCircleRing: clipped 16-bit circle outline / ring rasterizer (RZDrawDrawCircle on the Mac).
// The circle is inscribed in the square (left, top, right, top + (right - left)).  thickness >= radius fills it
// through DrawFilledEllipse; thickness 1 draws a one-pixel outline; otherwise the ring is drawn as
// clipped horizontal / vertical spans while walking the outer circle, then the inner circle (the outer x per
// row for the inner part comes from a table filled while finishing the outer octant).
typedef unsigned short u16;
typedef unsigned int uint;

struct cDrawSurface
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual int Width();            // slot 9
	virtual int Height();           // slot 10
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual u16 *Bits();            // slot 34
	virtual int Pitch();            // slot 35 (bytes)
};
void __cdecl DrawFilledEllipse(cDrawSurface *s, int left, int top, int right, int bottom, uint color);   // 0x932670

struct RowEdge { int x; int xPitch; };

// Bounds tests, written as a plain expression, as one inline call per coordinate, or as one inline call for the point.
// Inferred, not proven: each place has the form that gives the closest code (two of the five loops are then identical).
__forceinline bool InRange(int v, int size) { return v >= 0 && v < size; }   // codegen-only: __forceinline
__forceinline bool PointInside(int x, int y, int width, int height) { return x >= 0 && x < width && y >= 0 && y < height; }   // codegen-only: __forceinline
#define X_EXPR(x) (x) >= 0 && (x) < width        // no outer parentheses: grouping the tests changes the code
#define Y_EXPR(y) (y) >= 0 && (y) < height
#define X_CALL(x) InRange(x, width)
#define Y_CALL(y) InRange(y, height)
#define XY_EXPR(x, y) X_EXPR(x) && Y_EXPR(y)
#define XY_MIXED(x, y) X_CALL(x) && Y_EXPR(y)
#define XY_CALLS(x, y) X_CALL(x) && Y_CALL(y)
#define XY_CALL(x, y) PointInside(x, y, width, height)

#define PLOT(TEST, px, py, ptr) if (TEST(px, py)) *(ptr) = (u16)color

#define RUN_R(s, e) { for (u16 *p = (s); p <= (e); p++) *p = (u16)color; }
#define RUN_L(s, e) { for (u16 *p = (s); p >= (e); p--) *p = (u16)color; }
#define RUN_D(s, e) { for (u16 *p = (s); p <= (e); p += pitch) *p = (u16)color; }
#define RUN_U(s, e) { for (u16 *p = (s); p >= (e); p -= pitch) *p = (u16)color; }

// Horizontal span on row y from x = ax (pointer s) to x = bx (pointer e); sc / ec are the clipped ends.
// START / END / REST: form of the test of the first point, of the end coordinate, and of the end point if the start is outside.
#define HSPAN(START, END, REST, ax, bx, y, s, e, sc, ec, RUN) \
	if (START(ax, y)) { if (END(bx)) RUN(s, e) else RUN(s, ec) } \
	else if (REST(bx, y)) RUN(sc, e)
// Vertical span on column x from y = ay to y = by.
#define VSPAN(START, END, REST, x, ay, by, s, e, sc, ec, RUN) \
	if (START(x, ay)) { if (END(by)) RUN(s, e) else RUN(s, ec) } \
	else if (REST(x, by)) RUN(sc, e)

// (names inferred; the binary keeps two of these 8-int records in the frame)
// one octant of the circle, walked from the top: x grows by one each step, y shrinks when Step returns true
struct CircleOctant
{
	int radius;
	int error;
	int errorEast;        // added to error when only x moves
	int errorSouthEast;   // added to error when y moves too
	int y;
	int x;
	int xPitch;           // x rows, in pixels
	int yPitch;           // y rows, in pixels

	// codegen-only: __forceinline, the original has this body in all of its loops
	__forceinline bool Step(int pitch)
	{
		x++;
		xPitch += pitch;
		if (error < 0)
		{
			error += errorEast;
			errorEast += 2;
			errorSouthEast += 2;
			return false;
		}
		error += errorSouthEast;
		errorEast += 2;
		errorSouthEast += 4;
		y--;
		yPitch -= pitch;
		return true;
	}
};

#pragma code_seg(".text$008D6CF0")
bool DrawCircleRing(cDrawSurface *surf, int left, int top, int right, uint unused, uint color, uint thickness)
{
	RowEdge table[8192];
	int cx = (left + right) / 2;
	int bottom = top - left + right;
	int radius = (right - left) / 2;
	int cy = radius + top;
	int width = surf->Width();
	int height = surf->Height();

	if (thickness >= (uint)(right - left) >> 1) {
		DrawFilledEllipse(surf, left, top, right, bottom, color);
		return true;
	}
	if (thickness < 1 || left > 0x1000 || left < -0x1000 || top > 0x1000 || top < -0x1000 ||
	    right > 0x1000 || right < -0x1000 || bottom > 0x1000 || bottom < -0x1000 || right < left)
		return false;

	int pitch = (uint)surf->Pitch() >> 1;
	u16 *bits = surf->Bits();
	u16 *lastRow = bits + (height - 1) * pitch;
	u16 *center = bits + (pitch * cy + cx);

	CircleOctant outer;
	CircleOctant inner;
	outer.radius = radius;
	inner.radius = radius - thickness;
	outer.error = 1 - outer.radius;
	inner.error = 1 - inner.radius;
	outer.errorEast = 3;
	inner.errorEast = 3;
	outer.errorSouthEast = 5 - 2 * outer.radius;
	inner.errorSouthEast = 5 - 2 * inner.radius;
	outer.y = outer.radius;
	inner.y = inner.radius;
	outer.x = 0;
	inner.x = 0;
	outer.xPitch = 0;
	inner.xPitch = 0;
	outer.yPitch = outer.radius * pitch;
	inner.yPitch = inner.radius * pitch;

	PLOT(XY_MIXED, cx + outer.y, cy, center + outer.y);
	PLOT(XY_MIXED, cx - outer.y, cy, center - outer.y);
	PLOT(XY_CALL, cx, cy - outer.y, center - outer.yPitch);
	PLOT(XY_CALL, cx, cy + outer.y, center + outer.yPitch);

	if (thickness == 1) {
		while (outer.y > outer.x) {
			outer.Step(pitch);
			PLOT(XY_EXPR, cx - outer.x, cy - outer.y, center - (outer.yPitch + outer.x));
			PLOT(XY_EXPR, cx + outer.x, cy - outer.y, center + (outer.x - outer.yPitch));
			PLOT(XY_EXPR, cx + outer.y, cy - outer.x, center + (outer.y - outer.xPitch));
			PLOT(XY_EXPR, cx + outer.y, cy + outer.x, center + (outer.xPitch + outer.y));
			PLOT(XY_EXPR, cx + outer.x, cy + outer.y, center + (outer.yPitch + outer.x));
			PLOT(XY_EXPR, cx - outer.x, cy + outer.y, center + (outer.yPitch - outer.x));
			PLOT(XY_EXPR, cx - outer.y, cy + outer.x, center + (outer.xPitch - outer.y));
			PLOT(XY_EXPR, cx - outer.y, cy - outer.x, center - (outer.xPitch + outer.y));
		}
		return true;
	}

	while (outer.y > inner.radius && outer.y > outer.x + 1) {
		if (outer.Step(pitch)) {
			HSPAN(XY_CALLS, X_CALL, XY_CALLS, cx - outer.x, cx + outer.x, cy - outer.y, center - (outer.yPitch + outer.x), center + (outer.x - outer.yPitch),
			      center - (outer.yPitch + cx), center + (width - outer.yPitch - cx), RUN_R);
			VSPAN(XY_EXPR, Y_EXPR, XY_CALL, cx + outer.y, cy - outer.x, cy + outer.x, center + (outer.y - outer.xPitch), center + (outer.xPitch + outer.y),
			      bits + (cx + outer.y), lastRow + (cx + outer.y), RUN_D);
			HSPAN(XY_CALLS, X_CALL, XY_CALLS, cx + outer.x, cx - outer.x, cy + outer.y, center + (outer.yPitch + outer.x), center + (outer.yPitch - outer.x),
			      center + (outer.yPitch - cx + width), center + (outer.yPitch - cx), RUN_L);
			VSPAN(XY_EXPR, Y_EXPR, XY_CALL, cx - outer.y, cy + outer.x, cy - outer.x, center + (outer.xPitch - outer.y), center - (outer.xPitch + outer.y),
			      lastRow + (cx - outer.y), bits + (cx - outer.y), RUN_U);
		}
	}
	if (outer.y > inner.radius) {
		outer.xPitch += pitch;
		outer.x++;
		while (outer.x > inner.radius) {
			outer.xPitch -= pitch;
			outer.x--;
			HSPAN(XY_CALLS, X_CALL, XY_EXPR, cx - outer.x, cx + outer.x, cy - outer.x, center - (outer.xPitch + outer.x), center + (outer.x - outer.xPitch),
			      center - (outer.xPitch + cx), center + (width - outer.xPitch - cx), RUN_R);
			VSPAN(XY_CALLS, Y_CALL, XY_EXPR, cx + outer.x, cy - outer.x, cy + outer.x, center + (outer.x - outer.xPitch), center + (outer.xPitch + outer.x),
			      bits + (cx + outer.x), lastRow + (cx + outer.x), RUN_D);
			HSPAN(XY_CALLS, X_CALL, XY_EXPR, cx + outer.x, cx - outer.x, cy + outer.x, center + (outer.xPitch + outer.x), center + (outer.xPitch - outer.x),
			      center + (outer.xPitch - cx + width), center + (outer.xPitch - cx), RUN_L);
			VSPAN(XY_CALLS, Y_CALL, XY_EXPR, cx - outer.x, cy + outer.x, cy - outer.x, center + (outer.xPitch - outer.x), center - (outer.xPitch + outer.x),
			      lastRow + (cx - outer.x), bits + (cx - outer.x), RUN_U);
		}
	}
	else {
		while (outer.y > outer.x + 1) {
			if (outer.Step(pitch)) {
				table[outer.y].x = outer.x;
				table[outer.y].xPitch = outer.xPitch;
			}
		}
		while (inner.y > outer.x + 1) {
			if (inner.Step(pitch)) {
				HSPAN(XY_CALLS, X_CALL, XY_EXPR, cx - table[inner.y].x, cx - inner.x, cy - inner.y, center - (inner.yPitch + table[inner.y].x), center - (inner.yPitch + inner.x),
				      center - (inner.yPitch + cx), center + (width - inner.yPitch - cx), RUN_R);
				HSPAN(XY_CALLS, X_CALL, XY_EXPR, cx + inner.x, cx + table[inner.y].x, cy - inner.y, center + (inner.x - inner.yPitch), center + (table[inner.y].x - inner.yPitch),
				      center - (inner.yPitch + cx), center + (width - inner.yPitch - cx), RUN_R);
				VSPAN(XY_CALLS, Y_CALL, XY_EXPR, cx + inner.y, cy - table[inner.y].x, cy - inner.x, center + (inner.y - table[inner.y].xPitch), center + (inner.y - inner.xPitch),
				      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
				VSPAN(XY_CALLS, Y_CALL, XY_EXPR, cx + inner.y, cy + inner.x, cy + table[inner.y].x, center + (inner.xPitch + inner.y), center + (table[inner.y].xPitch + inner.y),
				      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
				HSPAN(XY_CALLS, X_CALL, XY_EXPR, cx + table[inner.y].x, cx + inner.x, cy + inner.y, center + (table[inner.y].x + inner.yPitch), center + (inner.x + inner.yPitch),
				      center + (inner.yPitch - cx), center + (inner.yPitch - cx), RUN_L);
				HSPAN(XY_CALLS, X_CALL, XY_EXPR, cx - inner.x, cx - table[inner.y].x, cy + inner.y, center + (inner.yPitch - inner.x), center + (inner.yPitch - table[inner.y].x),
				      center + (inner.yPitch - cx + width), center + (inner.yPitch - cx), RUN_L);
				VSPAN(XY_CALLS, Y_CALL, XY_EXPR, cx - inner.y, cy + table[inner.y].x, cy + inner.x, center + (table[inner.y].xPitch - inner.y), center + (inner.xPitch - inner.y),
				      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
				VSPAN(XY_CALLS, Y_CALL, XY_EXPR, cx - inner.y, cy - inner.x, cy - table[inner.y].x, center - (inner.xPitch + inner.y), center - (table[inner.y].xPitch + inner.y),
				      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
			}
		}
	}
	while (inner.y >= inner.x) {
		if (inner.Step(pitch)) {
			HSPAN(XY_EXPR, X_EXPR, XY_EXPR, cx - inner.y, cx - inner.x, cy - inner.y, center - (inner.yPitch + inner.y), center - (inner.yPitch + inner.x),
			      center - (inner.yPitch + cx), center + (width - inner.yPitch - cx), RUN_R);
			HSPAN(XY_EXPR, X_EXPR, XY_EXPR, cx + inner.x, cx + inner.y, cy - inner.y, center + (inner.x - inner.yPitch), center + (inner.y - inner.yPitch),
			      center - (cx + inner.yPitch), center + (width - inner.yPitch - cx), RUN_R);
			VSPAN(XY_EXPR, Y_EXPR, XY_EXPR, cx + inner.y, cy - inner.y, cy - inner.x, center + (inner.y - inner.yPitch), center + (inner.y - inner.xPitch),
			      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
			VSPAN(XY_EXPR, Y_EXPR, XY_EXPR, cx + inner.y, cy + inner.x, cy + inner.y, center + (inner.xPitch + inner.y), center + (inner.yPitch + inner.y),
			      bits + (cx + inner.y), lastRow + (cx + inner.y), RUN_D);
			HSPAN(XY_EXPR, X_EXPR, XY_EXPR, cx + inner.y, cx + inner.x, cy + inner.y, center + (inner.yPitch + inner.y), center + (inner.x + inner.yPitch),
			      center + (inner.yPitch - cx), center + (inner.yPitch - cx + width), RUN_L);
			HSPAN(XY_EXPR, X_EXPR, XY_EXPR, cx - inner.x, cx - inner.y, cy + inner.y, center + (inner.yPitch - inner.x), center + (inner.yPitch - inner.y),
			      center + (inner.yPitch - cx), center + (inner.yPitch - cx + width), RUN_L);
			VSPAN(XY_EXPR, Y_EXPR, XY_EXPR, cx - inner.y, cy + inner.y, cy + inner.x, center + (inner.yPitch - inner.y), center + (inner.xPitch - inner.y),
			      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
			VSPAN(XY_EXPR, Y_EXPR, XY_EXPR, cx - inner.y, cy - inner.x, cy - inner.y, center - (inner.xPitch + inner.y), center - (inner.yPitch + inner.y),
			      lastRow + (cx - inner.y), bits + (cx - inner.y), RUN_U);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: The clipped ends of the sixth span in the last loop were swapped: the binary adds the width to the end pointer (008D8511), not to the start pointer (008D8552).
// improves: 008D6CF0
