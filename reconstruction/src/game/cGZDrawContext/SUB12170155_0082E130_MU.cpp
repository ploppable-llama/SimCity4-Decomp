#include <math.h>
#include <vector>

struct cISpanSink_0082E130_0082E130
{
	virtual void s00_0082E130(); virtual void s01_0082E130(); virtual void s02_0082E130(); virtual void s03_0082E130();
	virtual void s04_0082E130(); virtual void s05_0082E130(); virtual void s06_0082E130(); virtual void s07_0082E130();
	virtual void s08_0082E130(); virtual void s09_0082E130(); virtual void s10_0082E130(); virtual void s11_0082E130();
	virtual void s12_0082E130(); virtual void s13_0082E130(); virtual void s14_0082E130(); virtual void s15_0082E130();
	virtual void s16_0082E130(); virtual void s17_0082E130(); virtual void s18_0082E130(); virtual void s19_0082E130();
	virtual void s20_0082E130(); virtual void s21_0082E130();
	virtual void DrawSpans(const unsigned int *spans, unsigned int count);
};

class cGZDrawContext_0082E130_0082E130
{
public:
	void RasterizeFillEllipse(const float *rects, int count);
	char pad_0x00[0x28];
	cISpanSink_0082E130_0082E130 *sink;
	char pad_0x2c[0x34 - 0x2c];
	int clipLeft;
	int clipTop;
	int clipRight;
	int clipBottom;
	char pad_0x44[0xb8 - 0x44];
	std::vector<unsigned int> spanBuffer;
};

#pragma code_seg(".text$0082E130")
void cGZDrawContext_0082E130_0082E130::RasterizeFillEllipse(const float *rects, int count)
{
	int n = count >> 1;
	spanBuffer.clear();
	for (; n > 0; n--)
	{
		float x0 = rects[0];
		float y0 = rects[1];
		float x1 = rects[2];
		float y1 = rects[3];
		rects += 4;
		if (x0 > x1)
		{
			float t = x0;
			x0 = x1;
			x1 = t;
		}
		if (y0 > y1)
		{
			float t = y0;
			y0 = y1;
			y1 = t;
		}
		int yStart = (int)ceil(y0 - 0.5f);
		int yEnd = (int)ceil(y1 - 0.5f);
		if (yStart < clipTop)
			yStart = clipTop;
		if (yEnd > clipBottom)
			yEnd = clipBottom;
		if (yStart < yEnd)
		{
			float cx = (x1 + x0) * 0.5f;
			float cy = (y1 + y0) * 0.5f;
			float ry = (y1 - y0) * 0.5f;
			float ry2 = ry * ry;
			if (!(ry2 <= 0.0f))
			{
				float kx = (x1 - x0) / ry * 0.5f;
				spanBuffer.reserve(spanBuffer.size() + (yEnd - yStart) * 2);
				unsigned int yFixed = yStart << 16;
				for (; yStart < yEnd; yStart++, yFixed += 0x10000)
				{
					float dy = (float)yStart - (cy - 0.5f);
					float d = ry2 - dy * dy;
					if (d > 0.0f)
					{
						float w = (float)sqrt(d) * kx;
						float cxc = cx - 0.5f;
						int xl = (int)ceil(cxc - w);
						int xr = (int)ceil(cxc + w);
						if (xl < clipLeft)
							xl = clipLeft;
						if (xr > clipRight)
							xr = clipRight;
						if (xr > xl)
						{
							spanBuffer.push_back(yFixed + xl);
							spanBuffer.push_back(yFixed + xr);
						}
					}
				}
			}
		}
	}
	if (!spanBuffer.empty())
		sink->DrawSpans(&spanBuffer[0], spanBuffer.size() / 2);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
