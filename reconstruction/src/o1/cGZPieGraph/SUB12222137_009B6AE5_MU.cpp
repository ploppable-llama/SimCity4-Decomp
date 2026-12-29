// flags: o1
// cGZPieGraph_009B6AE5::DrawGraphData (vtable slot 157): draws the pie, flat (filled disk, slice lines,
// flood fill per slice, outline) or from two images with a visible rim, then the percentage labels.
#include <stddef.h>
#include <vector>
#include "cRZString.h"

struct cRZPoint
{
	bool operator==(const cRZPoint &other) const;   // 0x00798070

	int32_t x, y;
};

struct cRZRect
{
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	void Inset(int32_t dx, int32_t dy) { left += dx; right -= dx; top += dy; bottom -= dy; }

	int32_t left, top, right, bottom;
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_009B6AE5(); virtual void vfn_0x10_009B6AE5(); virtual void vfn_0x14_009B6AE5();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20_009B6AE5(); virtual void vfn_0x24_009B6AE5(); virtual void vfn_0x28_009B6AE5(); virtual void vfn_0x2C_009B6AE5();
	virtual const cRZRect *GetBufferArea();   // +0x30
	virtual void vfn_0x34_009B6AE5(); virtual void vfn_0x38_009B6AE5(); virtual void vfn_0x3C_009B6AE5(); virtual void vfn_0x40_009B6AE5();
	virtual void vfn_0x44_009B6AE5(); virtual void vfn_0x48_009B6AE5(); virtual void vfn_0x4C_009B6AE5(); virtual void vfn_0x50_009B6AE5();
	virtual void vfn_0x54_009B6AE5(); virtual void vfn_0x58_009B6AE5(); virtual void vfn_0x5C_009B6AE5(); virtual void vfn_0x60_009B6AE5();
	virtual void vfn_0x64_009B6AE5(); virtual void vfn_0x68_009B6AE5(); virtual void vfn_0x6C_009B6AE5();
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, uint32_t width);   // +0x70
};

class cIGZFont_009B6AE5 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_009B6AE5(); virtual void vfn_0x10_009B6AE5(); virtual void vfn_0x14_009B6AE5(); virtual void vfn_0x18_009B6AE5();
	virtual void vfn_0x1C_009B6AE5(); virtual void vfn_0x20_009B6AE5(); virtual void vfn_0x24_009B6AE5(); virtual void vfn_0x28_009B6AE5();
	virtual void vfn_0x2C_009B6AE5(); virtual void vfn_0x30_009B6AE5(); virtual void vfn_0x34_009B6AE5(); virtual void vfn_0x38_009B6AE5();
	virtual void vfn_0x3C_009B6AE5(); virtual void vfn_0x40_009B6AE5(); virtual void vfn_0x44_009B6AE5(); virtual void vfn_0x48_009B6AE5();
	virtual void vfn_0x4C_009B6AE5(); virtual void vfn_0x50_009B6AE5(); virtual void vfn_0x54_009B6AE5(); virtual void vfn_0x58_009B6AE5();
	virtual void vfn_0x5C_009B6AE5(); virtual void vfn_0x60_009B6AE5(); virtual void vfn_0x64_009B6AE5(); virtual void vfn_0x68_009B6AE5();
	virtual void vfn_0x6C_009B6AE5(); virtual void vfn_0x70_009B6AE5(); virtual void vfn_0x74_009B6AE5(); virtual void vfn_0x78_009B6AE5();
	virtual void vfn_0x7C_009B6AE5(); virtual void vfn_0x80_009B6AE5(); virtual void vfn_0x84_009B6AE5(); virtual void vfn_0x88_009B6AE5();
	virtual void vfn_0x8C_009B6AE5(); virtual void vfn_0x90_009B6AE5();
	virtual int32_t GetLineHeight(uint32_t reserved1, uint32_t reserved2);   // +0x94
	virtual void vfn_0x98_009B6AE5(); virtual void vfn_0x9C_009B6AE5(); virtual void vfn_0xA0_009B6AE5(); virtual void vfn_0xA4_009B6AE5();
	virtual void vfn_0xA8_009B6AE5(); virtual void vfn_0xAC_009B6AE5(); virtual void vfn_0xB0_009B6AE5(); virtual void vfn_0xB4_009B6AE5();
	virtual void vfn_0xB8_009B6AE5(); virtual void vfn_0xBC_009B6AE5(); virtual void vfn_0xC0_009B6AE5();
	virtual int32_t MeasureText(const char *text, uint32_t length, int32_t *characterCount);   // +0xC4
	virtual void vfn_0xC8_009B6AE5();
	virtual void DrawText(cIGZBuffer *canvas, int32_t x, int32_t y, const char *text, int32_t length, uint32_t color, uint32_t backColor, uint32_t reserved1, uint32_t reserved2);   // +0xCC
};

