#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZBufferFormat_0047B890
{
	int type, bitsPerPixel;
	cGZBufferFormat_0047B890(int t, int bits) : type(t), bitsPerPixel(bits) {}
	cGZBufferFormat_0047B890(const cGZBufferFormat_0047B890 &src) : type(src.type), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cGZBufferFormat_0047B890 format);   // 0x0c
	virtual void vfn_0x10_0047B890();
	virtual void vfn_0x14_0047B890();
	virtual void vfn_0x18_0047B890();
	virtual void vfn_0x1c_0047B890();
	virtual void vfn_0x20_0047B890();
	virtual void vfn_0x24_0047B890();
	virtual void vfn_0x28_0047B890();
	virtual void vfn_0x2c_0047B890();
	virtual void vfn_0x30_0047B890();
	virtual void vfn_0x34_0047B890();
	virtual void vfn_0x38_0047B890();
	virtual cGZBufferFormat_0047B890 GetColorType();   // 0x3c
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0047B890();
	virtual void vfn_0x10_0047B890();
	virtual void vfn_0x14_0047B890();
	virtual void vfn_0x18_0047B890();
	virtual void vfn_0x1c_0047B890();
	virtual void vfn_0x20_0047B890();
	virtual void vfn_0x24_0047B890();
	virtual void vfn_0x28_0047B890();
	virtual void vfn_0x2c_0047B890();
	virtual void vfn_0x30_0047B890();
	virtual void vfn_0x34_0047B890();
	virtual void vfn_0x38_0047B890();
	virtual void vfn_0x3c_0047B890();
	virtual void vfn_0x40_0047B890();
	virtual void vfn_0x44_0047B890();
	virtual void vfn_0x48_0047B890();
	virtual void vfn_0x4c_0047B890();
	virtual void vfn_0x50_0047B890();
	virtual void vfn_0x54_0047B890();
	virtual void vfn_0x58_0047B890();
	virtual void vfn_0x5c_0047B890();
	virtual void vfn_0x60_0047B890();
	virtual void vfn_0x64_0047B890();
	virtual void vfn_0x68_0047B890();
	virtual void vfn_0x6c_0047B890();
	virtual void vfn_0x70_0047B890();
	virtual void vfn_0x74_0047B890();
	virtual void vfn_0x78_0047B890();
	virtual void vfn_0x7c_0047B890();
	virtual void vfn_0x80_0047B890();
	virtual void vfn_0x84_0047B890();
	virtual void vfn_0x88_0047B890();
	virtual void vfn_0x8c_0047B890();
	virtual void vfn_0x90_0047B890();
	virtual void vfn_0x94_0047B890();
	virtual void vfn_0x98_0047B890();
	virtual void vfn_0x9c_0047B890();
	virtual void vfn_0xa0_0047B890();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
	virtual void vfn_0xac_0047B890();
	virtual void vfn_0xb0_0047B890();
	virtual void vfn_0xb4_0047B890();
	virtual void vfn_0xb8_0047B890();
	virtual void vfn_0xbc_0047B890();
	virtual void vfn_0xc0_0047B890();
	virtual void vfn_0xc4_0047B890();
	virtual void vfn_0xc8_0047B890();
	virtual void vfn_0xcc_0047B890();
	virtual void vfn_0xd0_0047B890();
	virtual void vfn_0xd4_0047B890();
	virtual void vfn_0xd8_0047B890();
	virtual void vfn_0xdc_0047B890();
	virtual void vfn_0xe0_0047B890();
	virtual void vfn_0xe4_0047B890();
	virtual void vfn_0xe8_0047B890();
	virtual void vfn_0xec_0047B890();
	virtual void vfn_0xf0_0047B890();
	virtual void vfn_0xf4_0047B890();
	virtual void vfn_0xf8_0047B890();
	virtual void vfn_0xfc_0047B890();
	virtual void vfn_0x100_0047B890();
	virtual void vfn_0x104_0047B890();
	virtual void vfn_0x108_0047B890();
	virtual void vfn_0x10c_0047B890();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
};
class cIGZWinBMP_0047B890 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetImage(cIGZBuffer *image);   // 0x10
	virtual void vfn_0x14_0047B890();
	virtual void vfn_0x18_0047B890();
	virtual void vfn_0x1c_0047B890();
	virtual void vfn_0x20_0047B890();
	virtual void vfn_0x24_0047B890();
	virtual void vfn_0x28_0047B890();
	virtual void SetAlignment(int horizontal, int vertical);   // 0x2c
};
class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00_0047B890();
	virtual void vfn_0x04_0047B890();
	virtual void vfn_0x08_0047B890();
	virtual bool CreateBuffer(cIGZBuffer **buffer);   // 0x0c
};
class cIGZCursor : public cIGZUnknown
{
public:
	virtual void Init();   // 0x0c
};
class cIGZCursorManager
{
public:
	virtual void vfn_0x00_0047B890();
	virtual void vfn_0x04_0047B890();
	virtual void vfn_0x08_0047B890();
	virtual void vfn_0x0c_0047B890();
	virtual void vfn_0x10_0047B890();
	virtual cIGZCursor *CreateCursor(int kind, int count);   // 0x14
};
extern cIGZGraphicSystem *gGraphicSystem_0047B890;   // 0x00B43C9C
cIGZCursorManager *GetCursorManager();   // 0x00602680
void InitBlendTables_0047B890(const cGZBufferFormat_0047B890 &format);   // 0x00985D40

