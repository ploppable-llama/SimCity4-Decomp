//@@block 00564570
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <string>

#define V4_00564570(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

// +0x00 type, +0x04 group, +0x08 instance
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIGZVariant
{
public:
	V4_00564570(0)
	virtual uint32_t GetCount();                    // +0x10
	virtual void vfn_0x14_00564570(); virtual void vfn_0x18_00564570(); virtual void vfn_0x1c_00564570();
	V4_00564570(2) V4_00564570(3) V4_00564570(4) V4_00564570(5) V4_00564570(6) V4_00564570(7) V4_00564570(8) V4_00564570(9) V4_00564570(a) V4_00564570(b) V4_00564570(c) V4_00564570(d) V4_00564570(e) V4_00564570(f)
	V4_00564570(10) V4_00564570(11) V4_00564570(12) V4_00564570(13) V4_00564570(14) V4_00564570(15) V4_00564570(16) V4_00564570(17) V4_00564570(18)
	virtual void vfn_0x190_00564570(); virtual void vfn_0x194_00564570(); virtual void vfn_0x198_00564570();
	virtual const uint32_t *RefUint32();       // +0x19c
};

class cISCProperty_00564570
{
public:
	V4_00564570(0) virtual void vfn_0x10_00564570();
	virtual cIGZVariant *GetPropertyValue();        // +0x14
};

class cISCPropertyHolder_00564570
{
public:
	V4_00564570(0) V4_00564570(1) virtual void vfn_0x20();
	virtual cISCProperty_00564570 *GetProperty(uint32_t id); // +0x24
};

class cISCResExemplar_00564570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00564570();
	virtual void vfn_0x10_00564570(); virtual void vfn_0x14_00564570(); virtual void vfn_0x18_00564570();
	virtual cISCPropertyHolder_00564570 *AsISCPropertyHolder();   // +0x1c
};

class cIGZPersistResourceManager_00564570 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **object, uint32_t, void *);   // +0x0c
};
extern cIGZPersistResourceManager_00564570 *gResourceManager_00564570;   // 0x00B43CA8

class cIGZBuffer : public cIGZUnknown
{
};

// interface at +0x2c of the input control, handed to the windows it creates
class cIGZWinProc_00564570
{
public:
	virtual void vfn_0x00_00564570();
};

// interface 0x0bcbf1df of the buttons
class cIGZWinBitmapPart_00564570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00564570();
	virtual void SetImage(cIGZBuffer *image);             // +0x10
	virtual void vfn_0x14_00564570();
	virtual void SetValue(uint32_t value);          // +0x18
};

// interface 0xca318385
class cViewColorSink_00564570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00564570(); V4_00564570(1)
	virtual void vfn_0x20(int, int);                // +0x20
};

// interface 0x5386d516
class cIGZWinGen_00564570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00564570();
	virtual void vfn_0x10_00564570(); virtual void vfn_0x14_00564570(); virtual void vfn_0x18_00564570();
	virtual void SetWinProc(cIGZWinProc_00564570 *proc);     // +0x1c
};

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00564570(); V4_00564570(1) V4_00564570(2) V4_00564570(3) V4_00564570(4) V4_00564570(5) V4_00564570(6) V4_00564570(7) V4_00564570(8)
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child);   // +0x90
	virtual void vfn_0x94_00564570(); virtual void vfn_0x98_00564570(); virtual void vfn_0x9c_00564570();
	virtual void vfn_0xa0_00564570();
	virtual int GetW();                             // +0xa4
	virtual int GetH();                             // +0xa8
	virtual void vfn_0xac_00564570(); V4_00564570(b) V4_00564570(c) V4_00564570(d)
	virtual void GZWinMoveTo(int x, int y);              // +0xe0
	virtual void vfn_0xe4_00564570(); virtual void vfn_0xe8_00564570(); virtual void vfn_0xec_00564570();
	V4_00564570(f) V4_00564570(10)
	virtual void vfn_0x110_00564570(); virtual void vfn_0x114_00564570();
	virtual void vfn_0x118();
};

class cISC4View3DWin_00564570 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();                    // +0x0c
	V4_00564570(1) V4_00564570(2) V4_00564570(3) V4_00564570(4) V4_00564570(5) V4_00564570(6) V4_00564570(7) V4_00564570(8) V4_00564570(9) V4_00564570(a) V4_00564570(b) V4_00564570(c) V4_00564570(d)
	virtual void vfn_0xe0(uint32_t value);          // +0xe0
};

class cSLBuffer_00564570   // reconstruction/src/game/cSLBuffer_00564570
{
public:
	cSLBuffer_00564570(uint32_t type, uint32_t group, uint32_t instance, bool, int);   // 0x00602B70
	virtual ~cSLBuffer_00564570();                                                     // 0x00602BE0
	cRZAutoRefCount<cIGZBuffer> image;   // +0x04
	uint32_t key[3];
	char pad_0x14[0x1c];
};

