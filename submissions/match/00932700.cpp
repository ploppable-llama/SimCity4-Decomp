// flags: o2
// cRZSpanList::SetPolygonSimple (cSpanList::FillPolygon in Gfx930.cpp): clears the spans,
// then starts the polygon at its topmost point (smallest y), converts the points to
// pixel-centre vertices with their first covered row and scans them (0x00932450).
#define NOMINMAX
#include <math.h>
#include <vector>
#include "gzcom.h"

struct cSpan
{
	cSpan(int32_t row, int32_t l, int32_t r) : y(row), left((int16_t)l), right((int16_t)r) {}
	cSpan(const cSpan &o) : y(o.y), left(o.left), right(o.right) {}
	int32_t y;
	int16_t left;
	int16_t right;
};

// TODO(layout): one polygon vertex for the scan converter
struct cPolyVertex
{
	cPolyVertex() : x(0), y(0), row(0) {}
	float x;
	float y;
	int32_t row;   // first pixel row at or below y
};

class cSpanList
{
public:
	void FillPolygon(const float *points, int32_t count);                    // 0x00932700
	void ScanPolygon(const cPolyVertex *vertices, int32_t count);            // 0x00932450

	std::vector<cSpan> spans;
};

#pragma code_seg(".text$00932700")
void cSpanList::FillPolygon(const float *points, int32_t count)
{
	spans.erase(spans.begin(), spans.end());
	if (count > 2)
	{
		std::vector<cPolyVertex> vertices(count);
		int32_t top = 0;
		for (int32_t i = 1; i < count; i++)
		{
			if (points[i * 2 + 1] < points[top * 2 + 1])
				top = i;
		}
		int32_t index = top;
		for (int32_t j = 0; j < count; j++)
		{
			vertices[j].x = points[index * 2] - 0.5f;
			vertices[j].y = points[index * 2 + 1] - 0.5f;
			vertices[j].row = (int32_t)ceil(vertices[j].y);
			if (++index >= count)
				index = 0;
		}
		ScanPolygon(&vertices[0], count);
	}
}
#pragma code_seg()
// submitted: noratheexplora
