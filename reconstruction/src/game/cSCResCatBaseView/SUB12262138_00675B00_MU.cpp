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
	virtual void vfn_0x14_00675B00(); virtual void vfn_0x18_00675B00(); virtual void vfn_0x1c_00675B00(); virtual void vfn_0x20_00675B00();
	virtual void vfn_0x24_00675B00(); virtual void vfn_0x28_00675B00(); virtual void vfn_0x2c_00675B00(); virtual void vfn_0x30();
	virtual void vfn_0x34_00675B00();
	virtual bool ChildAdd(cIGZWin *win);                               // +0x38
	virtual void vfn_0x3c_00675B00(); virtual void vfn_0x40_00675B00(); virtual void vfn_0x44_00675B00(); virtual void vfn_0x48();
	virtual void vfn_0x4c_00675B00(); virtual void vfn_0x50_00675B00(); virtual void vfn_0x54_00675B00(); virtual void vfn_0x58_00675B00();
	virtual void vfn_0x5c_00675B00(); virtual void vfn_0x60_00675B00(); virtual void vfn_0x64_00675B00(); virtual void vfn_0x68_00675B00();
	virtual void vfn_0x6c_00675B00(); virtual void vfn_0x70_00675B00(); virtual void vfn_0x74_00675B00(); virtual void vfn_0x78_00675B00();
	virtual void vfn_0x7c_00675B00(); virtual void vfn_0x80_00675B00(); virtual void vfn_0x84_00675B00(); virtual void vfn_0x88_00675B00();
	virtual void vfn_0x8c_00675B00(); virtual void vfn_0x90_00675B00(); virtual void vfn_0x94_00675B00(); virtual void vfn_0x98_00675B00();
	virtual void vfn_0x9c_00675B00(); virtual void vfn_0xa0_00675B00();
	virtual int GetW();                                                // +0xa4
	virtual int GetH();                                                // +0xa8
	virtual void vfn_0xac_00675B00(); virtual void vfn_0xb0_00675B00(); virtual void vfn_0xb4_00675B00(); virtual void vfn_0xb8_00675B00();
	virtual void vfn_0xbc_00675B00(); virtual void vfn_0xc0_00675B00(); virtual void vfn_0xc4_00675B00(); virtual void vfn_0xc8_00675B00();
	virtual void vfn_0xcc_00675B00(); virtual void vfn_0xd0_00675B00(); virtual void vfn_0xd4_00675B00(); virtual void vfn_0xd8_00675B00();
	virtual void SetArea(int left, int top, int right, int bottom);    // +0xdc
	virtual void vfn_0xe0_00675B00(); virtual void vfn_0xe4_00675B00(); virtual void vfn_0xe8_00675B00(); virtual void vfn_0xec_00675B00();
	virtual void vfn_0xf0_00675B00(); virtual void vfn_0xf4_00675B00(); virtual void vfn_0xf8_00675B00(); virtual void vfn_0xfc_00675B00();
	virtual void vfn_0x100_00675B00(); virtual void vfn_0x104_00675B00(); virtual void vfn_0x108_00675B00(); virtual void vfn_0x10c_00675B00();
	virtual uint32_t SetFlag(uint32_t flag, bool value);               // +0x110
	virtual void vfn_0x114_00675B00(); virtual void vfn_0x118_00675B00(); virtual void vfn_0x11c_00675B00(); virtual void vfn_0x120_00675B00();
	virtual void vfn_0x124_00675B00(); virtual void vfn_0x128_00675B00(); virtual void vfn_0x12c_00675B00(); virtual void vfn_0x130_00675B00();
	virtual void vfn_0x134_00675B00(); virtual void vfn_0x138_00675B00(); virtual void vfn_0x13c_00675B00(); virtual void vfn_0x140_00675B00();
	virtual void vfn_0x144_00675B00(); virtual void vfn_0x148_00675B00(); virtual void vfn_0x14c_00675B00(); virtual void vfn_0x150_00675B00();
	virtual void vfn_0x154_00675B00(); virtual void vfn_0x158_00675B00(); virtual void vfn_0x15c_00675B00(); virtual void vfn_0x160_00675B00();
	virtual void vfn_0x164_00675B00(); virtual void vfn_0x168_00675B00(); virtual void vfn_0x16c_00675B00(); virtual void vfn_0x170_00675B00();
	virtual void vfn_0x174_00675B00(); virtual void vfn_0x178_00675B00(); virtual void vfn_0x17c_00675B00(); virtual void vfn_0x180_00675B00();
	virtual void vfn_0x184_00675B00(); virtual void vfn_0x188_00675B00(); virtual void vfn_0x18c_00675B00(); virtual void vfn_0x190_00675B00();
	virtual void vfn_0x194_00675B00(); virtual void vfn_0x198_00675B00(); virtual void vfn_0x19c_00675B00(); virtual void vfn_0x1a0_00675B00();
	virtual void vfn_0x1a4_00675B00();
	virtual void SetFillColor(uint32_t color);                         // +0x1a8
	virtual void vfn_0x1ac_00675B00();
	virtual uint32_t MakeFillColor(uint32_t red, uint32_t green, uint32_t blue);   // +0x1b0
};
class cGZWin : public cIGZWin {
public:
	bool IsInitialized();                                              // 0x0099BC31
private:
	uint8_t pad_0x04[0xd8 - 0x04];
};
// window created from class 0xC2AFA76E, interface 0xC2AFA76F
class cIGZChildControl_00675B00 : public cIGZUnknown {
public:
	virtual cIGZWin *AsIGZWin();                                       // +0x0c
	virtual void vfn_0x10_00675B00(); virtual void vfn_0x14_00675B00(); virtual void vfn_0x18_00675B00(); virtual void vfn_0x1c_00675B00();
	virtual void SetColor(uint32_t color);                             // +0x20
	virtual void vfn_0x24_00675B00(); virtual void vfn_0x28_00675B00(); virtual void vfn_0x2c_00675B00();
	virtual void vfn_0x30(uint32_t value);
	virtual void vfn_0x34_00675B00(); virtual void vfn_0x38_00675B00(); virtual void vfn_0x3c_00675B00(); virtual void vfn_0x40_00675B00();
	virtual void vfn_0x44_00675B00();
	virtual void vfn_0x48(uint32_t value);
};
class cIGZCOM : public cIGZUnknown {
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0c
};
cIGZCOM *__cdecl RZGetCOM_00675B00();                                           // 0x0090DDF1
class cSCResCatBaseView_00675B00 : public cGZWin {
public:
	virtual bool Init();
private:
	uint32_t mBlack, mDarkBlue, mWhite;                                // +0xd8
};
#pragma code_seg(".text$00675B00")
bool cSCResCatBaseView_00675B00::Init()
{
	if (IsInitialized())
		return true;
	mBlack = MakeFillColor(0, 0, 0);
	mDarkBlue = MakeFillColor(0, 0, 0x80);
	mWhite = MakeFillColor(0xff, 0xff, 0xff);
	uint32_t background = MakeFillColor(0xe0, 0xe0, 0xe0);
	uint32_t foreground = MakeFillColor(0, 0, 0);
	SetFillColor(background);
	SetFlag(0x800, false);
	SetFlag(0x10000, true);
	cIGZChildControl_00675B00 *control = 0;
	if (RZGetCOM_00675B00()->GetClassObject(0xc2afa76e, 0xc2afa76f, (void **)&control))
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