bool __cdecl DrawFilledEllipse_009B6AE5(cIGZBuffer *canvas, int32_t left, int32_t top, int32_t right, int32_t bottom, uint32_t color);   // 0x00932670
void __cdecl FloodFill_009B6AE5(cIGZBuffer *canvas, int32_t x, int32_t y, uint32_t color);                                       // 0x008DA370
void __cdecl DrawEllipse_009B6AE5(cIGZBuffer *canvas, int32_t left, int32_t top, int32_t right, int32_t bottom, uint32_t color, uint32_t width);   // 0x008D6CF0
bool __cdecl BlitImage_009B6AE5(cIGZBuffer *canvas, cIGZBuffer *image, const cRZRect *source, const cRZPoint *position, const cRZRect *clip);      // 0x009B58DE

// (the window side; its slot 157 is this function)
class cGZGraphWindow_009B6AE5
{
public:
	virtual void vfn_0x00_009B6AE5(); virtual void vfn_0x04_009B6AE5(); virtual void vfn_0x08_009B6AE5(); virtual void vfn_0x0C_009B6AE5();
	virtual void vfn_0x10_009B6AE5(); virtual void vfn_0x14_009B6AE5(); virtual void vfn_0x18_009B6AE5(); virtual void vfn_0x1C_009B6AE5();
	virtual void vfn_0x20_009B6AE5(); virtual void vfn_0x24_009B6AE5(); virtual void vfn_0x28_009B6AE5(); virtual void vfn_0x2C_009B6AE5();
	virtual void vfn_0x30_009B6AE5(); virtual void vfn_0x34_009B6AE5(); virtual void vfn_0x38_009B6AE5(); virtual void vfn_0x3C_009B6AE5();
	virtual void vfn_0x40_009B6AE5(); virtual void vfn_0x44_009B6AE5(); virtual void vfn_0x48_009B6AE5(); virtual void vfn_0x4C_009B6AE5();
	virtual void vfn_0x50_009B6AE5(); virtual void vfn_0x54_009B6AE5(); virtual void vfn_0x58_009B6AE5(); virtual void vfn_0x5C_009B6AE5();
	virtual void vfn_0x60_009B6AE5(); virtual void vfn_0x64_009B6AE5(); virtual void vfn_0x68_009B6AE5(); virtual void vfn_0x6C_009B6AE5();
	virtual void vfn_0x70_009B6AE5(); virtual void vfn_0x74_009B6AE5(); virtual void vfn_0x78_009B6AE5(); virtual void vfn_0x7C_009B6AE5();
	virtual void vfn_0x80_009B6AE5(); virtual void vfn_0x84_009B6AE5(); virtual void vfn_0x88_009B6AE5(); virtual void vfn_0x8C_009B6AE5();
	virtual void vfn_0x90_009B6AE5(); virtual void vfn_0x94_009B6AE5(); virtual void vfn_0x98_009B6AE5(); virtual void vfn_0x9C_009B6AE5();
	virtual void vfn_0xA0_009B6AE5(); virtual void vfn_0xA4_009B6AE5(); virtual void vfn_0xA8_009B6AE5(); virtual void vfn_0xAC_009B6AE5();
	virtual void vfn_0xB0_009B6AE5(); virtual void vfn_0xB4_009B6AE5(); virtual void vfn_0xB8_009B6AE5(); virtual void vfn_0xBC_009B6AE5();
	virtual void vfn_0xC0_009B6AE5(); virtual void vfn_0xC4_009B6AE5(); virtual void vfn_0xC8_009B6AE5(); virtual void vfn_0xCC_009B6AE5();
	virtual void vfn_0xD0_009B6AE5(); virtual void vfn_0xD4_009B6AE5(); virtual void vfn_0xD8_009B6AE5(); virtual void vfn_0xDC_009B6AE5();
	virtual void vfn_0xE0_009B6AE5(); virtual void vfn_0xE4_009B6AE5(); virtual void vfn_0xE8_009B6AE5(); virtual void vfn_0xEC_009B6AE5();
	virtual void vfn_0xF0_009B6AE5(); virtual void vfn_0xF4_009B6AE5(); virtual void vfn_0xF8_009B6AE5(); virtual void vfn_0xFC_009B6AE5();
	virtual void vfn_0x100_009B6AE5(); virtual void vfn_0x104_009B6AE5(); virtual void vfn_0x108_009B6AE5(); virtual void vfn_0x10C_009B6AE5();
	virtual void vfn_0x110_009B6AE5(); virtual void vfn_0x114_009B6AE5(); virtual void vfn_0x118_009B6AE5(); virtual void vfn_0x11C_009B6AE5();
	virtual void vfn_0x120_009B6AE5(); virtual void vfn_0x124_009B6AE5(); virtual void vfn_0x128_009B6AE5(); virtual void vfn_0x12C_009B6AE5();
	virtual void vfn_0x130_009B6AE5(); virtual void vfn_0x134_009B6AE5(); virtual void vfn_0x138_009B6AE5(); virtual void vfn_0x13C_009B6AE5();
	virtual void vfn_0x140_009B6AE5(); virtual void vfn_0x144_009B6AE5(); virtual void vfn_0x148_009B6AE5(); virtual void vfn_0x14C_009B6AE5();
	virtual void vfn_0x150_009B6AE5(); virtual void vfn_0x154_009B6AE5(); virtual void vfn_0x158_009B6AE5(); virtual void vfn_0x15C_009B6AE5();
	virtual void vfn_0x160_009B6AE5(); virtual void vfn_0x164_009B6AE5(); virtual void vfn_0x168_009B6AE5(); virtual void vfn_0x16C_009B6AE5();
	virtual void vfn_0x170_009B6AE5(); virtual void vfn_0x174_009B6AE5(); virtual void vfn_0x178_009B6AE5(); virtual void vfn_0x17C_009B6AE5();
	virtual void vfn_0x180_009B6AE5(); virtual void vfn_0x184_009B6AE5(); virtual void vfn_0x188_009B6AE5(); virtual void vfn_0x18C_009B6AE5();
	virtual void vfn_0x190_009B6AE5(); virtual void vfn_0x194_009B6AE5(); virtual void vfn_0x198_009B6AE5(); virtual void vfn_0x19C_009B6AE5();
	virtual void vfn_0x1A0_009B6AE5(); virtual void vfn_0x1A4_009B6AE5(); virtual void vfn_0x1A8_009B6AE5(); virtual void vfn_0x1AC_009B6AE5();
	virtual void vfn_0x1B0_009B6AE5(); virtual void vfn_0x1B4_009B6AE5(); virtual void vfn_0x1B8_009B6AE5(); virtual void vfn_0x1BC_009B6AE5();
	virtual void vfn_0x1C0_009B6AE5(); virtual void vfn_0x1C4_009B6AE5(); virtual void vfn_0x1C8_009B6AE5(); virtual void vfn_0x1CC_009B6AE5();
	virtual void vfn_0x1D0_009B6AE5(); virtual void vfn_0x1D4_009B6AE5(); virtual void vfn_0x1D8_009B6AE5(); virtual void vfn_0x1DC_009B6AE5();
	virtual void vfn_0x1E0_009B6AE5(); virtual void vfn_0x1E4_009B6AE5(); virtual void vfn_0x1E8_009B6AE5(); virtual void vfn_0x1EC_009B6AE5();
	virtual void vfn_0x1F0_009B6AE5(); virtual void vfn_0x1F4_009B6AE5(); virtual void vfn_0x1F8_009B6AE5(); virtual void vfn_0x1FC_009B6AE5();
	virtual void vfn_0x200_009B6AE5(); virtual void vfn_0x204_009B6AE5(); virtual void vfn_0x208_009B6AE5(); virtual void vfn_0x20C_009B6AE5();
	virtual void vfn_0x210_009B6AE5(); virtual void vfn_0x214_009B6AE5(); virtual void vfn_0x218_009B6AE5(); virtual void vfn_0x21C_009B6AE5();
	virtual void vfn_0x220_009B6AE5(); virtual void vfn_0x224_009B6AE5(); virtual void vfn_0x228_009B6AE5(); virtual void vfn_0x22C_009B6AE5();
	virtual void vfn_0x230_009B6AE5(); virtual void vfn_0x234_009B6AE5(); virtual void vfn_0x238_009B6AE5(); virtual void vfn_0x23C_009B6AE5();
	virtual void vfn_0x240_009B6AE5(); virtual void vfn_0x244_009B6AE5(); virtual void vfn_0x248_009B6AE5(); virtual void vfn_0x24C_009B6AE5();
	virtual void vfn_0x250_009B6AE5(); virtual void vfn_0x254_009B6AE5(); virtual void vfn_0x258_009B6AE5(); virtual void vfn_0x25C_009B6AE5();
	virtual void vfn_0x260_009B6AE5(); virtual void vfn_0x264_009B6AE5(); virtual void vfn_0x268_009B6AE5(); virtual void vfn_0x26C_009B6AE5();
	virtual void vfn_0x270_009B6AE5();
	virtual void DrawGraphData(cIGZBuffer *canvas);   // +0x274
	uint8_t pad_0x04[0xD4];
};

