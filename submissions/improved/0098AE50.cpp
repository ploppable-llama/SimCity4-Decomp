// NEAR MISS 0x98AE50 (DirectDraw video-memory query): same calls, but cl puts the shared failure exit after the create call instead of before it, and omits the first store of the zeroed DDSCAPS2
// cursor position of the graphic system's window (names inferred)
#include <windows.h>
#include <string.h>
typedef unsigned int uint32_t;

namespace nSGLDX7
{
struct DDSCAPS2Stub { uint32_t caps, caps2, caps3, caps4; };

class IDirectDraw7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall Compact() = 0;
	virtual long __stdcall CreateClipper(uint32_t, void **, void *) = 0;
	virtual long __stdcall CreatePalette(uint32_t, void *, void **, void *) = 0;
	virtual long __stdcall CreateSurface(void *, void **, void *) = 0;
	virtual long __stdcall DuplicateSurface(void *, void **) = 0;
	virtual long __stdcall EnumDisplayModes(uint32_t, void *, void *, void *) = 0;
	virtual long __stdcall EnumSurfaces(uint32_t, void *, void *, void *) = 0;
	virtual long __stdcall FlipToGDISurface() = 0;
	virtual long __stdcall GetCaps(void *, void *) = 0;
	virtual long __stdcall GetDisplayMode(void *) = 0;
	virtual long __stdcall GetFourCCCodes(uint32_t *, uint32_t *) = 0;
	virtual long __stdcall GetGDISurface(void **) = 0;
	virtual long __stdcall GetMonitorFrequency(uint32_t *) = 0;
	virtual long __stdcall GetScanLine(uint32_t *) = 0;
	virtual long __stdcall GetVerticalBlankStatus(int *) = 0;
	virtual long __stdcall Initialize(void *) = 0;
	virtual long __stdcall RestoreDisplayMode() = 0;
	virtual long __stdcall SetCooperativeLevel(void *, uint32_t) = 0;
	virtual long __stdcall SetDisplayMode(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual long __stdcall WaitForVerticalBlank(uint32_t, void *) = 0;
	virtual long __stdcall GetAvailableVidMem(DDSCAPS2Stub *, uint32_t *, uint32_t *) = 0;
};
typedef long (__stdcall *PFNDIRECTDRAWCREATEEX)(void *guid, void **dd, const void *iid, void *outer);
extern const char kIIDDirectDraw7[16];   // 0x00AED0C0

// total or free video memory (0x1000000 when DirectDraw is not available)
#pragma code_seg(".text$0098AE50")
uint32_t __stdcall QueryVideoMemory(uint32_t type, bool wantFree)
{
	HMODULE library = LoadLibraryA("DDRAW.DLL");
	if (!library)
		goto fail;
	PFNDIRECTDRAWCREATEEX create = (PFNDIRECTDRAWCREATEEX)GetProcAddress(library, "DirectDrawCreateEx");
	if (create)
		goto ok;
release:
	FreeLibrary(library);
fail:
	return 0x1000000;
ok:
	IDirectDraw7 *dd;
	if (create(0, (void **)&dd, kIIDDirectDraw7, 0) < 0)
		goto release;
	uint32_t total, avail;
	DDSCAPS2Stub caps;
	memset(&caps, 0, sizeof(caps));
	caps.caps = 0x10005000;
	long hr = dd->GetAvailableVidMem(&caps, &total, &avail);
	dd->Release();
	FreeLibrary(library);
	if (hr < 0)
		goto fail;
	return wantFree ? avail : total;
}
}  // namespace nSGLDX7
#pragma code_seg()
// submitted: noratheexplora
// improves: 0098AE50
