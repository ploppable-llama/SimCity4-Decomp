typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef int int32_t;
class cIGZUnknown {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZWin : public cIGZUnknown {
public:
	virtual bool DoMessage(void *message);                             // +0x0c
	virtual bool Init();                                               // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool ChildAdd(cIGZWin *win);                               // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int GetW();                                                // +0xa4
	virtual int GetH();                                                // +0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void SetArea(int left, int top, int right, int bottom);    // +0xdc
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual uint32_t SetFlag(uint32_t flag, bool value);               // +0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190();
	virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void SetFillColor(uint32_t color);                         // +0x1a8
	virtual void vfn_0x1ac();
	virtual uint32_t MakeColor(uint32_t red, uint32_t green, uint32_t blue);   // +0x1b0
};
class cGZWin : public cIGZWin {
public:
	bool IsInitialized();                                              // 0x0099BC31
private:
	uint8_t pad_0x04[0xd8 - 0x04];
};
// window created from class 0xC2AFA76E, interface 0xC2AFA76F
class cIGZChildControl : public cIGZUnknown {
public:
	virtual cIGZWin *AsIGZWin();                                       // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetColor(uint32_t color);                             // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(uint32_t value);
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48(uint32_t value);
};
class cIGZCOM : public cIGZUnknown {
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0c
};
cIGZCOM *__cdecl RZGetCOM();                                           // 0x0090DDF1
class cSCResCatBaseView : public cGZWin {
public:
	virtual bool Init();
private:
	uint32_t mBlack, mDarkBlue, mWhite;                                // +0xd8
};
#pragma code_seg(".text$00675B00")
bool cSCResCatBaseView::Init()
{
	if (IsInitialized())
		return true;
	mBlack = MakeColor(0, 0, 0);
	mDarkBlue = MakeColor(0, 0, 0x80);
	mWhite = MakeColor(0xff, 0xff, 0xff);
	uint32_t background = MakeColor(0xe0, 0xe0, 0xe0);
	uint32_t foreground = MakeColor(0, 0, 0);
	SetFillColor(background);
	SetFlag(0x800, false);
	SetFlag(0x10000, true);
	cIGZChildControl *control = 0;
	if (RZGetCOM()->GetClassObject(0xc2afa76e, 0xc2afa76f, (void **)&control))
	{
		cIGZWin *win = control->AsIGZWin();
		win->SetArea(0, 0, GetW(), GetH());
		win->SetFillColor(background);
		win->SetFlag(0x800, false);
		control->SetColor((uint16_t)foreground);
		control->vfn_0x48(0);
		control->vfn_0x30(0xf);
		ChildAdd(win);
		control->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
