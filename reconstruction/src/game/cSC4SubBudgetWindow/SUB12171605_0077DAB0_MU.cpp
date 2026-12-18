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
class cSLString_0077DAB0 : public cRZString
{
public:
	cSLString_0077DAB0(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0077DAB0(); virtual void vfn_0x10_0077DAB0(); virtual void vfn_0x14_0077DAB0(); virtual void vfn_0x18_0077DAB0(); virtual void vfn_0x1c_0077DAB0();
	virtual void vfn_0x20_0077DAB0(); virtual void vfn_0x24_0077DAB0(); virtual void vfn_0x28_0077DAB0(); virtual void vfn_0x2c_0077DAB0(); virtual void vfn_0x30_0077DAB0();
	virtual void vfn_0x34_0077DAB0(); virtual void vfn_0x38_0077DAB0(); virtual void vfn_0x3c_0077DAB0(); virtual void vfn_0x40_0077DAB0(); virtual void vfn_0x44_0077DAB0();
	virtual void vfn_0x48_0077DAB0(); virtual void vfn_0x4c_0077DAB0(); virtual void vfn_0x50_0077DAB0(); virtual void vfn_0x54_0077DAB0(); virtual void vfn_0x58_0077DAB0();
	virtual void vfn_0x5c_0077DAB0(); virtual void vfn_0x60_0077DAB0(); virtual void vfn_0x64_0077DAB0(); virtual void vfn_0x68_0077DAB0(); virtual void vfn_0x6c_0077DAB0();
	virtual void vfn_0x70_0077DAB0(); virtual void vfn_0x74_0077DAB0(); virtual void vfn_0x78_0077DAB0(); virtual void vfn_0x7c_0077DAB0(); virtual void vfn_0x80_0077DAB0();
	virtual void vfn_0x84_0077DAB0(); virtual void vfn_0x88_0077DAB0(); virtual void vfn_0x8c_0077DAB0(); virtual void vfn_0x90_0077DAB0();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void* ppv);   // 0x94
	virtual void vfn_0x98_0077DAB0(); virtual void vfn_0x9c_0077DAB0(); virtual void vfn_0xa0_0077DAB0(); virtual void vfn_0xa4_0077DAB0(); virtual void vfn_0xa8_0077DAB0();
	virtual void vfn_0xac_0077DAB0(); virtual void vfn_0xb0_0077DAB0(); virtual void vfn_0xb4_0077DAB0(); virtual void vfn_0xb8_0077DAB0(); virtual void vfn_0xbc_0077DAB0();
	virtual void vfn_0xc0_0077DAB0(); virtual void vfn_0xc4_0077DAB0(); virtual void vfn_0xc8_0077DAB0(); virtual void vfn_0xcc_0077DAB0(); virtual void vfn_0xd0_0077DAB0();
	virtual void vfn_0xd4_0077DAB0(); virtual void vfn_0xd8_0077DAB0(); virtual void vfn_0xdc_0077DAB0(); virtual void vfn_0xe0_0077DAB0(); virtual void vfn_0xe4_0077DAB0();
	virtual void vfn_0xe8_0077DAB0(); virtual void vfn_0xec_0077DAB0(); virtual void vfn_0xf0_0077DAB0(); virtual void vfn_0xf4_0077DAB0(); virtual void vfn_0xf8_0077DAB0();
	virtual void vfn_0xfc_0077DAB0(); virtual void vfn_0x100_0077DAB0(); virtual void vfn_0x104_0077DAB0(); virtual void vfn_0x108_0077DAB0(); virtual void vfn_0x10c_0077DAB0();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
};
class cIGZWinCombo_0077DAB0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin* AsIGZWin();   // 0x0c
	virtual void vfn_0x10_0077DAB0(); virtual void vfn_0x14_0077DAB0(); virtual void vfn_0x18_0077DAB0(); virtual void vfn_0x1c_0077DAB0(); virtual void vfn_0x20_0077DAB0();
	virtual void vfn_0x24_0077DAB0(); virtual void vfn_0x28_0077DAB0(); virtual void vfn_0x2c_0077DAB0(); virtual void vfn_0x30_0077DAB0(); virtual void vfn_0x34_0077DAB0();
	virtual void vfn_0x38_0077DAB0(); virtual void vfn_0x3c_0077DAB0(); virtual void vfn_0x40_0077DAB0(); virtual void vfn_0x44_0077DAB0(); virtual void vfn_0x48_0077DAB0();
	virtual void vfn_0x4c_0077DAB0(); virtual void vfn_0x50_0077DAB0(); virtual void vfn_0x54_0077DAB0(); virtual void vfn_0x58_0077DAB0(); virtual void vfn_0x5c_0077DAB0();
	virtual void vfn_0x60_0077DAB0(); virtual void vfn_0x64_0077DAB0();
	virtual void Clear();                                   // 0x68
	virtual void AddItem(const cRZString& text, int where); // 0x6c
	virtual void SetSelection(int index, int notify);       // 0x70
};
class cISC4BudgetItem_0077DAB0   // a3: the budget slider/department
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0077DAB0(); virtual void vfn_0x10_0077DAB0(); virtual void vfn_0x14_0077DAB0(); virtual void vfn_0x18_0077DAB0();
	virtual uint32_t GetID();          // 0x1c
	virtual void vfn_0x20_0077DAB0(); virtual void vfn_0x24_0077DAB0();
	virtual int GetMax();              // 0x28
	virtual void vfn_0x2c_0077DAB0(); virtual void vfn_0x30_0077DAB0(); virtual void vfn_0x34_0077DAB0(); virtual void vfn_0x38_0077DAB0(); virtual void vfn_0x3c_0077DAB0();
	virtual int GetStep();             // 0x40
	virtual void SetStep(int step);    // 0x44
	virtual void vfn_0x48_0077DAB0();
	virtual void SetPage(int page);    // 0x4c
	virtual void vfn_0x50_0077DAB0(); virtual void vfn_0x54_0077DAB0(); virtual void vfn_0x58_0077DAB0(); virtual void vfn_0x5c_0077DAB0(); virtual void vfn_0x60_0077DAB0();
	virtual void vfn_0x64_0077DAB0(); virtual void vfn_0x68_0077DAB0(); virtual void vfn_0x6c_0077DAB0(); virtual void vfn_0x70_0077DAB0(); virtual void vfn_0x74_0077DAB0();
	virtual void vfn_0x78_0077DAB0(); virtual void vfn_0x7c_0077DAB0(); virtual void vfn_0x80_0077DAB0(); virtual void vfn_0x84_0077DAB0(); virtual void vfn_0x88_0077DAB0();
	virtual void vfn_0x8c_0077DAB0(); virtual void vfn_0x90_0077DAB0(); virtual void vfn_0x94_0077DAB0(); virtual void vfn_0x98_0077DAB0();
	virtual bool TestFlag(uint32_t flag);   // 0x9c
};
class cISCPropertyHolder_0077DAB0 { public: virtual bool QueryInterface(uint32_t riid, void** ppv); virtual uint32_t AddRef(); virtual uint32_t Release(); };
class cIGZPersistResource_0077DAB0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0077DAB0(); virtual void vfn_0x10_0077DAB0(); virtual void vfn_0x14_0077DAB0(); virtual void vfn_0x18_0077DAB0();
	virtual cISCPropertyHolder_0077DAB0* GetPropertyHolder();   // 0x1c
};
struct cGZPersistResourceKey { uint32_t type, group, instance; };
class cIGZPersistResourceManager_0077DAB0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetResource(const cGZPersistResourceKey& key, uint32_t iid, void* ppv, int a, int b);   // 0x0c
};
class cISC4BudgetSimView_0077DAB0
{
public:
	virtual void vfn_0x00_0077DAB0(); virtual void vfn_0x04_0077DAB0(); virtual void vfn_0x08_0077DAB0(); virtual void vfn_0x0c_0077DAB0(); virtual void vfn_0x10_0077DAB0();
	virtual void vfn_0x14_0077DAB0(); virtual void vfn_0x18_0077DAB0(); virtual void vfn_0x1c_0077DAB0(); virtual void vfn_0x20_0077DAB0(); virtual void vfn_0x24_0077DAB0();
	virtual void vfn_0x28_0077DAB0(); virtual void vfn_0x2c_0077DAB0(); virtual void vfn_0x30_0077DAB0(); virtual void vfn_0x34_0077DAB0(); virtual void vfn_0x38_0077DAB0();
	virtual void vfn_0x3c_0077DAB0(); virtual void vfn_0x40_0077DAB0(); virtual void vfn_0x44_0077DAB0(); virtual void vfn_0x48_0077DAB0(); virtual void vfn_0x4c_0077DAB0();
	virtual void vfn_0x50_0077DAB0(); virtual void vfn_0x54_0077DAB0(); virtual void vfn_0x58_0077DAB0(); virtual void vfn_0x5c_0077DAB0(); virtual void vfn_0x60_0077DAB0();
	virtual void vfn_0x64_0077DAB0(); virtual void vfn_0x68_0077DAB0(); virtual void vfn_0x6c_0077DAB0(); virtual void vfn_0x70_0077DAB0(); virtual void vfn_0x74_0077DAB0();
	virtual void vfn_0x78_0077DAB0(); virtual void vfn_0x7c_0077DAB0(); virtual void vfn_0x80_0077DAB0(); virtual void vfn_0x84_0077DAB0(); virtual void vfn_0x88_0077DAB0();
	virtual void vfn_0x8c_0077DAB0();
	virtual float GetValue(uint32_t type, uint32_t id);   // 0x90
};
class cISC4Simulator_0077DAB0
{
public:
	virtual void vfn_0x00_0077DAB0(); virtual void vfn_0x04_0077DAB0(); virtual void vfn_0x08_0077DAB0(); virtual void vfn_0x0c_0077DAB0(); virtual void vfn_0x10_0077DAB0();
	virtual void vfn_0x14_0077DAB0(); virtual void vfn_0x18_0077DAB0(); virtual void vfn_0x1c_0077DAB0(); virtual void vfn_0x20_0077DAB0(); virtual void vfn_0x24_0077DAB0();
	virtual void vfn_0x28_0077DAB0(); virtual void vfn_0x2c_0077DAB0(); virtual void vfn_0x30_0077DAB0(); virtual void vfn_0x34_0077DAB0(); virtual void vfn_0x38_0077DAB0();
	virtual void vfn_0x3c_0077DAB0(); virtual void vfn_0x40_0077DAB0(); virtual void vfn_0x44_0077DAB0(); virtual void vfn_0x48_0077DAB0(); virtual void vfn_0x4c_0077DAB0();
	virtual void vfn_0x50_0077DAB0(); virtual void vfn_0x54_0077DAB0(); virtual void vfn_0x58_0077DAB0(); virtual void vfn_0x5c_0077DAB0(); virtual void vfn_0x60_0077DAB0();
	virtual void vfn_0x64_0077DAB0(); virtual void vfn_0x68_0077DAB0(); virtual void vfn_0x6c_0077DAB0(); virtual void vfn_0x70_0077DAB0(); virtual void vfn_0x74_0077DAB0();
	virtual void vfn_0x78_0077DAB0(); virtual void vfn_0x7c_0077DAB0(); virtual void vfn_0x80_0077DAB0(); virtual void vfn_0x84_0077DAB0(); virtual void vfn_0x88_0077DAB0();
	virtual void vfn_0x8c_0077DAB0(); virtual void vfn_0x90_0077DAB0(); virtual void vfn_0x94_0077DAB0(); virtual void vfn_0x98_0077DAB0(); virtual void vfn_0x9c_0077DAB0();
	virtual void vfn_0xa0_0077DAB0(); virtual void vfn_0xa4_0077DAB0(); virtual void vfn_0xa8_0077DAB0(); virtual void vfn_0xac_0077DAB0(); virtual void vfn_0xb0_0077DAB0();
	virtual void vfn_0xb4_0077DAB0(); virtual void vfn_0xb8_0077DAB0(); virtual void vfn_0xbc_0077DAB0(); virtual void vfn_0xc0_0077DAB0(); virtual void vfn_0xc4_0077DAB0();
	virtual void vfn_0xc8_0077DAB0(); virtual void vfn_0xcc_0077DAB0(); virtual void vfn_0xd0_0077DAB0(); virtual void vfn_0xd4_0077DAB0(); virtual void vfn_0xd8_0077DAB0();
	virtual void vfn_0xdc_0077DAB0(); virtual void vfn_0xe0_0077DAB0(); virtual void vfn_0xe4_0077DAB0(); virtual void vfn_0xe8_0077DAB0(); virtual void vfn_0xec_0077DAB0();
	virtual void vfn_0xf0_0077DAB0(); virtual void vfn_0xf4_0077DAB0();
	virtual cISC4BudgetSimView_0077DAB0* GetBudgetView();   // 0xf8
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T* q) : p(q) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount& operator=(T* q)
	{
		if (p != q)
		{
			if (q) q->AddRef();
			T* old = p;
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
bool GetPropertyFloat_0077DAB0(cISCPropertyHolder_0077DAB0* props_0077DAB0, uint32_t id, float* out);   // 0x005FD4F0
bool GetPropertyInt_0077DAB0(cISCPropertyHolder_0077DAB0* props_0077DAB0, uint32_t id, int* out);       // 0x005FD450
extern cIGZPersistResourceManager_0077DAB0* DAT_00b43ca8_0077DAB0;
extern cISC4Simulator_0077DAB0* DAT_00b43cec_0077DAB0;

class cSC4SubBudgetWindow_0077DAB0
{
public:
	void set_comboBox(cIGZWin* parent, uint32_t comboID, uint32_t type, cISC4BudgetItem_0077DAB0* item, int format, int mode, int unused);
};
#pragma code_seg(".text$0077DAB0")
void cSC4SubBudgetWindow_0077DAB0::set_comboBox(cIGZWin* parent, uint32_t comboID, uint32_t type, cISC4BudgetItem_0077DAB0* item, int format, int mode, int unused)
{
	cISC4Simulator_0077DAB0* sim = DAT_00b43cec_0077DAB0;
	cRZAutoRefCount<cIGZPersistResource_0077DAB0> res;
	cGZPersistResourceKey key;
	key.type = 0x6534284a;
	key.group = 0x7a4a8458;
	key.instance = 0x6a469021;
	unsigned int selected = 0;
	DAT_00b43ca8_0077DAB0->GetResource(key, 0xa52160f5, &res, 0, 0);
	float scale = 1.0f;
	cGZPersistResourceKey key2;
	key2.type = 0x6534284a;
	key2.group = 0xe7e2c2db;
	key2.instance = 0xc911e35b;
	cIGZPersistResource_0077DAB0* res2;
	if (DAT_00b43ca8_0077DAB0->GetResource(key2, 0xa52160f5, &res2, 0, 0))
	{
		cISCPropertyHolder_0077DAB0* holder = res2->GetPropertyHolder();
		GetPropertyFloat_0077DAB0(holder, 0x9135482, &scale);
	}
	cRZAutoRefCount<cIGZWinCombo_0077DAB0> combo;
	if (parent->GetChildAs(comboID, 0x412ce496, &combo))
	{
		int count = (int)sim->GetBudgetView()->GetValue(type, item->GetID());
		if (count <= 0)
			count = item->GetMax();
		int step = count / 10;
		int minval = 0;
		cRZAutoRefCount<cISCPropertyHolder_0077DAB0> props_0077DAB0(res->GetPropertyHolder());
		switch (type)
		{
		case 0x4773ffe0:
		case 0x4773ffe1:
			GetPropertyInt_0077DAB0(props_0077DAB0, 0xea46932c, &minval);
			break;
		case 0x4773ffe2:
		case 0x4773ffe3:
			GetPropertyInt_0077DAB0(props_0077DAB0, 0x6a469337, &minval);
			break;
		case 0x4773ffe4:
		case 0x4773ffe5:
			GetPropertyInt_0077DAB0(props_0077DAB0, 0x8a46933d, &minval);
			break;
		}
		props_0077DAB0 = 0;
		if (step < minval)
			step = minval;
		combo->AsIGZWin()->SetFlag(2, true);
		combo->Clear();
		item->SetPage(0);
		if (mode == 0)
		{
			combo->AddItem(cRZString(cSLString_0077DAB0(0x6a3ff01c, 0xca5793c0, 1)), -2);
			selected = 0;
			item->SetStep(step);
		}
		else if (mode == 2)
		{
			combo->AddItem(cRZString(cSLString_0077DAB0(0x6a3ff01c, 0xca5793c1, 1)), -2);
			combo->SetSelection(0, 0);
			combo->AsIGZWin()->SetFlag(2, false);
			return;
		}
		else if (!item->TestFlag(0x300))
		{
			combo->AddItem(cRZString(cSLString_0077DAB0(0x6a3ff01c, 0x2a5794a0, 1)), -2);
			step = item->GetStep();
			if ((step == item->GetMax() && step > minval) || step == 0)
			{
				step = count / 10;
				item->SetStep(step);
				if (step == 0)
				{
					combo->AddItem(cRZString(cSLString_0077DAB0(0x6a3ff01c, 0xca5793c1, 1)), -2);
					combo->SetSelection(step, step);
					combo->AsIGZWin()->SetFlag(2, false);
					return;
				}
			}
			selected = item->GetMax() / step;
		}
		else
		{
			combo->AddItem(cRZString(cSLString_0077DAB0(0x6a3ff01c, 0x2a5794a0, 1)), -2);
			step = item->GetMax();
			count = item->GetMax();
			item->SetStep(step);
			item->SetPage(step);
			selected = 1;
		}
		if ((unsigned int)count < step * selected)
			count = step * selected;
		if (count < step)
			count = step;
		if (item->GetMax() != 0 && (unsigned int)(count / item->GetStep()) > 15)
		{
			__int64 tenth = count / 10;
			item->SetPage((int)tenth);
			int i;
			for (i = step; i <= item->GetMax(); i += step)
			{
				cRZString text;
				switch (format)
				{
				case 2:
					text.Sprintf("%d", (int)(i * scale));
					break;
				case 1:
					text.Sprintf(cSLString_0077DAB0(0x6a3ff01c, 0x6a579c00, 1).ToChar(), i);
					break;
				case 0:
					text.Sprintf(cSLString_0077DAB0(0x6a3ff01c, 0xaa579b3a, 1).ToChar(), i);
					break;
				}
				if (i >= 0)
					combo->AddItem(text, -2);
			}
			for (i = (int)tenth; i <= count; i += (int)tenth)
			{
				if (i > item->GetMax())
				{
				cRZString text;
				switch (format)
				{
				case 2:
					text.Sprintf("%d", (int)(i * scale));
					break;
				case 1:
					text.Sprintf(cSLString_0077DAB0(0x6a3ff01c, 0x6a579c00, 1).ToChar(), i);
					break;
				case 0:
					text.Sprintf(cSLString_0077DAB0(0x6a3ff01c, 0xaa579b3a, 1).ToChar(), i);
					break;
				}
				if (i >= 0)
					combo->AddItem(text, -2);
				}
			}
		}
		else
		{
			for (int i = step; i <= count; i += step)
			{
				cRZString text;
				switch (format)
				{
				case 2:
					text.Sprintf("%d", (int)(i * scale));
					break;
				case 1:
					text.Sprintf(cSLString_0077DAB0(0x6a3ff01c, 0x6a579c00, 1).ToChar(), i);
					break;
				case 0:
					text.Sprintf(cSLString_0077DAB0(0x6a3ff01c, 0xaa579b3a, 1).ToChar(), i);
					break;
				}
				if (i >= 0)
					combo->AddItem(text, -2);
			}
		}
	}
	combo->SetSelection(selected, 0);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
