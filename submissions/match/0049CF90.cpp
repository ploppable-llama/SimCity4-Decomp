//@@block 0049CF90
#include <vector>
#include "gzcom.h"
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
class cSC4ViewInputControl
{
public:
	cSC4ViewInputControl();
	virtual ~cSC4ViewInputControl();
	uint32_t m4, m8;
	uint32_t clsid;          // +0x0c
	uint32_t cursor;         // +0x10
	uint32_t m14[5];
};
class __declspec(novtable) cISC4ObliterateCity : public cIGZUnknown
{
public:
	virtual bool Run() = 0;
};
class cSC4ObliterateCity : public cSC4ViewInputControl, public cISC4ObliterateCity
{
public:
	cSC4ObliterateCity();
	virtual ~cSC4ObliterateCity();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Run();
	int a2c, a30, a34, a38;
	int a3c, a40;
	int a44;
	struct Opts { bool b48, b49, b4a; int a4c[10]; int a74; W_prmw<int> a78;
 Opts() { b48 = true; b49 = true; b4a = true; for (int i = 0; i < 10; i++) a4c[i] = 0; a74 = 1; a78 = 0; } } opts;
	int a7c[5];
	std::vector<int> v90;
};
#pragma code_seg(".text$0049CF90")
cSC4ObliterateCity::cSC4ObliterateCity()
	: a2c(0), a30(0), a34(0), a38(0), a44(0)
{
    clsid = 0xca58c969;
    cursor = 0xf;
}
#pragma code_seg()
// submitted: noratheexplora
