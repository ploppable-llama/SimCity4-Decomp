// flags: o1
// Ticker window accessors and setters (class name inferred). The object at
// this-0xD8 is the outer window; its slot at +0x170 (Vx92 here) is called with no arguments.
#include <stddef.h>
#include "gzcom.h"

class cTickSubH5
{
public:
	void Set(uint32_t v);   // 0x005447B0 (called on the member at +0x1C/+0x20/+0x24)
};

class cTickOuterH5
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	virtual void s34();
	virtual void s35();
	virtual void s36();
	virtual void s37();
	virtual void s38();
	virtual void s39();
	virtual void s40();
	virtual void s41();
	virtual void s42();
	virtual void s43();
	virtual void s44();
	virtual void s45();
	virtual void s46();
	virtual void s47();
	virtual void s48();
	virtual void s49();
	virtual void s50();
	virtual void s51();
	virtual void s52();
	virtual void s53();
	virtual void s54();
	virtual void s55();
	virtual void s56();
	virtual void s57();
	virtual void s58();
	virtual void s59();
	virtual void s60();
	virtual void s61();
	virtual void s62();
	virtual void s63();
	virtual void s64();
	virtual void s65();
	virtual void s66();
	virtual void s67();
	virtual void s68();
	virtual void s69();
	virtual void s70();
	virtual void s71();
	virtual void s72();
	virtual void s73();
	virtual void s74();
	virtual void s75();
	virtual void s76();
	virtual void s77();
	virtual void s78();
	virtual void s79();
	virtual void s80();
	virtual void s81();
	virtual void s82();
	virtual void s83();
	virtual void s84();
	virtual void s85();
	virtual void s86();
	virtual void s87();
	virtual void s88();
	virtual void s89();
	virtual void s90();
	virtual void s91();
	virtual void s92();
	void Clear80AD();   // 0x009D80AD
};

class cTickerH5
{
public:
	virtual void Vx0();
	virtual void Vx1();
	virtual void Vx2();
	virtual void Vx3();
	virtual void Vx4();
	virtual void Vx5();
	virtual void Vx6(uint32_t a, uint32_t b);
	virtual void Vx7();
	virtual void Vx8();
	virtual void Vx9();
	virtual void Vx10();
	virtual void Vx11();
	virtual void Vx12();
	virtual void Vx13();
	virtual void Vx14();
	virtual void Vx15();
	virtual void Vx16();
	virtual void Vx17();
	virtual void Vx18();
	virtual void Vx19();
	virtual void Vx20();
	virtual void Vx21();
	virtual void Vx22();
	virtual void Vx23();
	virtual void Vx24();
	virtual void Vx25();
	virtual void Vx26();
	virtual void Vx27();
	virtual void Vx28();
	virtual void Vx29();
	virtual void Vx30();
	virtual void Vx31();
	virtual void Vx32();
	virtual void Vx33();
	virtual void Vx34();
	virtual void Vx35();
	virtual void Vx36();
	virtual void Vx37();
	virtual void Vx38();
	virtual void Vx39();
	virtual void Vx40();
	virtual void Vx41();
	virtual void Vx42();
	virtual void Vx43();
	virtual void Vx44();
	virtual void Vx45();
	virtual void Vx46();
	virtual void Vx47();
	virtual void Vx48();
	virtual void Vx49();
	virtual void Vx50();
	virtual void Vx51();
	virtual void Vx52();
	virtual void Vx53();
	virtual void Vx54();
	virtual void Vx55();
	virtual void Vx56();
	virtual void Vx57();
	virtual void Vx58();
	virtual void Vx59();
	virtual void Vx60();
	virtual void Vx61();
	virtual void Vx62();
	virtual void Vx63();
	virtual void Vx64();
	virtual void Vx65();
	virtual void Vx66();
	virtual void Vx67();
	virtual void Vx68();
	virtual void Vx69();
	virtual void Vx70();
	virtual void Vx71();
	virtual void Vx72();
	virtual void Vx73();
	virtual void Vx74();
	virtual void Vx75();
	virtual void Vx76();
	virtual void Vx77();
	virtual void Vx78();
	virtual void Vx79();
	virtual void Vx80();
	virtual void Vx81();
	virtual void Vx82();
	virtual void Vx83();
	virtual void Vx84();
	virtual void Vx85();
	virtual void Vx86();
	virtual void Vx87();
	virtual void Vx88();
	virtual void Vx89();
	virtual void Vx90();
	virtual void Vx91();
	virtual void Vx92();
	bool Q99BE0A();   // 0x0099BE0A
	void Q99BE1E();   // 0x0099BE1E
	bool GZOnMouseExit(uint32_t unused);   // 0x009D7EF3
	bool Set7E75(uint32_t v);   // 0x009D7E75
	bool Set7EA6(uint32_t v);   // 0x009D7EA6
	bool Set848E(int32_t v);   // 0x009D848E
	bool Set1C(uint32_t v);    // 0x009D8512
	bool Set20(uint32_t v);    // 0x009D853D
	bool Set24(uint32_t v);    // 0x009D8568
	bool GetPair3C(uint32_t *out);   // 0x009D8593
protected:
	uint32_t f04;
	uint32_t f08;
	uint32_t f0C;
	uint32_t f10, f14, f18;
	uint32_t f1C;
	uint32_t f20;
	uint32_t f24;
	char pad_0x28[0x3C - 0x28];
	uint32_t f3C;
	uint32_t f40;
	char pad_0x44[0x50 - 0x44];
	uint8_t flags50;
	char pad_0x51[0x12A - 0x51];
	uint8_t f12A;
	uint8_t f12B;
	cTickOuterH5 *Outer() { return (cTickOuterH5 *)((char *)this - 0xD8); }
};

