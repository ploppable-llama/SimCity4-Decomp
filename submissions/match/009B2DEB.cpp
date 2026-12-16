// flags: o1
// cGZPieGraph::GetLineFromCenterOfDiskToEdge (Mac/interface name): the point on
// the pie's edge at a fraction of the full turn, from the disk centre.
#include <stddef.h>
#include "gzcom.h"

struct cRZPoint { int32_t x, y; };
struct cRZRect
{
	int32_t CenterX() const { return (right + left) / 2; }
	int32_t CenterY() const { return (bottom + top) / 2; }
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	int32_t left, top, right, bottom;
};

#include <math.h>

class cIGZPieCanvasA;

// the interface at +0x22C of the 0xADEEC0 class; its members start at +4
class cPieIfaceR
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
	virtual void S05(); virtual void S06();
	virtual void Angle(float a, cRZPoint *center, cRZPoint *out);   // 7
	void PointOnArc(float a, cRZPoint *center, cRZPoint *out);   // 0x009B2DEB

	int32_t mode;           // +4
	uint8_t gap08[0x2C];
	cIGZPieCanvasA *srcA;   // +0x34
	cIGZPieCanvasA *srcB;   // +0x38
	cRZRect box;            // +0x3C
	int32_t minX, minY, maxX, maxY;   // +0x4C
	int32_t tail;           // +0x5C
};

#pragma code_seg(".text$009B2DEB")
void cPieIfaceR::PointOnArc(float angle, cRZPoint *center, cRZPoint *out)
{
	float dx, dy;
	angle = angle * 6.2831855f;
	center->x = box.CenterX();
	angle = angle + 1.5707964f;
	center->y = box.CenterY();
	if (mode == 0)
	{
		dx = cos(angle) * box.Width() * 0.5f;
		dy = sin(angle) * box.Height() * 0.5f;
		out->x = (int32_t)dx + center->x;
		out->y = center->y - (int32_t)dy;
	}
	else if (mode == 1)
	{
		dx = cos(angle) * box.Width() * 0.5f;
		dy = sin(angle) * box.Width() * 0.5f;
		out->x = (int32_t)dx + center->x;
		out->y = center->y - (int32_t)(dy * ((float)box.Height() / box.Width()));
	}
}
#pragma code_seg()
// submitted: noratheexplora
