#include <math.h>
#include "gzcom.h"
#pragma intrinsic(sqrt)
#define SLOT_00665510(n) virtual void vfn_##n() = 0;
#define SLOT4_00665510(n) SLOT_00665510(n##0) SLOT_00665510(n##4) SLOT_00665510(n##8) SLOT_00665510(n##c)
template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cColorARGB_00665510 { float a, r, g, b; };
class cIGZBuffer : public cIGZUnknown                 // slot names are guesses
{
public:
	SLOT_00665510(0x0c) SLOT_00665510(0x10) SLOT_00665510(0x14)
	virtual bool Lock(uint32_t flags) = 0;            // +0x18
	virtual void Unlock(uint32_t flags) = 0;          // +0x1c
	SLOT4_00665510(0x2) SLOT4_00665510(0x3) SLOT4_00665510(0x4) SLOT_00665510(0x50) SLOT_00665510(0x54)
	virtual void SetPixel(int x, int y, uint32_t color) = 0;   // +0x58
	SLOT_00665510(0x5c) SLOT4_00665510(0x6) SLOT_00665510(0x70) SLOT_00665510(0x74)
	virtual uint32_t ConvertRGBValueToNative(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
};
void FillWithTransparencyGrid_00665510(cIGZBuffer *buffer, const cRZRect &area, uint32_t color);   // 0x00664C90
class cGZWinColorPicker2_00665510                              // the window base classes are not declared
{
public:
	void UpdateLayout_00665510();                              // 0x00664E90, the name is a guess
	bool PointToAlphaHue_00665510(int px, int py, cColorARGB_00665510 *color, bool clamp);   // 0x00664FA0
	bool GZPaint();

	char pad_0x000[0x24];
	cRZRect area;                                     // +0x24
	char pad_0x034[0x68 - 0x34];
	cIGZBuffer *buffer;                               // +0x68
	char pad_0x06c[0xe0 - 0x6c];
	float hueRed, hueGreen, hueBlue;                  // +0xe0
	char pad_0x0ec[0xf4 - 0xec];
	float centerX, centerY, outerRadius, innerRadius; // +0xf4
	cRZRect square;                                   // +0x104, saturation and brightness
	uint32_t color;                                   // +0x114
};
#pragma code_seg(".text$00665510")
bool cGZWinColorPicker2_00665510::GZPaint()
{
	UpdateLayout_00665510();
	float outer = outerRadius;
	float inner = innerRadius;
	float cx = centerX;
	float cy = centerY;
	int firstRow = (int)ceil(cy - outer);
	int lastRow = (int)ceil(cy + outer) - 1;
	float outerSquared = outer * outer;
	float innerSquared = inner * inner;
	if (buffer->Lock(0x8040))
	{
		int row, column;
		for (row = firstRow; row <= lastRow; row++)
		{
			float dy = (float)row - cy;
			dy *= dy;
			float outerHalf = (float)sqrt(Max(0.0f, outerSquared - dy));
			float innerHalf = (float)sqrt(Max(0.0f, innerSquared - dy));
			int left = (int)ceil(cx - outerHalf);
			int right = (int)ceil(cx + outerHalf) - 1;
			int innerLeft = (int)ceil(cx - innerHalf);
			int innerRight = (int)ceil(cx + innerHalf) - 1;
			for (column = left; column < right; column++)
			{
				if (column < innerLeft || column > innerRight)
				{
					cColorARGB_00665510 pixel;
					if (PointToAlphaHue_00665510(column, row, &pixel, false))
					{
						float grid = ((column ^ row) & 4) ? 192.0f / 255.0f : 224.0f / 255.0f;
						float background = grid * (1.0f - pixel.a);
						float r = pixel.r * pixel.a + background;
						float g = pixel.g * pixel.a + background;
						float b = pixel.b * pixel.a + background;
						buffer->SetPixel(area.left + column, area.top + row, buffer->ConvertRGBValueToNative((int)(r * 255.0f + 0.5f), (int)(g * 255.0f + 0.5f), (int)(b * 255.0f + 0.5f)));
					}
				}
			}
		}
		int width = square.Width();
		int height = square.Height();
		float stepX = 1.0f / (float)width;
		float stepY = 1.0f / (float)height;
		int originX = area.left + square.left;
		int originY = square.top + area.top;
		for (row = 0; row < height; row++)
		{
			for (column = 0; column < width; column++)
			{
				float v = (float)row * stepY;
				float u = (float)column * stepX;
				float edge = u * 0.5f;
				if (v > edge && v < 1.0 - edge)
				{
					float saturation = u * 255.0f;
					float gray = (255.0f - saturation) * ((v - edge) / (1.001f - u));
					int r = (int)(saturation * hueRed + gray + 0.5f);
					int g = (int)(saturation * hueGreen + gray + 0.5f);
					int b = (int)(saturation * hueBlue + gray + 0.5f);
					buffer->SetPixel(originX + column, originY + row, buffer->ConvertRGBValueToNative(r, g, b));
				}
			}
		}
		buffer->Unlock(0x8040);
	}
	FillWithTransparencyGrid_00665510(buffer, cRZRect((int)((float)area.left + (outer + outer) + 4.0f), area.top, area.right, area.bottom), color);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
