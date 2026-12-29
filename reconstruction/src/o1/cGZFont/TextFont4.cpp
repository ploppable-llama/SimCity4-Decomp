// flags: o1
// Small accessors of the font objects (inferred names).
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cFontLike : Fill<35>
{
	virtual uint32_t LineHeight() = 0;   // slot 35
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual uint32_t v38() = 0;          // slot 38
	uint32_t GetSizeBelowBaseline();
};

#pragma code_seg(".text$00896702")
uint32_t cFontLike::GetSizeBelowBaseline()
{
	return LineHeight() - v38();
}

struct cSizeTiers
{
	char pad_0xad[0x38];
	uint32_t size;
	int Tier16();
	int Tier24();
};

#pragma code_seg(".text$00896618")
int cSizeTiers::Tier16()
{
	if (size < 0x10)
		return 1;
	if (size < 0x1a)
		return 2;
	return size < 0x24 ? 3 : 4;
}

#pragma code_seg(".text$00896636")
int cSizeTiers::Tier24()
{
	if (size < 0x18)
		return 1;
	if (size < 0x30)
		return 2;
	return size < 0x48 ? 3 : 4;
}

struct cModeBuf
{
	char pad_0xad[0x4c];
	int mode;
	char pad_0x50[0x104 - 0x50];
	char a[0x2c];
	char b[1];
	void *Pick();
};

#pragma code_seg(".text$008962C4")
void *cModeBuf::Pick()
{
	return mode == 1 ? (void *)a : (void *)b;
}
#pragma code_seg()
