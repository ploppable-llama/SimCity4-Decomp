// flags: o1
// cGZIME (IME support of the GZ window system): the window-message filter it registers.
#include <stddef.h>
#include "gzcom.h"

extern "C" long __stdcall DefWindowProcA(void *hwnd, uint32_t msg, uint32_t wParam, long lParam);

void RZSTLFree(void *p);   // 0x0090CF63

// UTF-16 string buffer (STLport-shaped wstring of the IME code)
struct cImeWString
{
	uint16_t *begin;
	uint16_t *end;
	uint16_t *capacity;
	cImeWString(const cImeWString &other);   // 0x00918EBA
	~cImeWString() { if (begin) RZSTLFree(begin); }
};
bool ImeStringsEqual(cImeWString *a, cImeWString *b);   // 0x0099623C (cdecl)

// notification sent to the IME listener
struct cImeMessage
{
	uint32_t id;
	void *source;
	intptr_t data1;
	intptr_t data2;
};

class cIImeListener : public cIGZUnknown
{
public:
	virtual void DoMessage(cImeMessage *message) = 0;   // +0x0C
};

// a service the window asks for its scale (constructor 0x00610800, destructor 0x00610830)
class cIImeScaleService : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual int GetValue(long lParam);   // +0x30
};
struct cImeScaleServicePtr
{
	cIImeScaleService *service;
	cImeScaleServicePtr();    // 0x00610800
	~cImeScaleServicePtr();   // 0x00610830
};

// composition state (+0x34 of cGZIME)
struct cImeComposition
{
	void Reset();   // 0x009952C1
	uint8_t pad_0x0[0x0c];
	int32_t cursor;         // +0x0C
	int32_t value10;        // +0x10
	cImeWString text;       // +0x14
	uint8_t pad_0x20[0x0c];
	bool resultReady;       // +0x2C
	bool active;            // +0x2D
	uint8_t pad_0x2e[2];
};

// candidate list state (+0x64 of cGZIME)
struct cImeCandidates
{
	void Close();   // 0x00995D3D
	uint8_t pad_0x0[0x0c];
	int32_t value0C;        // +0x0C
	uint8_t pad_0x10[0x1c];
};

class cImeCore
{
public:
	virtual void vfn_0x0();
	uint8_t pad_0x4[0x28];
	cIImeListener *listener;        // +0x2C
	uint8_t pad_0x30[4];
	cImeComposition composition;    // +0x34
	cImeCandidates candidates;      // +0x64
};

class cIGZWinMessageFilter : public cIGZUnknown
{
public:
	virtual long FilterMessage(void *hwnd, uint32_t msg, uint32_t wParam, long lParam, bool *handled) = 0;
};

class cGZIME : public cImeCore, public cIGZWinMessageFilter
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual long FilterMessage(void *hwnd, uint32_t msg, uint32_t wParam, long lParam, bool *handled);

	void ReadComposition(void *hwnd, uint32_t msg, uint32_t wParam, long lParam);   // 0x00996453
	void SendChar(void *hwnd, uint32_t ch, int a, int b);                         // 0x009962D9
	void UpdateCandidates(void *hwnd, uint32_t msg, uint32_t wParam, long lParam); // 0x009968A6
};

#pragma code_seg(".text$009969DD")
long cGZIME::FilterMessage(void *hwnd, uint32_t msg, uint32_t wParam, long lParam, bool *handled)
{
	cImeMessage m;
	*handled = false;
	switch (msg)
	{
	case 0x281:   // WM_IME_SETCONTEXT
		*handled = true;
		return DefWindowProcA(hwnd, 0x281, wParam, lParam & 0x7fffffff);
	case 0x10f:   // WM_IME_COMPOSITION
	{
		int32_t oldCursor = composition.cursor;
		cImeWString &text = composition.text;
		cImeWString oldText(text);
		ReadComposition(hwnd, 0x10f, wParam, lParam);
		if (!ImeStringsEqual(&oldText, &text))
		{
			m.id = 0x2ac44c14;
			m.data1 = 0;
			m.data2 = 0;
			m.source = &composition;
			listener->DoMessage(&m);
		}
		if (oldCursor != composition.cursor)
		{
			m.id = 0x2ac44c1a;
			m.data1 = 0;
			m.data2 = 0;
			m.source = &composition;
			listener->DoMessage(&m);
		}
		if (composition.resultReady)
		{
			int count = text.end - composition.text.begin;
			for (int i = 0; i < count; i++)
				SendChar(hwnd, composition.text.begin[i], 0, 0);
			m.id = 0x2ac44c1b;
			m.data1 = 0;
			m.data2 = 0;
			m.source = &composition;
			listener->DoMessage(&m);
			composition.resultReady = false;
		}
		*handled = true;
		return 1;
	}
	case 0x10e:   // WM_IME_ENDCOMPOSITION
	{
		m.source = &composition;
		m.id = 0x2ac44c11;
		m.data2 = 0;
		m.data1 = composition.resultReady != 0;
		listener->DoMessage(&m);
		composition.Reset();
		composition.active = false;
		*handled = true;
		return 1;
	}
	case 0x10d:   // WM_IME_STARTCOMPOSITION
		if (!composition.active)
		{
			composition.Reset();
				m.source = &composition;
			composition.active = true;
			int one = 1;
			m.id = 0x2ac44c0e;
			m.data2 = 0;
			m.data1 = (intptr_t)&one;
			listener->DoMessage(&m);
		}
		*handled = true;
		return 1;
	case 0x51:    // WM_INPUTLANGCHANGE
	{
		cImeScaleServicePtr service;
		if (service.service)
		{
			int value = service.service->GetValue(lParam);
			composition.value10 = value;
			candidates.value0C = value;
		}
		return 0;
	}
	case 0x282:   // WM_IME_NOTIFY
		*handled = true;
		switch (wParam)
		{
		case 5:   // IMN_CHANGECANDIDATE
		{
			UpdateCandidates(hwnd, msg, wParam, lParam);
				cImeMessage changed;
			changed.id = 0x2ac44ed1;
			changed.source = 0;
			changed.data1 = 0;
			changed.data2 = 0;
			listener->DoMessage(&changed);
			changed.id = 0x2ac44ed8;
			changed.source = &candidates;
			listener->DoMessage(&changed);
			break;
		}
		case 4:   // IMN_CLOSECANDIDATE
		{
				m.id = 0x2ac44ed4;
			m.data1 = 0;
			m.data2 = 0;
			m.source = &candidates;
			listener->DoMessage(&m);
			candidates.Close();
			break;
		}
		case 3:   // IMN_OPENCANDIDATE
		{
			UpdateCandidates(hwnd, msg, wParam, lParam);
				m.id = 0x2ac44ed8;
			m.data1 = 0;
			m.data2 = 0;
			m.source = &candidates;
			listener->DoMessage(&m);
			break;
		}
		case 1:
			return 1;
		case 2:
			return 1;
		case 6:
			return 1;
		case 7:
			return 1;
		case 8:
			return 1;
		case 9:
			return 1;
		case 10:
			return 1;
		case 11:
			return 1;
		case 12:
			return 1;
		case 13:
			return 1;
		case 14:
			return 1;
		}
		return 1;
	case 0x284:   // WM_IME_COMPOSITIONFULL
	case 0x286:   // WM_IME_CHAR
		*handled = true;
		return 1;
	case 0x290:   // WM_IME_KEYDOWN
		return 0;
	case 0x291:   // WM_IME_KEYUP
		return 0;
	default:
		return 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009969DD
