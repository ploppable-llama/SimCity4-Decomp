// flags: o2 (default flags: the bodies show /O2 code)
// The scan stage of cSpanList::FillPolygon (names inferred, declarations from the
// integrated Gfx930.cpp): walks the left and right polygon edges down one row at a
// time and appends one span per row.
#include <math.h>
#include <vector>
#include <algorithm>
#define NOMINMAX
#include "gzcom.h"

class cISurface;

struct cEdgeVertex
{
	float x, y, z;   // z holds the integer row key (cEdge::Init copies its bits)
};

// a rasteriser edge: x and its per-scanline step in 16.16 fixed point
struct cEdge
{
	int32_t x;    // +0x00
	int32_t dx;   // +0x04
	int32_t z;    // +0x08
	int32_t pad_0x0c;   // TODO(layout): unused fourth word (the original's edges are 16 bytes apart)

	void Init(const cEdgeVertex *a, const cEdgeVertex *b, double y);   // 0x00931220
};

// One horizontal run of a filled shape: the row and the x range
struct cSpan
{
	cSpan(int32_t row, int32_t l, int32_t r) : y(row), left((int16_t)l), right((int16_t)r) {}
	cSpan(const cSpan &o) : y(o.y), left(o.left), right(o.right) {}

	int32_t y;      // +0x00
	int16_t left;   // +0x04
	int16_t right;  // +0x06
};

class cSpanList
{
public:
	cSpanList();
	~cSpanList();
	void Add(int32_t left, int32_t right, int32_t y);
	void Draw(cISurface *surface, int32_t color);
	void FillEllipse(float left, float top, float right, float bottom);
	void FillPolygon(const float *points, int32_t count);
	void ScanEdges(const cEdgeVertex *verts, int32_t count);

	std::vector<cSpan> spans;
};

__forceinline int32_t RowKey(const cEdgeVertex &v) { return *(const int32_t *)&v.z; }

#pragma code_seg(".text$00932450")
void cSpanList::ScanEdges(const cEdgeVertex *verts, int32_t count)
{
	int32_t y = RowKey(verts[0]);
	int32_t leftCur = 0;
	int32_t leftNext = 1;
	int32_t rightCur = 0;
	int32_t rightNext = count - 1;
	cEdge left;
	cEdge right;
	left.z = y;
	right.z = y;
	for (;;)
	{
		if (left.z == y)
		{
			for (;;)
			{
				if (leftNext >= count)
					return;
				if (RowKey(verts[leftNext]) > y)
					break;
				leftCur = leftNext++;
			}
			left.Init(&verts[leftCur], &verts[leftNext], (double)y);
			leftCur = leftNext++;
		}
		if (right.z == y)
		{
			while (RowKey(verts[rightNext]) <= y)
			{
				if (RowKey(verts[rightNext]) < y)
					return;
				rightCur = rightNext--;
			}
			right.Init(&verts[rightCur], &verts[rightNext], (double)y);
			rightCur = rightNext--;
		}
		spans.push_back(cSpan(y, left.x >> 16, right.x >> 16));
		left.x += left.dx;
		right.x += right.dx;
		y++;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00932450
