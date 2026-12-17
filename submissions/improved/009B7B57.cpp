// flags: o1
// Measurements of the cGZWinPie window (names inferred): the rectangle the plot
// area leaves inside the window, from the labels and axis texts.
#include <stddef.h>
#include "gzcom.h"
#include "cRZString.h"

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

struct cRZRect { int32_t left, top, right, bottom; };

class cPieMeasureObj : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual int32_t Height(int32_t a, int32_t b) = 0;   // 37
	virtual void Unused38() = 0;
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual void Unused42() = 0;
	virtual void Unused43() = 0;
	virtual void Unused44() = 0;
	virtual void Unused45() = 0;
	virtual void Unused46() = 0;
	virtual void Unused47() = 0;
	virtual int32_t WidthOf(const char *s, int32_t n) = 0;   // 48
};

#define F(T, off) (*(T *)((char *)this + (off)))
#define P(T, off) ((T *)((char *)this + (off)))

// the cGZWinPie window; its virtual slots 41 and 42 give the window size
class cPieMeasure : public Fill<41>
{
public:
	virtual int32_t GetWidthA4();    // 41
	virtual int32_t GetHeightA8();   // 42
	void V172(cRZRect *rect);                  // 0x009B799D
	void V173(int32_t i, cRZRect *rect);       // 0x009B7B57
};


#pragma code_seg(".text$009B7B57")
void cPieMeasure::V173(int32_t i, cRZRect *rect)
{
	register int32_t d;
	int32_t a, b, c;
	if (P(bool, 0x14D)[i])
		a = P(int32_t, 0x180)[i];
	else
		a = 0;
	if (P(bool, 0x155)[i])
	{
		if (P(cPieMeasureObj *, 0x204)[i])
		{
			if (i == 0)
				b = P(cPieMeasureObj *, 0x204)[0]->Height(0, 0);
			else
			{
				char fmt[] = "%._f";
				cRZString s;
				fmt[2] = P(uint8_t, 0x17C)[i] + '0';
				RZStringSprintf(&s, fmt, (double)P(float, 0x164)[i]);
				b = P(cPieMeasureObj *, 0x204)[i]->WidthOf(s.c_str(), s.size());
			}
		}
		else
			b = 0x10;
	}
	else
		b = 0;
	char **sp = &F(char *, 0x1A8 + i * 20);
	if (sp[1] - sp[0] != 0)
	{
		if (P(cPieMeasureObj *, 0x1F4)[i])
		{
			c = P(cPieMeasureObj *, 0x1F4)[i]->Height(0, 0);
			d = P(cPieMeasureObj *, 0x1F4)[i]->WidthOf(sp[0], sp[1] - sp[0]);
		}
		else
		{
			cRZRect &r = F(cRZRect, 0xE0);
			d = r.right - r.left;
			c = 0x10;
		}
	}
	else
	{
		d = 0;
		c = 0;
	}
	if (i == 0)
	{
		int32_t bottom = F(int32_t, 0xEC) + c + b + a;
		int32_t left0 = F(int32_t, 0xE0);
		int32_t half = d / 2;
		int32_t right = (F(int32_t, 0xE8) - F(int32_t, 0xE0)) / 2 + half + left0 + 1;
		int32_t top = F(int32_t, 0xEC) + b + a;
		int32_t left = (F(int32_t, 0xE8) - left0) / 2 - half + left0;
		rect->top = top;
		rect->left = left;
		rect->right = right;
		rect->bottom = bottom;
	}
	else if (i == 1)
	{
		int32_t left, right, bottom;
		int32_t mode = F(int32_t, 0x218);
		if (mode != 0 && mode != 2)
		{
			bottom = (F(int32_t, 0xEC) - F(int32_t, 0xE4)) / 2 + d / 2 + F(int32_t, 0xE4) + 1;
			rect->top = (F(int32_t, 0xEC) - F(int32_t, 0xE4)) / 2 - d / 2 + F(int32_t, 0xE4);
			right = F(int32_t, 0xE0);
			left = F(int32_t, 0xE0) - c;
		}
		else
		{
			bottom = (F(int32_t, 0xEC) - F(int32_t, 0xE4)) / 2 + c / 2 + F(int32_t, 0xE4) + 1;
			rect->top = (F(int32_t, 0xEC) - F(int32_t, 0xE4)) / 2 - c / 2 + F(int32_t, 0xE4);
			right = F(int32_t, 0xE0);
			left = F(int32_t, 0xE0) - d;
		}
		right -= b;
		left -= b;
		right -= a;
		left -= a;
		rect->right = right;
		rect->left = left;
		rect->bottom = bottom;
	}
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009B7B57
