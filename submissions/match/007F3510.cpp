// cSC4View3DWin::ProcessCheatCode (007F3510)
// The order of the case blocks decides which of the equal tails are merged; the order between the
// blocks that do not take part in that is not known.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

double RZStringToDoubleA(const char *text);   // 0x0090FC5B

class cIGZCheatArguments   // TODO(layout): only the two slots used here
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual int GetCount();                            // +0x0c
	SLOT4(1) SLOT4(2) SLOT4(3)
	virtual const cRZString &GetArgument(int index);   // +0x40
};

class cISC4ViewInputControl : public cIGZUnknown {};
class cViewInputControl0x38 : public cISC4ViewInputControl
{
public:
	cViewInputControl0x38();                           // 0x004D9E80
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x34];
};
class cViewInputControl0x88 : public cISC4ViewInputControl
{
public:
	cViewInputControl0x88();                           // 0x004BC310
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x84];
};
class cViewInputControl0x158 : public cISC4ViewInputControl
{
public:
	cViewInputControl0x158(int mode, int a, int b, int c);   // 0x004C0430
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x154];
};

class cISC4OccupantFilter : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10)
	virtual uint32_t GetType();                        // +0x14
};
class cFilterInterface0x4
{
public:
	virtual void vfn_b_0x00();
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cFilterInterface0x4
{
public:
	cSC4OccupantFilter();                              // 0x005EA080
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	int field_0x08;
};
class cViewOccupantFilter : public cSC4OccupantFilter   // vtables 0x00A88084, 0x00A8806C
{
public:
	cViewOccupantFilter() : field_0x0c(false), field_0x0d(false), field_0x0e(false) {}
	virtual uint32_t GetType();
	virtual void vfn_b_0x00();
	bool field_0x0c, field_0x0d, field_0x0e;
};
class cSC4RealisticOccupantFilter : public cViewOccupantFilter
{
public:
	cSC4RealisticOccupantFilter();                     // 0x004666C0
};

class cSC4CameraControl
{
public:
	void vfn_007CD6E0(float zoom);                          // 0x007CD6E0
};

class cSC4View3DWin
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44) SLOT(48)
	virtual void SetOccupantFilter(cISC4OccupantFilter **filter);   // +0x4c
	SLOT4(5) SLOT(60)
	virtual void AddViewInputControl(cISC4ViewInputControl *control, int mode);   // +0x64
	SLOT(68) SLOT(6c) SLOT4(7) SLOT4(8) SLOT4(9) SLOT(a0) SLOT(a4) SLOT(a8) SLOT(ac) SLOT(b0)
	virtual void ShowMessage(const char *text);        // +0xb4
	char pad_0x04[0xec];
	cSC4CameraControl *cameraControl;                  // +0xf0
	char pad_0xf4[0x30];
	bool field_0x124, field_0x125, field_0x126, field_0x127;
	char pad_0x128[0x1f8];
	cISC4OccupantFilter *occupantFilter;               // +0x320
	char pad_0x324[0x122];
	bool field_0x446;

	void vfn_007F0840(bool enable);                    // 0x007F0840
	void SetRenderProperty(const cRZString &name, const cRZString &value);   // 0x007ECDA0
	bool ProcessCheatCode(uint32_t cheat, cIGZCheatArguments *arguments);
};
#pragma code_seg(".text$007F3510")
bool cSC4View3DWin::ProcessCheatCode(uint32_t cheat, cIGZCheatArguments *arguments)
{
	switch (cheat)
	{
	case 0x88f3d4bb:
	case 0x88f3d4bc:
		if (arguments->GetCount() >= 3)
		{
			SetRenderProperty(arguments->GetArgument(1), arguments->GetArgument(2));
			return true;
		}
		if (arguments->GetCount() >= 2)
		{
			SetRenderProperty(arguments->GetArgument(1), cRZString());
			return true;
		}
		ShowMessage("Cheat code usage: renderprop <property name> [0|1] [true|false]");
		return false;
	case 0x8ab730ae:
		field_0x126 = true;
		if (arguments->GetCount() > 1)
		{
			cRZString value(arguments->GetArgument(1));
			value.MakeLower();
			if (value == "off")
				field_0x126 = false;
		}
		return true;
	case 0xca7bc5b5:
		if (arguments->GetCount() >= 2)
		{
			float zoom = (float)RZStringToDoubleA(arguments->GetArgument(1).c_str());
			if (zoom < 0.9f)
				zoom = 0.9f;
			else if (zoom > 64.0f)
				zoom = 64.0f;
			cameraControl->vfn_007CD6E0(zoom);
			return true;
		}
		break;
	case 0x6a7a276e:
	{
		cISC4OccupantFilter *current = occupantFilter;
		cRZAutoRefCount<cViewOccupantFilter> filter(new cViewOccupantFilter);
		cRZAutoRefCount<cISC4OccupantFilter> viewFilter;
		if (current->QueryInterface(0xe4fda3d4, (void **)&viewFilter.p) && viewFilter->GetType() == 0x8a7a1c2c)
		{
			cViewOccupantFilter *old = static_cast<cViewOccupantFilter *>(current);
			filter->field_0x0d = old->field_0x0d;
			filter->field_0x0c = !old->field_0x0c;
		}
		current = filter;
		SetOccupantFilter(&current);
		break;
	}
	case 0xaa7a2746:
	{
		cISC4OccupantFilter *current = occupantFilter;
		cRZAutoRefCount<cViewOccupantFilter> filter(new cSC4RealisticOccupantFilter);
		cRZAutoRefCount<cISC4OccupantFilter> viewFilter;
		if (current->QueryInterface(0xe4fda3d4, (void **)&viewFilter.p) && viewFilter->GetType() == 0x8a7a1c2c)
		{
			cViewOccupantFilter *old = static_cast<cViewOccupantFilter *>(current);
			filter->field_0x0d = !old->field_0x0d;
			filter->field_0x0e = old->field_0x0e;
			filter->field_0x0c = old->field_0x0c;
		}
		current = filter;
		SetOccupantFilter(&current);
		break;
	}
	case 0x8973a69c:
	{
		cRZAutoRefCount<cISC4ViewInputControl> control(new cViewInputControl0x88);
		AddViewInputControl(control, 2);
		return true;
	}
	case 0x4ac096c6:
	{
		cRZAutoRefCount<cISC4ViewInputControl> control(new cViewInputControl0x158(0, 0, 0, 0));
		AddViewInputControl(control, 2);
		return true;
	}
	case 0x4ac096ca:
	{
		cRZAutoRefCount<cISC4ViewInputControl> control(new cViewInputControl0x158(1, 0, 0, 0));
		AddViewInputControl(control, 2);
		return true;
	}
	case 0x0bfd8064:
	{
		cRZAutoRefCount<cISC4ViewInputControl> control(new cViewInputControl0x38);
		AddViewInputControl(control, 2);
		return true;
	}
	case 0x6976afa0:
		vfn_007F0840(true);
		return true;
	case 0x4a82253e:
		field_0x446 = true;
		return true;
	case 0x4a972f37:
		field_0x124 = true;
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
