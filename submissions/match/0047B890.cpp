#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZBufferFormat
{
	int type, bitsPerPixel;
	cGZBufferFormat(int t, int bits) : type(t), bitsPerPixel(bits) {}
	cGZBufferFormat(const cGZBufferFormat &src) : type(src.type), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cGZBufferFormat format);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual cGZBufferFormat GetFormat();   // 0x3c
};
class cIGZWin : public cIGZUnknown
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
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
};
class cIGZWinBMP : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetImage(cIGZBuffer *image);   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void SetAlignment(int horizontal, int vertical);   // 0x2c
};
class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool CreateBuffer(cIGZBuffer **buffer);   // 0x0c
};
class cIGZCursor : public cIGZUnknown
{
public:
	virtual void Load();   // 0x0c
};
class cIGZCursorManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZCursor *CreateCursor(int kind, int count);   // 0x14
};
extern cIGZGraphicSystem *gGraphicSystem;   // 0x00B43C9C
cIGZCursorManager *GetCursorManager();   // 0x00602680
void InitBlendTables(const cGZBufferFormat &format);   // 0x00985D40

class cGZWinGen
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **object);   // 0x90
};
class cSC4WinLotConfigurationEditor : public cGZWinGen
{
public:
	void PostInit();
private:
	char pad_0x04[0x134];
	cRZAutoRefCount<cIGZWinBMP> mLotImage;     // 0x138
	cRZAutoRefCount<cIGZUnknown> mWindow_0x13c;
	char pad_0x140[0x54];
	cIGZCursor *mCursor_0x194;
	cIGZCursor *mCursor_0x198;
};

#pragma code_seg(".text$0047B890")
void cSC4WinLotConfigurationEditor::PostInit()
{
	if (!mLotImage)
	{
		GetChildAs(0x692352b5, 0xc12cea13, mLotImage.AsPPVoid());
		mLotImage->AsIGZWin()->SetFlag(0x200000, true);
		mLotImage->SetAlignment(2, 1);

		cIGZBuffer *image = 0;
		if (gGraphicSystem->CreateBuffer(&image))
		{
			image->Init(mLotImage->AsIGZWin()->GetW(), mLotImage->AsIGZWin()->GetH(), cGZBufferFormat(3, 16));
			mLotImage->SetImage(image);
			InitBlendTables(image->GetFormat());
			image->Release();
		}
	}

	cIGZWinBMP *child = 0;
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
		mCursor_0x194->Load();
	}
	if (!mCursor_0x198)
	{
		mCursor_0x198 = GetCursorManager()->CreateCursor(0, 1);
		mCursor_0x198->AddRef();
		mCursor_0x198->Load();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
