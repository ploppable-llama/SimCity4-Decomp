#include <string.h>
#pragma intrinsic(memcmp)
struct GUID { unsigned long d1; unsigned short d2, d3; unsigned char d4[8]; };
extern "C" const GUID IID_IUnknown_aed060;
extern "C" const GUID IID_IX_aefe68;
inline bool operator==(const GUID &a, const GUID &b) { return !memcmp(&a, &b, sizeof(GUID)); }
struct IUnk {
	virtual long __stdcall QueryInterface(const GUID &riid, void **ppv);
	virtual unsigned long __stdcall AddRef();
	virtual unsigned long __stdcall Release();
};
#pragma code_seg(".text$0088B330")
long __stdcall IUnk::QueryInterface(const GUID &riid, void **ppv)
{
	if (riid == IID_IUnknown_aed060)
		goto ok;
	if (riid == IID_IX_aefe68)
		goto ok;
	return 0x80004002;
ok:
	*ppv = this;
	AddRef();
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