#pragma code_seg(".text$009D7E75")
bool cTickerH5::Set7E75(uint32_t v)
{
	if (f08 != v)
	{
		f08 = v;
		Vx6(f04, 1);
		flags50 |= 2;
		Outer()->s92();
	}
	return true;
}
#pragma code_seg(".text$009D7EA6")
bool cTickerH5::Set7EA6(uint32_t v)
{
	if (f0C != v)
	{
		f0C = v;
		Vx6(f04, 1);
		flags50 |= 2;
		Outer()->s92();
	}
	return true;
}
#pragma code_seg(".text$009D848E")
bool cTickerH5::Set848E(int32_t v)
{
	int32_t zero = 0;
	int32_t *pv = v > 0 ? &v : &zero;
	int32_t x = *pv;
	if (f10 != (uint32_t)x)
	{
		f10 = x;
		Vx6(f04, 1);
		flags50 |= 2;
		Outer()->s92();
	}
	return true;
}
#pragma code_seg(".text$009D8512")
bool cTickerH5::Set1C(uint32_t v)
{
	flags50 |= 3;
	reinterpret_cast<cTickSubH5 *>(&f1C)->Set(v);
	Outer()->s92();
	return true;
}
#pragma code_seg(".text$009D853D")
bool cTickerH5::Set20(uint32_t v)
{
	flags50 |= 3;
	reinterpret_cast<cTickSubH5 *>(&f20)->Set(v);
	Outer()->s92();
	return true;
}
#pragma code_seg(".text$009D8568")
bool cTickerH5::Set24(uint32_t v)
{
	flags50 |= 3;
	reinterpret_cast<cTickSubH5 *>(&f24)->Set(v);
	Outer()->s92();
	return true;
}
#pragma code_seg(".text$009D8593")
bool cTickerH5::GetPair3C(uint32_t *o)
{
	if (flags50 & 1)
		Outer()->Clear80AD();
	o[0] = f3C;
	o[1] = f40;
	return true;
}
#pragma code_seg(".text$009D7EF3")
bool cTickerH5::GZOnMouseExit(uint32_t unused)
{
	if (!Q99BE0A())
	{
		if (f12A)
		{
			f12A = 0;
			Vx92();
		}
	}
	return false;
}
#pragma code_seg()
