// flags: o1
// near misses moved out of f38_d.cpp
// flags: o1
// Loose members of the cGZWinPie family's later interfaces (the 0xADF2E8
// class): positions along the rows of a data interface (names inferred).
#include <stddef.h>
#include <vector>
#include "gzcom.h"

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

struct cRZPoint { int32_t x, y; };

struct cRZRect
{
	void Unite(const cRZRect *a, const cRZRect *b);   // 0x005DC980
	bool Contains(const cRZPoint *p) const;   // 0x0094BD38
	int32_t left, top, right, bottom;
};

class cPieTextObj : public cIGZUnknown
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
	virtual int32_t GetColor() = 0;   // 12
	virtual void Unused13() = 0;
	virtual void SetColor(int32_t c, int32_t f) = 0;   // 14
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
	virtual uint32_t Width(const char *s, int32_t n) = 0;   // 36
	virtual uint32_t Height(int32_t a, int32_t b) = 0;   // 37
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
	virtual void Unused48() = 0;
	virtual void Unused49() = 0;
	virtual void Unused50() = 0;
	virtual bool Render(int32_t dc, int32_t x, int32_t y, const char *s, int32_t n, int32_t a, int32_t b, int32_t c, int32_t d) = 0;   // 51
};

struct cPieElem36
{
	uint8_t b0;
	uint8_t pad1[3];
	int32_t i4;
	int32_t i8;
	uint8_t pad0C[0x18];
};

// the data interface (cPieDataC of GZWinPieData.cpp) with its text object at +0x20
class cPieDataCText
{
public:
	virtual void S0();
	void DrawChar(int32_t dc, const cRZPoint *pt, uint32_t idx);   // 0x009B5715
	uint8_t pad04[0x10];
	std::vector<cPieElem36> elems;   // +0x14
	cPieTextObj *text;   // +0x20
};

struct cPieElemX
{
	bool b0;
	uint8_t b1;
	uint8_t pad2[0xA];
	int32_t iC;
	int32_t i10;
	uint8_t pad14[0x14];
};

// (the window the data interface sits in: slot 43 is the line draw)
class cPieWinX : public Fill<43>
{
public:
	virtual bool Slot43(int32_t c, int32_t a, int32_t b, int32_t d, int32_t e, int32_t o, int32_t f) = 0;
};

// the data interface at +0x154 of the 0xADF2E8 class: a vector of 0x28-byte elements
class cPieDataX
{
public:
	virtual void S0();
	void DrawElem(int32_t c, const cRZRect *r, uint32_t idx);   // 0x009B4585
	void DrawChar(int32_t dc, const cRZPoint *pt, uint32_t idx);   // 0x009B447C
	uint8_t pad04[0x10];
	std::vector<cPieElemX> elems;   // +0x14
	uint8_t pad20[0x0C];
	cPieTextObj *text;   // +0x2C
};

class cPieWinV162 : public cIGZUnknown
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
	virtual void Unused37() = 0;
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
	virtual void Unused48() = 0;
	virtual void Unused49() = 0;
	virtual void Unused50() = 0;
	virtual void Unused51() = 0;
	virtual void Unused52() = 0;
	virtual void Unused53() = 0;
	virtual void Unused54() = 0;
	virtual void Unused55() = 0;
	virtual void Unused56() = 0;
	virtual void Unused57() = 0;
	virtual void Unused58() = 0;
	virtual void Unused59() = 0;
	virtual void Unused60() = 0;
	virtual void Unused61() = 0;
	virtual void Unused62() = 0;
	virtual void Unused63() = 0;
	virtual void Unused64() = 0;
	virtual void Unused65() = 0;
	virtual void Unused66() = 0;
	virtual void Unused67() = 0;
	virtual void Unused68() = 0;
	virtual void Unused69() = 0;
	virtual void Unused70() = 0;
	virtual void Unused71() = 0;
	virtual void Unused72() = 0;
	virtual void Unused73() = 0;
	virtual void Unused74() = 0;
	virtual void Unused75() = 0;
	virtual void Unused76() = 0;
	virtual void Unused77() = 0;
	virtual void Unused78() = 0;
	virtual void Unused79() = 0;
	virtual void Unused80() = 0;
	virtual void Unused81() = 0;
	virtual void Unused82() = 0;
	virtual void Unused83() = 0;
	virtual void Unused84() = 0;
	virtual void Unused85() = 0;
	virtual void Unused86() = 0;
	virtual void Unused87() = 0;
	virtual void Unused88() = 0;
	virtual void Unused89() = 0;
	virtual void Unused90() = 0;
	virtual void Unused91() = 0;
	virtual void Unused92() = 0;
	virtual void Unused93() = 0;
	virtual void Unused94() = 0;
	virtual void Unused95() = 0;
	virtual void Unused96() = 0;
	virtual void Unused97() = 0;
	virtual void Unused98() = 0;
	virtual void Unused99() = 0;
	virtual void Unused100() = 0;
	virtual void Unused101() = 0;
	virtual void Unused102() = 0;
	virtual void Unused103() = 0;
	virtual void Unused104() = 0;
	virtual void Unused105() = 0;
	virtual void Unused106() = 0;
	virtual void Unused107() = 0;
	virtual void Unused108() = 0;
	virtual void Unused109() = 0;
	virtual void Unused110() = 0;
	virtual void Unused111() = 0;
	virtual void Unused112() = 0;
	virtual void Unused113() = 0;
	virtual void Unused114() = 0;
	virtual void Unused115() = 0;
	virtual void Unused116() = 0;
	virtual void Unused117() = 0;
	virtual void Unused118() = 0;
	virtual void Unused119() = 0;
	virtual void Unused120() = 0;
	virtual void Unused121() = 0;
	virtual void Unused122() = 0;
	virtual void Unused123() = 0;
	virtual void Unused124() = 0;
	virtual void Unused125() = 0;
	virtual void Unused126() = 0;
	virtual void Unused127() = 0;
	virtual void Unused128() = 0;
	virtual void Unused129() = 0;
	virtual void Unused130() = 0;
	virtual void Unused131() = 0;
	virtual void Unused132() = 0;
	virtual void Unused133() = 0;
	virtual void Unused134() = 0;
	virtual void Unused135() = 0;
	virtual void Unused136() = 0;
	virtual void Unused137() = 0;
	virtual void Unused138() = 0;
	virtual void Unused139() = 0;
	virtual void Unused140() = 0;
	virtual void Unused141() = 0;
	virtual void Unused142() = 0;
	virtual void Unused143() = 0;
	virtual void Unused144() = 0;
	virtual void Unused145() = 0;
	virtual void Unused146() = 0;
	virtual void Unused147() = 0;
	virtual void Unused148() = 0;
	virtual void Unused149() = 0;
	virtual void Unused150() = 0;
	virtual void Unused151() = 0;
	virtual void Unused152() = 0;
	virtual void Unused153() = 0;
	virtual void Unused154() = 0;
	virtual void Unused155() = 0;
	virtual void Unused156() = 0;
	virtual void Unused157() = 0;
	virtual void Unused158() = 0;
	virtual void Unused159() = 0;
	virtual void Unused160() = 0;
	virtual void Unused161() = 0;
	virtual int32_t V162(int32_t i, float f) = 0;   // 162
};

