// Clean rewrite of a volatile draft that read uninitialised registers (unaff_EBX/ESI/EDI):
// real resource load, property arrays, child-window setup and window centring.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "models/GZPersistResourceKey.h"

// cSC4ViewInputControlPlayerDrive::ShowUI (Mac name). Interface layouts are
// guessed from the calls this function makes: TODO(layout).

struct cIGZVariant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetCount();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual uint32_t *RefUint32();
};

struct cISCProperty
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();
};

struct cISCPropertyHolder
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);
};

struct cISCResExemplar
{
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();
};

struct cIGZPersistResourceManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **ppv, uint32_t a, uint32_t b);
};
extern cIGZPersistResourceManager *DAT_00b43ca8;

// child windows found by id
struct cIGZWinChild
{
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void SetImage(void *image);
	virtual void vfn_0x14();
	virtual void SetId(uint32_t id);
	virtual void vfn_0x1c(void *p);
	virtual void vfn_0x20(uint32_t a, uint32_t b);
};

struct cIGZWin
{
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **ppv);
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int GetW();
	virtual int GetH();
	virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void MoveTo(int x, int y);
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118();
};

// the view the UI windows are placed in
struct cISC4ViewHost
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *GetMainWindow();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(uint32_t value);
};

// cSLBuffer (reconstruction/src/game/cSLBuffer): loads a resource on construction
struct cSLBuffer
{
	cSLBuffer(int type, int group, int instance, int d, char e);
	virtual ~cSLBuffer();
	void *data;
	char pad_0x08[0x30 - 0x08];
};

bool __cdecl GetPropertyUint32(cISCPropertyHolder *props, uint32_t id, uint32_t *value);
bool __cdecl LoadWindowScript(cGZPersistResourceKey *key, cIGZWin *parent, uint32_t clsid, uint32_t iid, cIGZWin **out);

class cSC4ViewInputControlPlayerDrive
{
public:
	void ShowUI(uint32_t instance);

	char pad_0x00[0x1c];
	cISC4ViewHost *host;
	char pad_0x20[0x2c - 0x20];
	char f2c[0xa4 - 0x2c];  // TODO(layout)
	cIGZWin *mainWin;
	cIGZWin *secondWin;
};

// layout helper (inlined): bottom-align a child window in its parent
__forceinline int BottomY(cIGZWin *child, cIGZWin *parent)
{
	return parent->GetH() - child->GetH();
}

#pragma code_seg(".text$00564570")
void cSC4ViewInputControlPlayerDrive::ShowUI(uint32_t instance)
{
	uint32_t hostValue = 0;
	if (mainWin != 0)
		return;
	{
		cGZPersistResourceKey key = { 0x6534284a, 0x690f693f, instance };
		cRZAutoRefCount<cISCResExemplar> exemplar;
		if (DAT_00b43ca8->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
		{
			cISCPropertyHolder *props = exemplar->AsISCPropertyHolder();
			cGZPersistResourceKey mainKey = { 0, 0x96a006b0, 0 };
			cGZPersistResourceKey secondKey = { 0, 0x96a006b0, 0x8c1a5c9f };
			GetPropertyUint32(props, 0x2be8e61b, &mainKey.instance);
			GetPropertyUint32(props, 0xec1b2361, &hostValue);
			if (mainWin)
			{
				cIGZWin *old = mainWin;
				mainWin = 0;
				old->Release();
			}
			LoadWindowScript(&mainKey, host->GetMainWindow(), 0x4bcb938a, 0x22ba0121, &mainWin);
			if (mainWin)
			{
				cISCProperty *ids = props->GetProperty(0x2be8e834);
				cISCProperty *images = props->GetProperty(0x2be8e6cb);
				cISCProperty *values = props->GetProperty(0xabe8e6cc);
				if (ids && images && values)
				{
					uint32_t count = ids->GetPropertyValue()->GetCount();
					for (uint32_t i = 0; i < count; ++i)
					{
						uint32_t id = ids->GetPropertyValue()->RefUint32()[i];
						uint32_t image = images->GetPropertyValue()->RefUint32()[i];
						uint32_t value = values->GetPropertyValue()->RefUint32()[i];
						cRZAutoRefCount<cIGZWinChild> child;
						if (mainWin->GetChildAs(id, 0xbcbf1df, child.AsPPVoid()))
						{
							cSLBuffer buffer(0, 0x46a006b0, image, 1, 0);
							child->SetImage(buffer.data);
							child->SetId(value);
						}
					}
				}
				cRZAutoRefCount<cIGZWinChild> button;
				cRZAutoRefCount<cIGZWinChild> mainIface;
				if (mainWin->QueryInterface(0x5386d516, mainIface.AsPPVoid()))
					mainIface->vfn_0x1c(f2c);
				if (mainWin->GetChildAs(0xbc3b559, 0xca318385, button.AsPPVoid()))
					button->vfn_0x20(0x11, 0x10);
				mainWin->MoveTo((host->GetMainWindow()->GetW() - mainWin->GetW()) / 2, BottomY(mainWin, host->GetMainWindow()));
				if (secondWin)
				{
					cIGZWin *old = secondWin;
					secondWin = 0;
					old->Release();
				}
				LoadWindowScript(&secondKey, host->GetMainWindow(), 0xec1a5cbf, 0x22ba0121, &secondWin);
				if (secondWin)
				{
					cRZAutoRefCount<cIGZWinChild> secondIface;
					secondWin->vfn_0x118();
					secondWin->MoveTo((host->GetMainWindow()->GetW() - secondWin->GetW()) / 2, BottomY(secondWin, host->GetMainWindow()));
					if (secondWin->QueryInterface(0x5386d516, secondIface.AsPPVoid()))
						secondIface->vfn_0x1c(f2c);
				}
			}
		}
	}
	if (hostValue)
		host->vfn_0xe0(hostValue);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: volatile draft read uninitialised registers (unaff_EBX/ESI/EDI) for the property arrays and windows; clean rewrite (0.296, stripped draft 0.319)
// improves: 00564570
