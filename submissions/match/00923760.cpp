// flags: o1
// cGZClipboardManager's Win32 clipboard window object (cWin78 in dec/f78_clip.cpp):
// SetText puts a string on the system clipboard as CF_TEXT and CF_UNICODETEXT.
#include <string.h>
#include <string>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "gzcom.h"
#include "cIGZString.h"

uint32_t RZConvertText(const void *src, uint32_t srcLength, int srcEncoding,
	void *dest, uint32_t *destLength, int destEncoding);   // 0x00910E18
int __cdecl Fn940DA8();   // 0x00940DA8
int __cdecl Fn910014();   // 0x00910014

typedef std::basic_string<unsigned short> cUtf16String;

class cWin89
{
public:
	bool enabled;      // +0
	uint32_t busy;     // +4
	uint32_t f8;       // +8
	void *owner;       // +0xC
	void *hwnd;        // +0x10
	void *nextViewer;  // +0x14
	uint32_t lang;     // +0x18
	bool SetText(const cIGZString *text);   // 0x00923760
};

#pragma code_seg(".text$00923760")
bool cWin89::SetText(const cIGZString *text)
{
	bool ok = false;
	if (enabled && busy == 0)
	{
		f8++;
		if (OpenClipboard(0))
		{
			int cp = Fn940DA8();
			int sys = Fn910014();
			EmptyClipboard();
			if (cp == 0x10)
			{
				std::string mb;
				uint32_t n = text->Strlen() * 7;
				mb.resize(n, 0);
				RZConvertText(text->Data(), text->Strlen(), 0x10, &mb[0], &n, sys);
				{
					HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, n + 1);
					char *p = (char *)GlobalLock(h);
					memcpy(p, &mb[0], n);
					p[n] = 0;
					GlobalUnlock(h);
					if (!SetClipboardData(CF_TEXT, h))
						GlobalFree(h);
				}
				{
					uint32_t length = text->Strlen();
					HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, length * 2 + 2);
					unsigned short *p = (unsigned short *)GlobalLock(h);
					memcpy(p, text->Data(), length * 2);
					p[length] = 0;
					GlobalUnlock(h);
					if (!SetClipboardData(CF_UNICODETEXT, h))
						GlobalFree(h);
				}
			}
			{
				std::string mb2;
				cUtf16String w;
				uint32_t n = text->Strlen() * 7;
				uint32_t wl;
				{
					mb2.resize(n, 0);
					RZConvertText(text->Data(), text->Strlen(), cp, &mb2[0], &n, sys);
					HGLOBAL h = GlobalAlloc(GMEM_MOVEABLE, n + 1);
					char *p = (char *)GlobalLock(h);
					memcpy(p, &mb2[0], n);
					p[n] = 0;
					GlobalUnlock(h);
					if (!SetClipboardData(CF_TEXT, h))
						GlobalFree(h);
				}
				{
					wl = text->Strlen();
					w.resize(wl, 0);
					RZConvertText(text->Data(), text->Strlen(), 8, &w[0], &wl, 0x10);
					HGLOBAL h2 = GlobalAlloc(GMEM_MOVEABLE, wl * 2 + 2);
					unsigned short *wp = (unsigned short *)GlobalLock(h2);
					memcpy(wp, &w[0], wl * 2);
					wp[wl] = 0;
					GlobalUnlock(h2);
					if (!SetClipboardData(CF_UNICODETEXT, h2))
						GlobalFree(h2);
				}
			}
			CloseClipboard();
			ok = true;
		}
		f8--;
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