// (the drawing interface at +0xD8)
class cIGZGraphDraw_009B6AE5
{
public:
	virtual void vfn_0x00_009B6AE5(); virtual void vfn_0x04_009B6AE5(); virtual void vfn_0x08_009B6AE5(); virtual void vfn_0x0C_009B6AE5();
	virtual void vfn_0x10_009B6AE5(); virtual void vfn_0x14_009B6AE5(); virtual void vfn_0x18_009B6AE5(); virtual void vfn_0x1C_009B6AE5();
	virtual void vfn_0x20_009B6AE5(); virtual void vfn_0x24_009B6AE5(); virtual void vfn_0x28_009B6AE5(); virtual void vfn_0x2C_009B6AE5();
	virtual void vfn_0x30_009B6AE5(); virtual void vfn_0x34_009B6AE5(); virtual void vfn_0x38_009B6AE5(); virtual void vfn_0x3C_009B6AE5();
	virtual void vfn_0x40_009B6AE5(); virtual void vfn_0x44_009B6AE5(); virtual void vfn_0x48_009B6AE5(); virtual void vfn_0x4C_009B6AE5();
	virtual void vfn_0x50_009B6AE5(); virtual void vfn_0x54_009B6AE5(); virtual void vfn_0x58_009B6AE5(); virtual void vfn_0x5C_009B6AE5();
	virtual void vfn_0x60_009B6AE5(); virtual void vfn_0x64_009B6AE5(); virtual void vfn_0x68_009B6AE5(); virtual void vfn_0x6C_009B6AE5();
	virtual void vfn_0x70_009B6AE5(); virtual void vfn_0x74_009B6AE5(); virtual void vfn_0x78_009B6AE5(); virtual void vfn_0x7C_009B6AE5();
	virtual void vfn_0x80_009B6AE5(); virtual void vfn_0x84_009B6AE5(); virtual void vfn_0x88_009B6AE5(); virtual void vfn_0x8C_009B6AE5();
	virtual void vfn_0x90_009B6AE5(); virtual void vfn_0x94_009B6AE5(); virtual void vfn_0x98_009B6AE5(); virtual void vfn_0x9C_009B6AE5();
	virtual void vfn_0xA0_009B6AE5(); virtual void vfn_0xA4_009B6AE5(); virtual void vfn_0xA8_009B6AE5();
	virtual void DrawLine(cIGZBuffer *canvas, int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, uint32_t width);   // +0xAC
	virtual void vfn_0xB0_009B6AE5(); virtual void vfn_0xB4_009B6AE5();
	virtual void Blt_009B6AE5(cIGZBuffer *image, cIGZBuffer *canvas, const cRZRect *source, const cRZRect *destination);   // +0xB8
};

