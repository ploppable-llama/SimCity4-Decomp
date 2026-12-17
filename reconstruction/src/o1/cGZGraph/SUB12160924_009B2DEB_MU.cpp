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

class cIGZPieCanvasA_009B2DEB;

// the interface at +0x22C of the 0xADEEC0 class; its members start at +4
class cPieIfaceR_009B2DEB
{
public:
	virtual void S00_009B2DEB(); virtual void S01_009B2DEB(); virtual void S02_009B2DEB(); virtual void S03(); virtual void S04();
	virtual void S05_009B2DEB(); virtual void S06_009B2DEB();
	virtual void Angle_009B2DEB(float a, cRZPoint *center, cRZPoint *out);   // 7
	void PointOnArc(float a, cRZPoint *center, cRZPoint *out);   // 0x009B2DEB

	int32_t mode;           // +4
	uint8_t gap08[0x2C];
	cIGZPieCanvasA_009B2DEB *srcA;   // +0x34
	cIGZPieCanvasA_009B2DEB *srcB;   // +0x38
	cRZRect box;            // +0x3C
	int32_t minX, minY, maxX, maxY;   // +0x4C
	int32_t tail;           // +0x5C
};

#pragma code_seg(".text$009B2DEB")
void cPieIfaceR_009B2DEB::PointOnArc(float angle, cRZPoint *center, cRZPoint *out)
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
