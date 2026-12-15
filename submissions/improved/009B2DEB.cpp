// flags: o1
// near misses moved out of f38_a.cpp
// flags: o1
// Loose members of the cGZWinPie family (names inferred): angle/point helpers
// of the interface at +0x22C, derived getters, SetRect08 of the 0xADEDE0 class.
#include <stddef.h>
#include "gzcom.h"

struct cRZPoint { int32_t x, y; };
struct cRZRect
{
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};

#include <math.h>
extern const float gFloatMin;   // 0x00A81054
extern float gScaleDeg;         // 0x00ADDE38

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

class cIGZPieCanvasA : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flag) = 0;     // 6
	virtual void Unlock(uint32_t flag) = 0;   // 7
	virtual void Unused08() = 0;
	virtual int32_t GetWidth() = 0;    // 9
	virtual int32_t GetHeight() = 0;   // 10
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual int32_t GetPixel(int32_t x, int32_t y) = 0;   // 21
};

// the interface at +0x22C of the 0xADEEC0 class; its members start at +4
class cPieIfaceR
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
	virtual void S05(); virtual void S06();
	virtual void Angle(float a, cRZPoint *center, cRZPoint *out);   // 7
	void SetSources(cIGZPieCanvasA *a, cIGZPieCanvasA *b);   // 0x009B2C77
	void PointOnArc(float a, cRZPoint *center, cRZPoint *out);   // 0x009B2DEB
	void Interpolate(float a, float b, cRZPoint *out);   // 0x009B2F12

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
	angle = angle * 6.2831855f;
	center->x = (box.right + box.left) / 2;
	angle = angle + 1.5707964f;
	center->y = (box.bottom + box.top) / 2;
	if (mode == 0)
	{
		int32_t width = box.right - box.left;
		float dx = cos(angle) * width * 0.5f;
		int32_t height = box.bottom - box.top;
		float dy = sin(angle) * height * 0.5f;
		out->x = (int32_t)dx + center->x;
		out->y = center->y - (int32_t)dy;
	}
	else if (mode == 1)
	{
		int32_t width = box.right - box.left;
		float dx = cos(angle) * width * 0.5f;
		int32_t width2 = box.right - box.left;
		float dy = sin(angle) * width2 * 0.5f;
		out->x = (int32_t)dx + center->x;
		out->y = center->y - (int32_t)(dy * ((float)(box.bottom - box.top) / (box.right - box.left)));
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009B2DEB
