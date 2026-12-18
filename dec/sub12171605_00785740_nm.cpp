#include <string>
typedef unsigned int uint32_t;

class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char* s);
	cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
	virtual void Sprintf(const char* format, ...);
protected:
	uint32_t refCount;
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x94
};
class cIGZWinSlider
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetValue(int v);   // 0x14
};
class cISC4BudgetName
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual bool GetName(cRZString& out);   // 0x4c
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
#include <list>
#include <vector>
struct cSC4FundingInfo           // ctor 0x00414210
{
	cRZString name;             // 0x00
	char pad_0x14[0x10];
	int count;                  // 0x24
	float pad_0x28;
	float rateA;                // 0x2c
	uint32_t costA;             // 0x30
	float rateB;                // 0x34
	uint32_t costB;             // 0x38
	int pad_0x3c;
	cSC4FundingInfo();
};
struct cSC4FundingInfo2
{
	cRZString name;             // 0x00
	char pad_0x14[0x10];
	int count;                  // 0x24
	float valueA;               // 0x28
	float rateA;                // 0x2c
	uint32_t costA;             // 0x30
	float rateB;                // 0x34
	uint32_t costB;             // 0x38
	int pad_0x3c;
	cSC4FundingInfo2() : valueA(0), rateA(0), rateB(0) {}
};
struct cSC4OccupantFilter
{
	int pad_0x00[7];
	float value;                // 0x1c
	cSC4OccupantFilter() : value(0) {}
};
struct BudgetItemInfo
{
	cIGZUnknown* item;
	float fundingA;
	float fundingB;
	BudgetItemInfo(cIGZUnknown* i, float a, float b) { i->AddRef(); item = i; fundingA = a; fundingB = b; }
	BudgetItemInfo(const BudgetItemInfo& o) { item = o.item; item->AddRef(); fundingA = o.fundingA; fundingB = o.fundingB; }
	~BudgetItemInfo() { item->Release(); }
	BudgetItemInfo& operator=(const BudgetItemInfo& o);
};
class cISC4BudgetDepartment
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
	virtual void GetOccupants(uint32_t type, std::list<cRZAutoRefCount<cIGZUnknown> >& out);   // 0x80
};
class cISC4BudgetSimulator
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
	virtual cISC4BudgetDepartment* GetDepartment(uint32_t id);   // 0x70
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
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual bool CheckOccupant(cIGZUnknown* item, uint32_t type, cSC4OccupantFilter* filter);   // 0xcc
};
class cISC4City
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
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual cISC4BudgetSimulator* GetBudgetSimulator();   // 0xd0
};
class cISC4UtilitySim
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
	virtual bool GetInfo2(cIGZUnknown* obj, cSC4FundingInfo2* info);   // 0x68
	virtual bool GetInfo(cIGZUnknown* obj, cSC4FundingInfo* info);   // 0x6c
	virtual void GetCounts(cIGZUnknown* obj, int* total, int* used);   // 0x70
};
class cISC4FireSim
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
	virtual void GetFunding(cIGZUnknown* obj, int* cost, float* pct);   // 0x20
	virtual void vfn_0x24();
	virtual float* GetRate(float* out, cIGZUnknown* obj);   // 0x28
};
class cISC4PoliceSim
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void GetFunding(cIGZUnknown* obj, int* cost, float* pct);   // 0x1c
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
	virtual float* GetRate(float* out, cIGZUnknown* obj);   // 0x64
};
class cISC4SchoolSim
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
	virtual void GetCounts(cIGZUnknown* obj, int* a, int* b);   // 0x84
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual bool GetCost(cIGZUnknown* obj, __int64* cost);   // 0xc4
	virtual bool GetPct(cIGZUnknown* obj, float* pct);   // 0xc8
};
extern cISC4City* DAT_00b43cec;
extern cISC4UtilitySim* DAT_00b43da4;
extern cISC4FireSim* DAT_00b43d78;
extern cISC4SchoolSim* DAT_00b43da0;
extern cISC4PoliceSim* DAT_00b43d98;
bool nsGZWinUtils_SetWindowVisible(cIGZWin* w, uint32_t id, bool visible, bool b);
bool nsGZWinUtils_SetWindowCaption(cIGZWin* w, uint32_t id, cIGZString* s);
void FormatMoney(__int64 value, cRZString& out);   // 0x005F9AB0
class cSC4SubBudgetWindow
{
public:
	void* vtable;               // 0x00
	char pad_0x04[0x20];
	uint32_t budgetID;          // 0x24
	int periodMode;             // 0x28
	char pad_0x2c[0x18];
	std::vector<BudgetItemInfo> items;   // 0x44
	char pad_0x50[0x40];
	__int64 total;              // 0x90
	char pad_0x98[0x88];
	uint32_t firstRow;          // 0x120
	int pad_0x124;
	uint32_t occupantCount;     // 0x128
	char pad_0x12c[8];
	uint32_t occupantType;      // 0x134
	uint32_t occupantType2;     // 0x138

