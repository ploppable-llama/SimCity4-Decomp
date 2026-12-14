// flags: o2 (default flags: the body shows /O2 code)
// cSpanList::FillEllipse (0x009322D0): the spans of the ellipse inscribed in a rectangle.
// The height is a float (three x87 copies); the loop runs on the first row itself (stored early).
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

class cSpanList
{
public:
	void Add(int32_t left, int32_t right, int32_t y);
	void FillEllipse(float left, float top, float right, float bottom);
	std::vector<cSpan> spans;
};

#pragma code_seg(".text$009322D0")
void cSpanList::FillEllipse(float left, float top, float right, float bottom)
{
	int32_t y = (int32_t)ceil(top - 0.5f);
	int32_t lastRow = (int32_t)ceil(bottom - 0.5f);
	spans.clear();
	if (y <= lastRow)
	{
		double centerX = (left + right) * 0.5 - 0.5;
		double centerY = (top + bottom) * 0.5 - 0.5;
		float height = bottom - top;
		double radiusSquared = (double)height * height * 0.25;
		double ratio = (right - left) / height;
		spans.reserve((int32_t)(bottom + 1.0f - top));
		for (; y <= lastRow; y++)
		{
			double dy = y - centerY;
			double d = radiusSquared - dy * dy;
			if (d > 0)
			{
				double halfWidth = sqrt(d) * ratio;
				int32_t x0 = (int32_t)ceil(centerX - halfWidth);
				int32_t x1 = (int32_t)ceil(centerX + halfWidth);
				if (x1 > x0)
					Add(x0, x1, y);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