class cGZGraph_009B6AE5 : public cGZGraphWindow_009B6AE5, public cIGZGraphDraw_009B6AE5
{
protected:
	uint32_t unknownDC;
	cRZRect graphArea;           // +0xE0
	uint8_t pad_0xF0[0x13C];
};

struct cPieSlice_009B6AE5
{
	uint32_t color;
	uint32_t labelColor;   // (0x80000000: the default colour)
	cRZString name;
};

// (the pie data and its interface, at +0x22C)
class cPieGraphData_009B6AE5
{
public:
	virtual void vfn_0x00_009B6AE5(); virtual void vfn_0x04_009B6AE5(); virtual void vfn_0x08_009B6AE5(); virtual void vfn_0x0C_009B6AE5();
	virtual void vfn_0x10_009B6AE5(); virtual void vfn_0x14_009B6AE5(); virtual void vfn_0x18_009B6AE5();
	virtual void GetLineFromCenterOfDiskToEdge_009B6AE5(float angle, cRZPoint *center, cRZPoint *edge);   // +0x1C
	virtual void GetSliceCenter_009B6AE5(float startAngle, float endAngle, cRZPoint *center);   // +0x20
	virtual void vfn_0x24_009B6AE5();
	virtual void GetSizes_009B6AE5(std::vector<std::vector<float> > *rows, std::vector<float> *sizes);   // +0x28
	int32_t mode;                             // +0x04 (0: flat, 1: from images)
	bool showLabels;                          // +0x08
	std::vector<std::vector<float> > rows;    // +0x0C
	uint8_t labelDecimals;                    // +0x18
	std::vector<cPieSlice_009B6AE5> slices;            // +0x1C
	float smallestLabel;                      // +0x28
	cIGZFont_009B6AE5 *labelFont;                      // +0x2C
	uint32_t unknown30;
	cIGZBuffer *topImage;                     // +0x34
	cIGZBuffer *rimImage;                     // +0x38
	cRZRect box;                              // +0x3C
	int32_t minX, minY, maxX, maxY;           // +0x4C
	uint32_t rimHeight;                       // +0x5C
};