class cGZWinGen_0047B890
{
public:
	virtual void vfn_0x00_0047B890();
	virtual void vfn_0x04_0047B890();
	virtual void vfn_0x08_0047B890();
	virtual void vfn_0x0c_0047B890();
	virtual void vfn_0x10_0047B890();
	virtual void vfn_0x14_0047B890();
	virtual void vfn_0x18_0047B890();
	virtual void vfn_0x1c_0047B890();
	virtual void vfn_0x20_0047B890();
	virtual void vfn_0x24_0047B890();
	virtual void vfn_0x28_0047B890();
	virtual void vfn_0x2c_0047B890();
	virtual void vfn_0x30_0047B890();
	virtual void vfn_0x34_0047B890();
	virtual void vfn_0x38_0047B890();
	virtual void vfn_0x3c_0047B890();
	virtual void vfn_0x40_0047B890();
	virtual void vfn_0x44_0047B890();
	virtual void vfn_0x48_0047B890();
	virtual void vfn_0x4c_0047B890();
	virtual void vfn_0x50_0047B890();
	virtual void vfn_0x54_0047B890();
	virtual void vfn_0x58_0047B890();
	virtual void vfn_0x5c_0047B890();
	virtual void vfn_0x60_0047B890();
	virtual void vfn_0x64_0047B890();
	virtual void vfn_0x68_0047B890();
	virtual void vfn_0x6c_0047B890();
	virtual void vfn_0x70_0047B890();
	virtual void vfn_0x74_0047B890();
	virtual void vfn_0x78_0047B890();
	virtual void vfn_0x7c_0047B890();
	virtual void vfn_0x80_0047B890();
	virtual void vfn_0x84_0047B890();
	virtual void vfn_0x88_0047B890();
	virtual void vfn_0x8c_0047B890();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **object);   // 0x90
};
class cSC4WinLotConfigurationEditor_0047B890 : public cGZWinGen_0047B890
{
public:
	void PostInit();
private:
	char pad_0x04[0x134];
	cRZAutoRefCount<cIGZWinBMP_0047B890> mLotImage;     // 0x138
	cRZAutoRefCount<cIGZUnknown> mWindow_0x13c;
	char pad_0x140[0x54];
	cIGZCursor *mCursor_0x194;
	cIGZCursor *mCursor_0x198;
};

#pragma code_seg(".text$0047B890")
void cSC4WinLotConfigurationEditor_0047B890::PostInit()
{
	if (!mLotImage)
	{
		GetChildAs(0x692352b5, 0xc12cea13, mLotImage.AsPPVoid());
		mLotImage->AsIGZWin()->SetFlag(0x200000, true);
		mLotImage->SetAlignment(2, 1);

		cIGZBuffer *image = 0;
		if (gGraphicSystem_0047B890->CreateBuffer(&image))
		{
			image->Init(mLotImage->AsIGZWin()->GetW(), mLotImage->AsIGZWin()->GetH(), cGZBufferFormat_0047B890(3, 16));
			mLotImage->SetImage(image);
			InitBlendTables_0047B890(image->GetColorType());
			image->Release();
		}
	}

	cIGZWinBMP_0047B890 *child = 0;
	if (GetChildAs(0x6946da25, 0xc2afa76f, (void **)&child))
	{
		child->AsIGZWin()->SetFlag(0x200000, true);
		child->Release();
	}

	if (!mWindow_0x13c)
		GetChildAs(0x29235446, 0x212cdc1f, mWindow_0x13c.AsPPVoid());

	if (!mCursor_0x194)
	{
		mCursor_0x194 = GetCursorManager()->CreateCursor(3, 1);
		mCursor_0x194->AddRef();
		mCursor_0x194->Init();
	}
	if (!mCursor_0x198)
	{
		mCursor_0x198 = GetCursorManager()->CreateCursor(0, 1);
		mCursor_0x198->AddRef();
		mCursor_0x198->Init();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
