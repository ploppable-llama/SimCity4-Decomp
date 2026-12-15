// NEAR MISS 0x98AE50 (DirectDraw video-memory query): rel 0; only the last jne (wantFree ? avail : total) goes to the shared epilogue of the failure exit instead of its own.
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

#pragma code_seg(".text$0098AE50")
uint32_t __stdcall QueryVideoMemory(uint32_t type, bool wantFree)
{
	HMODULE library = LoadLibraryA("DDRAW.DLL");
	if (library)
	{
		PFNDIRECTDRAWCREATEEX create = (PFNDIRECTDRAWCREATEEX)GetProcAddress(library, "DirectDrawCreateEx");
		if (create == NULL)
			FreeLibrary(library);
		else
		{
			IDirectDraw7 *dd;
			if (create(0, (void **)&dd, kIIDDirectDraw7, 0) < 0)
				FreeLibrary(library);
			else
			{
				uint32_t total, avail;
				DDSCAPS2Stub caps;
				memset(&caps, 0, sizeof(caps));
				caps.caps = 0x10005000;
				long hr = dd->GetAvailableVidMem(&caps, &total, &avail);
				dd->Release();
				FreeLibrary(library);
				if (hr >= 0)
					return wantFree ? avail : total;
			}
		}
	}
	return 0x1000000;
}
#pragma code_seg()
}
// submitted: noratheexplora
// improves: 0098AE50