class cGZPieGraph_009B6AE5 : public cGZGraph_009B6AE5, public cPieGraphData_009B6AE5
{
public:
	virtual void DrawGraphData(cIGZBuffer *canvas);
};

#pragma code_seg(".text$009B6AE5")
void cGZPieGraph_009B6AE5::DrawGraphData(cIGZBuffer *canvas)
{
	std::vector<float> sizes;
	GetSizes_009B6AE5(&rows, &sizes);
	// one set for all four slice loops: the original uses the same stack slots in all of them (own variables per loop: 0.113)
	cRZPoint center, edge, middle, firstEdge;
	float angle;
	uint32_t i, count;

	if (mode == 0)
	{
		box = graphArea;
		box.Inset(1, 1);
		if (box.Width() > box.Height())
			box.right = box.left + box.Height();
		else if (box.Height() > box.Width())
			box.bottom = box.top + box.Width();

		if (canvas->Lock(0x8100))
		{
			DrawFilledEllipse_009B6AE5(canvas, box.left, box.top, box.right, box.bottom, 0xEEEEEEEE);
			canvas->Unlock(0x8100);
		}

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			uint32_t color = slices[i].color;
			if (canvas->Lock(0x8004))
			{
				GetLineFromCenterOfDiskToEdge_009B6AE5(angle, &center, &edge);
				if (i == 0)
				{
					firstEdge.x = edge.x;
					firstEdge.y = edge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				GetLineFromCenterOfDiskToEdge_009B6AE5(angle + sizes[i], &center, &edge);
				if (i == count - 1)
				{
					edge.x = firstEdge.x;
					edge.y = firstEdge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				canvas->Unlock(0x8004);
			}
			GetSliceCenter_009B6AE5(angle, angle + sizes[i], &middle);
			if (!(middle == edge) && canvas->Lock(0x8400))
			{
				FloodFill_009B6AE5(canvas, middle.x, middle.y, color);
				canvas->Unlock(0x8400);
			}
			angle += sizes[i];
		}

		if (canvas->Lock(0x8200))
		{
			DrawEllipse_009B6AE5(canvas, box.left, box.top, box.right, box.bottom, 0, 1);
			canvas->Unlock(0x8200);
		}

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			if (canvas->Lock(0x8004))
			{
				GetLineFromCenterOfDiskToEdge_009B6AE5(angle, &center, &edge);
				if (i == 0)
				{
					firstEdge.x = edge.x;
					firstEdge.y = edge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, 0, 1);
				GetLineFromCenterOfDiskToEdge_009B6AE5(angle + sizes[i], &center, &edge);
				if (i == count - 1)
				{
					edge.x = firstEdge.x;
					edge.y = firstEdge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, 0, 1);
				canvas->Unlock(0x8004);
			}
			if (showLabels && labelFont && sizes[i] >= smallestLabel)
			{
				cRZString label;
				char format[] = "%._f%%";
				GetSliceCenter_009B6AE5(angle, angle + sizes[i], &middle);
				format[2] = labelDecimals + '0';
				label.Sprintf(format, sizes[i] * 100.0f);
				int32_t characterCount;
				int32_t height = labelFont->GetLineHeight(0, 0);
				int32_t width = labelFont->MeasureText(label.data(), label.size(), &characterCount);
				uint32_t labelColor = slices[i].labelColor;
				if (labelColor == 0x80000000)
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, 0x8000000, 0x8000000, 0, 0);
				else
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, labelColor, 0x8000000, 0, 0);
			}
			angle += sizes[i];
		}
	}
	else if (mode == 1)
	{
		if (canvas->Lock(0x8010))
		{
			cRZRect destination = box;
			for (uint32_t layer = 0; layer < rimHeight + 1; ++layer, ++destination.top, ++destination.bottom)
				Blt_009B6AE5(rimImage, canvas, rimImage->GetBufferArea(), &destination);
			canvas->Unlock(0x8010);
		}

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			uint32_t color = slices[i].color;
			if (canvas->Lock(0x8004))
			{
				GetLineFromCenterOfDiskToEdge_009B6AE5(angle, &center, &edge);
				if (i == 0)
				{
					firstEdge.x = edge.x;
					firstEdge.y = edge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				if (edge.y > center.y)
					canvas->DrawLine(edge.x, edge.y, edge.x, edge.y + rimHeight, color, 1);
				GetLineFromCenterOfDiskToEdge_009B6AE5(angle + sizes[i], &center, &edge);
				if (i == count - 1)
				{
					edge.x = firstEdge.x;
					edge.y = firstEdge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				if (edge.y > center.y)
					DrawLine(canvas, edge.x, edge.y, edge.x, edge.y + rimHeight, color, 1);
				canvas->Unlock(0x8004);
			}
			GetSliceCenter_009B6AE5(angle, angle + sizes[i], &middle);
			if (!(middle == edge) && canvas->Lock(0x8400))
			{
				FloodFill_009B6AE5(canvas, middle.x, middle.y, color);
				canvas->Unlock(0x8400);
			}
			angle += sizes[i];
		}

		BlitImage_009B6AE5(canvas, topImage, topImage->GetBufferArea(), reinterpret_cast<const cRZPoint *>(&graphArea), 0);

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			GetSliceCenter_009B6AE5(angle, angle + sizes[i], &middle);
			if (showLabels && labelFont)
			{
				cRZString label;
				char format[] = "%._f%%";
				format[2] = labelDecimals + '0';
				label.Sprintf(format, sizes[i] * 100.0f);
				int32_t characterCount;
				int32_t height = labelFont->GetLineHeight(0, 0);
				int32_t width = labelFont->MeasureText(label.data(), label.size(), &characterCount);
				uint32_t labelColor = slices[i].labelColor;
				if (labelColor == 0x80000000)
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, 0x8000000, 0x8000000, 0, 0);
				else
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, labelColor, 0x8000000, 0, 0);
			}
			angle += sizes[i];
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