// the interface at +0x22C of the 0xADE648 class (the f10 stand-in cPieIfaceB has the same head)
class cPieIfaceRows2
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
	virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
	virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
	virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
	virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
	virtual int32_t S24(int32_t a, int32_t b);
	bool BarRect(uint32_t col, uint32_t row, cRZRect *out);   // 0x009B4BFE
	int32_t mode;   // +4
	int32_t flag;   // +8
	std::vector<std::vector<float> > rows;   // +0xC
	uint8_t gap18[0x30 - 0x18];
	float f30;
	float f34;
};

// the data interface at +0x154 of the 0xADE648 class: rows of values; slot 27 gives
// the rectangle of one item
class cPieIfaceRows3
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
	virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
	virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
	virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
	virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
	virtual void S25(); virtual void S26();
	virtual bool ItemRect(uint32_t col, uint32_t row, cRZRect *out);   // 27
	bool ColumnBounds(uint32_t col, cRZRect *out);   // 0x009B4D9E
	int32_t mode;   // +4
	int32_t flag;   // +8
	std::vector<std::vector<float> > rows;   // +0xC
};

struct cPieSelection { int32_t pad0; int32_t row; int32_t col; };

// the cGZWinPie window of the 0xADE648 class, with its data interface at +0x154
class cPieWinHit
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
	virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
	virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
	virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
	virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
	virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
	virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34();
	virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
	virtual void S40();
	virtual void V41(int32_t v);
	bool HitTest(const cRZPoint *pt, int32_t *outId);   // 0x009B4E24
	uint8_t gap04[0x148 - 4];
	cPieSelection *selection;   // +0x148
	uint8_t gap14C[8];
	cPieIfaceRows3 data;   // +0x154
};

#define PRIM(off) (*(int32_t *)((char *)this - (0x22C - (off))))

// the interface at +0x22C of the 0xADF2E8 class
class cPieIfaceRows
{
public:
	virtual void S0();
	int32_t PositionX(uint32_t index);   // 0x009B43C6
	int32_t mode;   // +4
	std::vector<std::vector<float> > rows;   // +8
};

#pragma code_seg(".text$009B4BFE")
bool cPieIfaceRows2::BarRect(uint32_t col, uint32_t row, cRZRect *out)
{
	if (row < rows.size() && col < rows[row].size())
	{
		int32_t fl = flag == 0;
		int32_t base = S24(col, row);
		int32_t far = (int32_t)(base + f30);

		int32_t lo, hi;
		if (mode == 0)
		{
			hi = *(int32_t *)((char *)this + fl * 4 - 0x90);
			lo = hi;
			int32_t pos = hi;
			int32_t neg = hi;
			for (uint32_t k = 0; k <= col; k++)
			{
				float v = rows[row][k];
				if (v > 0.0f)
				{
					hi = pos;
					lo = pos - ((cPieWinV162 *)((char *)this - 0x22C))->V162(fl, v);
					pos = lo;
				}
				else if (v < 0.0f)
				{
					lo = neg;
					hi = neg - ((cPieWinV162 *)((char *)this - 0x22C))->V162(fl, v);
					neg = hi;
				}
			}
		}
		else if (mode == 1)
		{
			float v = rows[row][col];
			if (v > 0.0f)
			{
				hi = *(int32_t *)((char *)this + fl * 4 - 0x90);
				lo = hi - ((cPieWinV162 *)((char *)this - 0x22C))->V162(fl, v);
			}
			else
			{
				lo = *(int32_t *)((char *)this + fl * 4 - 0x90);
				hi = lo - ((cPieWinV162 *)((char *)this - 0x22C))->V162(fl, v);
			}
		}
		else
		{
			lo = col;
			hi = col;
		}
		if (flag == 0)
		{
			out->left = base;
			out->top = lo;
			out->right = far;
			out->bottom = hi;
		}
		else
		{
			out->top = base;
			out->left = lo;
			out->right = hi;
			out->bottom = far;
		}
		return true;
	}
	out->left = 0;
	out->top = 0;
	out->right = 0;
	out->bottom = 0;
	return false;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 009B4BFE
