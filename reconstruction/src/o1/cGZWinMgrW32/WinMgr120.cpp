// flags: o1
// The window manager's service hookup and message forwarding (class name
// inferred; the object at +0x1D4 takes a packed variant with a slot-19 call).
#include <stddef.h>
#include "gzcom.h"

struct cWmVar120
{
	cWmVar120();   // 0x009166D4
	~cWmVar120();   // 0x00915EB5
	void Set(const void *data, int count);   // 0x00915014
	char b[0x14];
};

class cWmSink120 : public cIGZUnknown
{
public:
	virtual void s3(); virtual void s4();
	virtual void Reg(void *p, uint32_t id);   // slot 5
	virtual void Unreg(void *p, uint32_t id);   // slot 6
	virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10();
	virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
	virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18();
	virtual bool Send(cWmVar120 *v);   // slot 19
};
class cWmQ120 : public cIGZUnknown
{
public:
	virtual cWmSink120 *GetSink();   // slot 3
};
class cWmGfx120 : public cIGZUnknown
{
public:
	virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6();
	virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10();
	virtual void g11(); virtual void g12(); virtual void g13();
	virtual cIGZUnknown *GetOwner();   // slot 14
};
class cWmOwner120 : public cIGZUnknown
{
public:
	virtual void s3(); virtual void s4();
	virtual void *GetWnd();   // slot 5
};

class cIGZGraphicSystem;
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	T *operator->() const { return srv; }
protected:
	T *srv;
};
// (the graphic system pointer: constructor 0x00449560, destructor 0x004495C0)
typedef cRZSysServPtrGame<cWmGfx120, 0x0073283C, 0xC416025C> cWmGfxPtr120;

class cIGZFramework120 : public cIGZUnknown {};
cIGZFramework120 *RZGetFramework120();   // 0x008793EC

struct cWmPoint120 { int32_t x, y; };
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void *hwnd, cWmPoint120 *pt);   // 0x00A80518
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int x, int y);   // 0x00A8051C

uint32_t __cdecl Fn9DA6EB(uint32_t v);   // 0x009DA6EB
uint32_t __cdecl Fn9DA71A(uint32_t v);   // 0x009DA71A

class cWinMgr120
{
public:
	bool Post9DA90E(uint32_t kind, uint32_t arg, uint32_t extra);   // 0x009DA90E
	bool Shutdown();   // 0x009DA7A1
	void SetCursorPos9DA9A4(int32_t x, int32_t y);   // 0x009DA9A4
	bool Init();   // 0x009DAA1C
	void Init9DB1BC();   // 0x009DB1BC
	void Shut9DB279();   // 0x009DB279
protected:
	char pad_0xad0[0x28];
	bool inited;   // +0x28
	char pad_0x29[0x168 - 0x29];
	int32_t curX, curY;   // +0x168
	char pad_0x170[0x1B8 - 0x170];
	uint32_t key1B8[2];
	uint32_t key1C0[2];
	uint32_t key1C8[2];
	cIGZUnknown *obj1D0;
	cWmSink120 *sink;   // +0x1D4
};

#pragma code_seg(".text$009DA90E")
bool cWinMgr120::Post9DA90E(uint32_t kind, uint32_t arg, uint32_t extra)
{
	bool result = false;
	cWmVar120 v;
	uint32_t a;
	if (kind >= 7 && kind <= 0xE)
		a = Fn9DA6EB(arg);
	else
		a = arg;
	uint32_t words[3];
	words[0] = Fn9DA71A(kind);
	words[2] = extra;
	words[1] = a;
	v.Set(words, 3);
	if (sink)
		result = sink->Send(&v);
	return result;
}

#pragma code_seg(".text$009DA7A1")
bool cWinMgr120::Shutdown()
{
	if (inited)
	{
		if (obj1D0)
		{
			obj1D0->Release();
			obj1D0 = 0;
		}
		if (sink)
		{
			sink->Unreg(key1B8, 0x1A10630A);
			sink->Unreg(key1C0, 0xFA0C6390);
			sink->Unreg(key1C8, 0x7A104750);
			sink->Release();
			sink = 0;
		}
		Shut9DB279();
		inited = false;
	}
	return true;
}

#pragma code_seg(".text$009DA9A4")
void cWinMgr120::SetCursorPos9DA9A4(int32_t x, int32_t y)
{
	curX = x;
	curY = y;
	cIGZFramework120 *fw = RZGetFramework120();
	cWmOwner120 *q = 0;
	if (fw && fw->QueryInterface(0x23EA70A1, (void **)&q))
	{
		void *o = q->GetWnd();
		q->Release();
		if (o)
		{
			cWmPoint120 pt;
			pt.x = x;
			pt.y = y;
			ClientToScreen(o, &pt);
			SetCursorPos(pt.x, pt.y);
		}
	}
}

#pragma code_seg(".text$009DAA1C")
bool cWinMgr120::Init()
{
	if (!inited)
	{
		Init9DB1BC();
		if (!obj1D0)
		{
			cWmGfxPtr120 gfx;
			obj1D0 = gfx->GetOwner();
			if (obj1D0)
			{
				obj1D0->AddRef();
				cWmQ120 *q = 0;
				if (obj1D0->QueryInterface(0x3AC7A210, (void **)&q))
				{
					if (!sink)
					{
						sink = q->GetSink();
						sink->AddRef();
					}
					if (sink)
					{
						sink->Reg(key1B8, 0x1A10630A);
						sink->Reg(key1C0, 0xFA0C6390);
						sink->Reg(key1C8, 0x7A104750);
					}
				}
				if (q)
					q->Release();
			}
		}
		inited = true;
	}
	return true;
}
#pragma code_seg()