	void set_item(cIGZWin* w, uint32_t id, cIGZUnknown* item);   // 0x007795A0
	void updateIndividualBudget(cIGZWin* w, char rebuild);
};


#pragma code_seg(".text$00785740")
void cSC4SubBudgetWindow::updateIndividualBudget(cIGZWin* w, char rebuild)
{
	cRZString moneyText;
	uint32_t id = 0xabcde06;
	uint32_t imageID = 0xabce200;
	uint32_t sliderID = 0xabce400;
	cRZString nameText;
	cRZString countText;
	cISC4BudgetSimulator* budgetSim = DAT_00b43cec->GetBudgetSimulator();
	cISC4BudgetDepartment* department = budgetSim->GetDepartment(budgetID);
	std::list<cRZAutoRefCount<cIGZUnknown> > occupants;
	cISC4PoliceSim* policeSim = DAT_00b43d98;
	cISC4SchoolSim* schoolSim = DAT_00b43da0;
	cISC4FireSim* fireSim = DAT_00b43d78;
	cISC4UtilitySim* utilitySim = DAT_00b43da4;
	department->GetOccupants(occupantType, occupants);
	occupantCount = occupants.size();
	int maxRows = std::min<int>(occupantCount, 9);
	int shown = 0;
	std::list<cRZAutoRefCount<cIGZUnknown> >::iterator end = occupants.end();
	total = 0;
	uint32_t index = 0;
	if (rebuild)
		items.erase(items.begin(), items.end());
	for (std::list<cRZAutoRefCount<cIGZUnknown> >::iterator it = occupants.begin(); it != end; ++it, ++index)
	{
		cIGZUnknown* item = *it;
		cRZAutoRefCount<cIGZUnknown> occupant;
		int value = 0;
		float fundingA = 0;
		float fundingB = 0;
		float pct;
		item->QueryInterface(0x26bb767e, occupant.AsPPVoid());
		switch (occupantType)
		{
		case 0xea567bc3:
			if (occupant)
			{
				float rate;
				pct = 0;
				countText.Sprintf("%2.0f%%", (double)(*fireSim->GetRate(&rate, occupant) * 100.0f));
				fireSim->GetFunding(occupant, &value, &pct);
				fundingA = pct * 100.0f;
				value = (int)(value * pct + 0.5);
			}
			break;
		case 0xca565486:
			if (occupant)
			{
				cSC4FundingInfo info;
				if (utilitySim->GetInfo(occupant, &info))
				{
					int total2, used;
					utilitySim->GetCounts(occupant, &total2, &used);
					countText.Sprintf("%d/%d", info.count, total2);
					fundingA = info.rateA * 100.0f;
					fundingB = info.rateB * 100.0f;
					int partB = (int)(info.costB * info.rateB + 0.5);
					value = partB + (int)(info.costA * info.rateA + 0.5);
				}
			}
			break;
		case 0xca58e540:
			if (occupant)
			{
				int a = 0;
				int b = 0;
				pct = 0;
				DAT_00b43da0->GetCounts(occupant, &a, &b);
				countText.Sprintf("%d/%d", b, a);
				if (schoolSim->GetPct(occupant, &pct))
				{
					__int64 cost = 0;
					fundingA = pct * 100.0f;
					if (DAT_00b43da0->GetCost(occupant, &cost))
						value = (int)(cost * pct + 0.5);
				}
			}
			break;
		case 0x0a567baa:
			if (occupant)
			{
				float rate;
				pct = 0;
				countText.Sprintf("%2.0f%%", (double)(*policeSim->GetRate(&rate, occupant) * 100.0f));
				policeSim->GetFunding(occupant, &value, &pct);
				fundingA = pct * 100.0f;
				value = (int)(value * pct + 0.5);
			}
			break;
		case 0xea5654b6:
			if (occupant)
			{
				cSC4FundingInfo2 info;
				if (utilitySim->GetInfo2(occupant, &info))
				{
					int total2, used;
					utilitySim->GetCounts(occupant, &total2, &used);
					countText.Sprintf("%d/%d", info.count, total2);
					fundingB = info.rateB * 100.0f;
					fundingA = info.rateA * 100.0f;
					int partA = (int)(info.costA * info.rateA + 0.5);
					value = partA + (int)(info.costB * info.rateB + 0.5);
				}
			}
			break;
		}
		if (rebuild)
			items.push_back(BudgetItemInfo(item, fundingA, fundingB));
		if (periodMode == 1)
			value *= 12;
		if (index >= firstRow && shown < maxRows)
		{
			bool enabled = false;
			cISC4BudgetName* named;
			bool gotName = false;
			if (item->QueryInterface(0x87dda3a9, (void**)&named))
			{
				gotName = named->GetName(nameText);
				named->Release();
			}
			if (!gotName)
			{
				cRZString error("Error: No name");
				nameText = error;
			}
			if (occupantType2)
			{
				cSC4OccupantFilter filter;
				if (budgetSim->CheckOccupant(item, occupantType2, &filter))
					enabled = true;
			}
			nsGZWinUtils_SetWindowVisible(w, id, true, false);
			nsGZWinUtils_SetWindowVisible(w, sliderID, true, false);
			nsGZWinUtils_SetWindowVisible(w, sliderID + 0x100, enabled, false);
			nsGZWinUtils_SetWindowVisible(w, imageID, true, false);
			nsGZWinUtils_SetWindowVisible(w, ++imageID, enabled, false);
			++imageID;
			set_item(w, id, item);
			set_item(w, sliderID, item);
			set_item(w, sliderID + 0x100, item);
			cRZAutoRefCount<cIGZWinSlider> slider;
			if (w->GetChildAs(sliderID, 0x21325207, slider.AsPPVoid()))
				slider->SetValue((int)fundingA);
			if (occupantType2)
			{
				if (w->GetChildAs(sliderID + 0x100, 0x21325207, slider.AsPPVoid()))
					slider->SetValue((int)fundingB);
			}
			nsGZWinUtils_SetWindowCaption(w, id++, &nameText);
			nsGZWinUtils_SetWindowCaption(w, id++, &countText);
			FormatMoney(value, moneyText);
			nsGZWinUtils_SetWindowCaption(w, id++, &moneyText);
			++sliderID;
			++shown;
		}
		total += value;
	}
	for (int i = shown; i < maxRows; i++)
	{
		nsGZWinUtils_SetWindowVisible(w, id, false, false);
		nsGZWinUtils_SetWindowVisible(w, ++id, false, false);
		nsGZWinUtils_SetWindowVisible(w, ++id, false, false);
		++id;
		nsGZWinUtils_SetWindowVisible(w, sliderID, false, false);
		nsGZWinUtils_SetWindowVisible(w, sliderID + 0x100, false, false);
		nsGZWinUtils_SetWindowVisible(w, imageID, false, false);
		nsGZWinUtils_SetWindowVisible(w, ++imageID, false, false);
		++imageID;
		++sliderID;
	}
	FormatMoney(total, moneyText);
	nsGZWinUtils_SetWindowCaption(w, id + 1, &moneyText);
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft calls the name getter at vtable +0xa0 instead of +0x4c and stores val*pct into a dead local in case 0xea567bc3; this version is a clean typed rewrite
// improves: 00785740
