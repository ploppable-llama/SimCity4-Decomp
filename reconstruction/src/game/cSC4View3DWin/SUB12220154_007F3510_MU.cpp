// cSC4View3DWin_007F3510::ProcessCheatCode (007F3510)
// The order of the case blocks decides which of the equal tails are merged; the order between the
// blocks that do not take part in that is not known.
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// Virtual slots without a known role are named after their vtable offset.
#define SLOT_007F3510(n) virtual void vfn_0x##n();
#define SLOT4_007F3510(n) SLOT_007F3510(n##0) SLOT_007F3510(n##4) SLOT_007F3510(n##8) SLOT_007F3510(n##c)

double RZStringToDoubleA_007F3510(const char *text);   // 0x0090FC5B

class cIGZCheatArguments_007F3510   // TODO(layout): only the two slots used here
{
public:
	SLOT_007F3510(00) SLOT_007F3510(04) SLOT_007F3510(08)
	virtual int GetCount();                            // +0x0c
	SLOT4_007F3510(1) SLOT4_007F3510(2) SLOT4_007F3510(3)
	virtual const cRZString &GetArgument(int index);   // +0x40
};

class cISC4ViewInputControl_007F3510 : public cIGZUnknown {};
class cViewInputControl0x38_007F3510 : public cISC4ViewInputControl_007F3510
{
public:
	cViewInputControl0x38_007F3510();                           // 0x004D9E80
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x34];
};
class cViewInputControl0x88_007F3510 : public cISC4ViewInputControl_007F3510
{
public:
	cViewInputControl0x88_007F3510();                           // 0x004BC310
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x84];
};
class cViewInputControl0x158_007F3510 : public cISC4ViewInputControl_007F3510
{
public:
	cViewInputControl0x158_007F3510(int mode, int a, int b, int c);   // 0x004C0430
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x154];
};

class cISC4OccupantFilter_007F3510 : public cIGZUnknown
{
public:
	SLOT_007F3510(0c) SLOT_007F3510(10)
	virtual uint32_t GetType();                        // +0x14
};
class cFilterInterface0x4_007F3510
{
public:
	virtual void vfn_b_0x00_007F3510();
};
class cSC4OccupantFilter_007F3510 : public cISC4OccupantFilter_007F3510, public cFilterInterface0x4_007F3510
{
public:
	cSC4OccupantFilter_007F3510();                              // 0x005EA080
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	int field_0x08;
};
class cViewOccupantFilter_007F3510 : public cSC4OccupantFilter_007F3510   // vtables 0x00A88084, 0x00A8806C
{
public:
	cViewOccupantFilter_007F3510() : field_0x0c(false), field_0x0d(false), field_0x0e(false) {}
	virtual uint32_t GetType();
	virtual void vfn_b_0x00_007F3510();
	bool field_0x0c, field_0x0d, field_0x0e;
};
class cSC4RealisticOccupantFilter_007F3510 : public cViewOccupantFilter_007F3510
{
public:
	cSC4RealisticOccupantFilter_007F3510();                     // 0x004666C0
};

class cSC4CameraControl_007F3510
{
public:
	void vfn_007CD6E0(float zoom);                          // 0x007CD6E0
};

class cSC4View3DWin_007F3510
{
public:
	SLOT4_007F3510(0) SLOT4_007F3510(1) SLOT4_007F3510(2) SLOT4_007F3510(3) SLOT_007F3510(40) SLOT_007F3510(44) SLOT_007F3510(48)
	virtual void SetCurrentViewFilterInfo_007F3510(cISC4OccupantFilter_007F3510 **filter);   // +0x4c
	SLOT4_007F3510(5) SLOT_007F3510(60)
	virtual void SetCurrentViewInputControl_007F3510(cISC4ViewInputControl_007F3510 *control, int mode);   // +0x64
	SLOT_007F3510(68) SLOT_007F3510(6c) SLOT4_007F3510(7) SLOT4_007F3510(8) SLOT4_007F3510(9) SLOT_007F3510(a0) SLOT_007F3510(a4) SLOT_007F3510(a8) SLOT_007F3510(ac) SLOT_007F3510(b0)
	virtual void SetErrorReportString_007F3510(const char *text);        // +0xb4
	char pad_0x04[0xec];
	cSC4CameraControl_007F3510 *cameraControl;                  // +0xf0
	char pad_0xf4[0x30];
	bool field_0x124, field_0x125, field_0x126, field_0x127;
	char pad_0x128[0x1f8];
	cISC4OccupantFilter_007F3510 *occupantFilter;               // +0x320
	char pad_0x324[0x122];
	bool field_0x446;