bool GetPropertyValue(cISCPropertyHolder_00564570 *properties, uint32_t id, uint32_t &value);   // 0x005FD480
bool CreateWindowFromScript_00564570(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t clsid, uint32_t iid, void **window);   // 0x005F9480

class cSC4ViewInputControl_00564570   // TODO(layout): only the members used here
{
public:
	virtual void vfn_0x00_00564570();
	char pad_0x04[0x18];
	cISC4View3DWin_00564570 *view;                       // +0x1c
	char pad_0x20[0xc];
};

class cSC4ViewInputControlPlayerDrive_00564570 : public cSC4ViewInputControl_00564570, public cIGZWinProc_00564570   // cIGZWinProc_00564570 at +0x2c
{
public:
	void ShowUI(uint32_t instance);

	char pad_0x30[0x74];
	cRZAutoRefCount<cIGZWin> window;            // +0xa4
	// accessors: the integrated sibling 0x00563D40 has GetWindow_00564570(); GetSecondWindow_00564570() is inferred (plain members: three operand pairs differ)
	cRZAutoRefCount<cIGZWin> &GetWindow_00564570() { return window; }
	cRZAutoRefCount<cIGZWin> secondWindow;      // +0xa8
	cRZAutoRefCount<cIGZWin> &GetSecondWindow_00564570() { return secondWindow; }
};

#pragma code_seg(".text$00564570")
void cSC4ViewInputControlPlayerDrive_00564570::ShowUI(uint32_t instance)
{
	uint32_t viewValue = 0;
	if (!GetWindow_00564570())
	{
		cGZPersistResourceKey key(0x6534284a, 0x690f693f, instance);
		{
			cRZAutoRefCount<cISCResExemplar_00564570> exemplar;
			if (gResourceManager_00564570->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
			{
				cISCPropertyHolder_00564570 *properties = exemplar->AsISCPropertyHolder();
				cGZPersistResourceKey windowKey_00564570(0, 0x96a006b0, 0);
				cGZPersistResourceKey secondKey_00564570(0, 0x96a006b0, 0x8c1a5c9f);
				GetPropertyValue(properties, 0x2be8e61b, windowKey_00564570.instance);
				GetPropertyValue(properties, 0xec1b2361, viewValue);
				CreateWindowFromScript_00564570(windowKey_00564570, view->AsIGZWin(), 0x4bcb938a, 0x22ba0121, GetWindow_00564570().AsPPVoid());
				if (GetWindow_00564570())
				{
					cISCProperty_00564570 *ids = properties->GetProperty(0x2be8e834);
					cISCProperty_00564570 *images = properties->GetProperty(0x2be8e6cb);
					cISCProperty_00564570 *values = properties->GetProperty(0xabe8e6cc);
					if (ids && images && values)
					{
						uint32_t count = ids->GetPropertyValue()->GetCount();
						for (uint32_t i = 0; i < count; i++)
						{
							uint32_t id = ids->GetPropertyValue()->RefUint32()[i];
							uint32_t image = images->GetPropertyValue()->RefUint32()[i];
							uint32_t value = values->GetPropertyValue()->RefUint32()[i];
							cRZAutoRefCount<cIGZWinBitmapPart_00564570> child;
							if (GetWindow_00564570()->GetChildAs(id, 0x0bcbf1df, child.AsPPVoid()))
							{
								cSLBuffer_00564570 buffer(0, 0x46a006b0, image, true, 0);
								child->SetImage(buffer.image);
								child->SetValue(value);
							}
						}
					}

					cRZAutoRefCount<cViewColorSink_00564570> colorSink;
					cRZAutoRefCount<cIGZWinGen_00564570> part;
					if (GetWindow_00564570()->QueryInterface(0x5386d516, part.AsPPVoid()))
						part->SetWinProc(this);
					if (GetWindow_00564570()->GetChildAs(0x0bc3b559, 0xca318385, colorSink.AsPPVoid()))
						colorSink->vfn_0x20(0x11, 0x10);
					GetWindow_00564570()->GZWinMoveTo((view->AsIGZWin()->GetW() - GetWindow_00564570()->GetW()) / 2, view->AsIGZWin()->GetH() - GetWindow_00564570()->GetH());

					CreateWindowFromScript_00564570(secondKey_00564570, view->AsIGZWin(), 0xec1a5cbf, 0x22ba0121, GetSecondWindow_00564570().AsPPVoid());
					if (GetSecondWindow_00564570())
					{
						cRZAutoRefCount<cIGZWinGen_00564570> secondPart;
						GetSecondWindow_00564570()->vfn_0x118();
						GetSecondWindow_00564570()->GZWinMoveTo((view->AsIGZWin()->GetW() - GetSecondWindow_00564570()->GetW()) / 2, view->AsIGZWin()->GetH() - GetSecondWindow_00564570()->GetH());
						if (GetSecondWindow_00564570()->QueryInterface(0x5386d516, secondPart.AsPPVoid()))
							secondPart->SetWinProc(this);
					}
				}
			}
		}
		if (viewValue)
			view->vfn_0xe0(viewValue);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
