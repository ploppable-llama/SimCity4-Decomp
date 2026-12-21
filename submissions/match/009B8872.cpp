// flags: o1
// cGZBarGraph::DrawAllBars (class tables; Mac/interface name): lays out and draws the
// bars of a bar graph, stacked per column (mode 0) or grouped side by side (mode 1).
// `this` is the bar graph's data interface at +0x22c of the window (it holds the rows
// like the cRowsFloatC interface of GZWinPieData_f.cpp); the window's own members and
// virtuals are reached through Window().
#include <stddef.h>
#include <vector>
#include "gzcom.h"

struct cRZRect { int32_t left, top, right, bottom; };
struct cRZFloatRect { float left, top, right, bottom; };   // TODO(layout): name guessed

class cIGZBuffer;

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

// the window the data interface sits in (TODO(layout): only what is used here)
class cGZBarGraphWin : public Fill<160>
{
public:
	virtual int32_t ValueToPixelGrouped(int32_t axis, float value, int32_t flag) = 0;   // +0x280
	virtual void vfn_0x284() = 0;
	virtual int32_t ValueToPixelStacked(int32_t axis, float value) = 0;   // +0x288
	uint8_t pad_0x04[0xe0 - 0x04];
	int32_t left;               // +0xe0
	uint8_t pad_0xe4[0x19c - 0xe4];
	int32_t baseline[2];        // +0x19c
};

class cGZBarGraphData : public Fill<32>   // TODO(layout): only what is used here
{
public:
	virtual void DrawAllBars(cIGZBuffer *buffer);   // +0x80
	virtual void DrawBar(cIGZBuffer *buffer, const cRZRect *rect, uint32_t row, int32_t negative) = 0;   // +0x84
	cGZBarGraphWin *Window() { return (cGZBarGraphWin *)((char *)this - 0x22c); }

	int32_t mode;                             // +0x4
	int32_t horizontal;                       // +0x8
	std::vector<std::vector<float> > rows;    // +0xc
	uint8_t pad_0x18[0x30 - 0x18];
	float barWidth;                           // +0x30
	float barGap;                             // +0x34
};


#pragma code_seg(".text$009B8872")
void cGZBarGraphData::DrawAllBars(cIGZBuffer *buffer)
{
	uint32_t k;
	int32_t axis = (horizontal == 0);
	int32_t negative;
	uint32_t nrows;
	cRZFloatRect bar;
	cRZRect rect;
	if (rows.size() == 0)
		return;
	if (mode == 0)
	{
		std::vector<uint32_t> counts;
		uint32_t maxCount = 0;
		nrows = rows.size();
		uint32_t i;
		for (i = 0; i < nrows; i++)
		{
			uint32_t count = rows[i].size();
			counts.push_back(count);
			if (count > maxCount)
				maxCount = count;
		}
		bar.left = (float)Window()->left + barGap;
		bar.right = bar.left + barWidth;
		for (k = 0; k < maxCount; k++)
		{
			int32_t top = Window()->baseline[axis];
			int32_t bottom = top;
			uint32_t j;
			for (j = 0; j < nrows; j++)
			{
				if (k < counts[j])
				{
					float value = rows[j][k];
					if (value != 0.0f)
					{
						if (value > 0.0f)
						{
							negative = 0;
							int32_t h = Window()->ValueToPixelStacked(axis, value);
							bar.top = (float)(top - h);
							bar.bottom = (float)top;
							top = (int32_t)bar.top;
						}
						else if (value < 0.0f)
						{
							negative = 1;
							int32_t h = Window()->ValueToPixelStacked(axis, value);
							bar.bottom = (float)(bottom - h);
							bar.top = (float)bottom;
							bottom = (int32_t)bar.bottom;
						}
						rect.left = (int32_t)bar.left;
						rect.top = (int32_t)bar.top;
						rect.right = (int32_t)bar.right;
						rect.bottom = (int32_t)bar.bottom;
						DrawBar(buffer, &rect, j, negative);
					}
				}
			}
			bar.left += barGap + barWidth;
			bar.right = bar.left + barWidth;
		}
	}
	else if (mode == 1)
	{
		bar.left = (float)Window()->left + barGap;
		bar.right = bar.left + barWidth;
		nrows = rows.size();
		uint32_t ncols = rows[0].size();
		for (k = 0; k < ncols; k++)
		{
			uint32_t j;
			for (j = 0; j < nrows; j++)
			{
				float value = rows[j][k];
				if (value != 0.0f)
				{
					if (value > 0.0f)
					{
						negative = 0;
						bar.top = (float)Window()->ValueToPixelGrouped(axis, value, 1);
						bar.bottom = (float)Window()->baseline[axis];
					}
					else if (value < 0.0f)
					{
						negative = 1;
						bar.top = (float)Window()->baseline[axis];
						bar.bottom = (float)Window()->ValueToPixelGrouped(axis, value, 1);
					}
					rect.left = (int32_t)bar.left;
					rect.top = (int32_t)bar.top;
					rect.right = (int32_t)bar.right;
					rect.bottom = (int32_t)bar.bottom;
					DrawBar(buffer, &rect, j, negative);
				}
				bar.left += barWidth;
				bar.right += barWidth;
			}
			bar.left += barGap;
			bar.right += barGap;
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