	void vfn_007F0840_007F3510(bool enable);                    // 0x007F0840
	void SetRenderProperty_007F3510(const cRZString &name, const cRZString &value);   // 0x007ECDA0
	bool ProcessCheatCode(uint32_t cheat, cIGZCheatArguments_007F3510 *arguments);
};
#pragma code_seg(".text$007F3510")
bool cSC4View3DWin_007F3510::ProcessCheatCode(uint32_t cheat, cIGZCheatArguments_007F3510 *arguments)
{
	switch (cheat)
	{
	case 0x88f3d4bb:
	case 0x88f3d4bc:
		if (arguments->GetCount() >= 3)
		{
			SetRenderProperty_007F3510(arguments->GetArgument(1), arguments->GetArgument(2));
			return true;
		}
		if (arguments->GetCount() >= 2)
		{
			SetRenderProperty_007F3510(arguments->GetArgument(1), cRZString());
			return true;
		}
		SetErrorReportString_007F3510("Cheat code usage: renderprop <property name> [0|1] [true|false]");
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
			float zoom = (float)RZStringToDoubleA_007F3510(arguments->GetArgument(1).c_str());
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
		cISC4OccupantFilter_007F3510 *current = occupantFilter;
		cRZAutoRefCount<cViewOccupantFilter_007F3510> filter(new cViewOccupantFilter_007F3510);
		cRZAutoRefCount<cISC4OccupantFilter_007F3510> viewFilter;
		if (current->QueryInterface(0xe4fda3d4, (void **)&viewFilter.p) && viewFilter->GetType() == 0x8a7a1c2c)
		{
			cViewOccupantFilter_007F3510 *old = static_cast<cViewOccupantFilter_007F3510 *>(current);
			filter->field_0x0d = old->field_0x0d;
			filter->field_0x0c = !old->field_0x0c;
		}
		current = filter;
		SetCurrentViewFilterInfo_007F3510(&current);
		break;
	}
	case 0xaa7a2746:
	{
		cISC4OccupantFilter_007F3510 *current = occupantFilter;
		cRZAutoRefCount<cViewOccupantFilter_007F3510> filter(new cSC4RealisticOccupantFilter_007F3510);
		cRZAutoRefCount<cISC4OccupantFilter_007F3510> viewFilter;
		if (current->QueryInterface(0xe4fda3d4, (void **)&viewFilter.p) && viewFilter->GetType() == 0x8a7a1c2c)
		{
			cViewOccupantFilter_007F3510 *old = static_cast<cViewOccupantFilter_007F3510 *>(current);
			filter->field_0x0d = !old->field_0x0d;
			filter->field_0x0e = old->field_0x0e;
			filter->field_0x0c = old->field_0x0c;
		}
		current = filter;
		SetCurrentViewFilterInfo_007F3510(&current);
		break;
	}
	case 0x8973a69c:
	{
		cRZAutoRefCount<cISC4ViewInputControl_007F3510> control(new cViewInputControl0x88_007F3510);
		SetCurrentViewInputControl_007F3510(control, 2);
		return true;
	}
	case 0x4ac096c6:
	{
		cRZAutoRefCount<cISC4ViewInputControl_007F3510> control(new cViewInputControl0x158_007F3510(0, 0, 0, 0));
		SetCurrentViewInputControl_007F3510(control, 2);
		return true;
	}
	case 0x4ac096ca:
	{
		cRZAutoRefCount<cISC4ViewInputControl_007F3510> control(new cViewInputControl0x158_007F3510(1, 0, 0, 0));
		SetCurrentViewInputControl_007F3510(control, 2);
		return true;
	}
	case 0x0bfd8064:
	{
		cRZAutoRefCount<cISC4ViewInputControl_007F3510> control(new cViewInputControl0x38_007F3510);
		SetCurrentViewInputControl_007F3510(control, 2);
		return true;
	}
	case 0x6976afa0:
		vfn_007F0840_007F3510(true);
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
