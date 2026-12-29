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
class cSLString_00786690 : public cRZString
{
public:
	cSLString_00786690(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00786690();
	virtual void vfn_0x10_00786690();
	virtual void vfn_0x14_00786690();
	virtual void vfn_0x18_00786690();
	virtual void vfn_0x1c_00786690();
	virtual void vfn_0x20_00786690();
	virtual void vfn_0x24_00786690();
	virtual void vfn_0x28_00786690();
	virtual void vfn_0x2c_00786690();
	virtual void vfn_0x30_00786690();
	virtual void vfn_0x34_00786690();
	virtual void vfn_0x38_00786690();
	virtual void vfn_0x3c_00786690();
	virtual void vfn_0x40_00786690();
	virtual void vfn_0x44_00786690();
	virtual void vfn_0x48_00786690();
	virtual void vfn_0x4c_00786690();
	virtual void vfn_0x50_00786690();
	virtual void vfn_0x54_00786690();
	virtual void vfn_0x58_00786690();
	virtual void vfn_0x5c_00786690();
	virtual void vfn_0x60_00786690();
	virtual void vfn_0x64_00786690();
	virtual void vfn_0x68_00786690();
	virtual void vfn_0x6c_00786690();
	virtual void vfn_0x70_00786690();
	virtual void vfn_0x74_00786690();
	virtual void vfn_0x78_00786690();
	virtual void vfn_0x7c_00786690();
	virtual void vfn_0x80_00786690();
	virtual void vfn_0x84_00786690();
	virtual void vfn_0x88_00786690();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_00786690();
	virtual void vfn_0x94_00786690();
	virtual void vfn_0x98_00786690();
	virtual void vfn_0x9c_00786690();
	virtual void vfn_0xa0_00786690();
	virtual void vfn_0xa4_00786690();
	virtual void vfn_0xa8_00786690();
	virtual void vfn_0xac_00786690();
	virtual void vfn_0xb0_00786690();
	virtual void vfn_0xb4_00786690();
	virtual void vfn_0xb8_00786690();
	virtual void vfn_0xbc_00786690();
	virtual void vfn_0xc0_00786690();
	virtual void vfn_0xc4_00786690();
	virtual void vfn_0xc8_00786690();
	virtual void vfn_0xcc_00786690();
	virtual void vfn_0xd0_00786690();
	virtual void SetSize(int w, int h);   // 0xd4
	virtual void vfn_0xd8_00786690();
	virtual void vfn_0xdc_00786690();
	virtual void vfn_0xe0_00786690();
	virtual void vfn_0xe4_00786690();
	virtual void vfn_0xe8_00786690();
	virtual void vfn_0xec_00786690();
	virtual void vfn_0xf0_00786690();
	virtual void vfn_0xf4_00786690();
	virtual void vfn_0xf8_00786690();
	virtual void vfn_0xfc_00786690();
	virtual void vfn_0x100_00786690();
	virtual void vfn_0x104_00786690();
	virtual void vfn_0x108_00786690();
	virtual void vfn_0x10c_00786690();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114_00786690();
	virtual void vfn_0x118_00786690();
	virtual void vfn_0x11c_00786690();
	virtual void vfn_0x120_00786690();
	virtual void vfn_0x124_00786690();
	virtual void SetCaption(const cRZString& s);   // 0x128
	virtual void vfn_0x12c_00786690();
	virtual void vfn_0x130_00786690();
	virtual void vfn_0x134_00786690();
	virtual void vfn_0x138_00786690();
	virtual void vfn_0x13c_00786690();
	virtual void vfn_0x140_00786690();
	virtual void vfn_0x144_00786690();
	virtual void vfn_0x148_00786690();
	virtual void vfn_0x14c_00786690();
	virtual void vfn_0x150_00786690();
	virtual void vfn_0x154_00786690();
	virtual void SetNotificationTarget(cIGZWin* w);   // 0x158
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount& o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T* operator->() const { return p; }
};
#include <list>
class cISC4Occupant_00786690
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
};
class cISC4BudgetDepartment_00786690
{
public:
	virtual void vfn_0x00_00786690();
	virtual void vfn_0x04_00786690();
	virtual void vfn_0x08_00786690();
	virtual void vfn_0x0c_00786690();
	virtual void vfn_0x10_00786690();
	virtual void vfn_0x14_00786690();
	virtual void vfn_0x18_00786690();
	virtual void vfn_0x1c_00786690();
	virtual void vfn_0x20_00786690();
	virtual void vfn_0x24_00786690();
	virtual void vfn_0x28_00786690();
	virtual void vfn_0x2c_00786690();
	virtual float* GetRate();   // 0x30
	virtual void vfn_0x34_00786690();
	virtual void vfn_0x38_00786690();
	virtual void vfn_0x3c_00786690();
	virtual void vfn_0x40_00786690();
	virtual void vfn_0x44_00786690();
	virtual void vfn_0x48_00786690();
	virtual void vfn_0x4c_00786690();
	virtual void vfn_0x50_00786690();
	virtual void vfn_0x54_00786690();
	virtual void vfn_0x58_00786690();
	virtual void vfn_0x5c_00786690();
	virtual void vfn_0x60_00786690();
	virtual void vfn_0x64_00786690();
	virtual void vfn_0x68_00786690();
	virtual void vfn_0x6c_00786690();
	virtual void vfn_0x70_00786690();
	virtual void vfn_0x74_00786690();
	virtual void vfn_0x78_00786690();
	virtual void vfn_0x7c_00786690();
	virtual void GetOccupants(uint32_t type, std::list<cRZAutoRefCount<cISC4Occupant_00786690> >& out);   // 0x80
};
class cISC4BudgetSimulator_00786690
{
public:
	virtual void vfn_0x00_00786690();
	virtual void vfn_0x04_00786690();
	virtual void vfn_0x08_00786690();
	virtual void vfn_0x0c_00786690();
	virtual void vfn_0x10_00786690();
	virtual void vfn_0x14_00786690();
	virtual void vfn_0x18_00786690();
	virtual void vfn_0x1c_00786690();
	virtual void vfn_0x20_00786690();
	virtual void vfn_0x24_00786690();
	virtual void vfn_0x28_00786690();
	virtual void vfn_0x2c_00786690();
	virtual void vfn_0x30_00786690();
	virtual void vfn_0x34_00786690();
	virtual void vfn_0x38_00786690();
	virtual void vfn_0x3c_00786690();
	virtual void vfn_0x40_00786690();
	virtual void vfn_0x44_00786690();
	virtual void vfn_0x48_00786690();
	virtual void vfn_0x4c_00786690();
	virtual void vfn_0x50_00786690();
	virtual void vfn_0x54_00786690();
	virtual void vfn_0x58_00786690();
	virtual void vfn_0x5c_00786690();
	virtual void vfn_0x60_00786690();
	virtual void vfn_0x64_00786690();
	virtual void vfn_0x68_00786690();
	virtual void vfn_0x6c_00786690();
	virtual cISC4BudgetDepartment_00786690* GetDepartment(uint32_t id);   // 0x70
};
class cISC4City_00786690
{
public:
	virtual void vfn_0x00_00786690();
	virtual void vfn_0x04_00786690();
	virtual void vfn_0x08_00786690();
	virtual void vfn_0x0c_00786690();
	virtual void vfn_0x10_00786690();
	virtual void vfn_0x14_00786690();
	virtual void vfn_0x18_00786690();
	virtual void vfn_0x1c_00786690();
	virtual void vfn_0x20_00786690();
	virtual void vfn_0x24_00786690();
	virtual void vfn_0x28_00786690();
	virtual void vfn_0x2c_00786690();
	virtual void vfn_0x30_00786690();
	virtual void vfn_0x34_00786690();
	virtual void vfn_0x38_00786690();
	virtual void vfn_0x3c_00786690();
	virtual void vfn_0x40_00786690();
	virtual void vfn_0x44_00786690();
	virtual void vfn_0x48_00786690();
	virtual void vfn_0x4c_00786690();
	virtual void vfn_0x50_00786690();
	virtual void vfn_0x54_00786690();
	virtual void vfn_0x58_00786690();
	virtual void vfn_0x5c_00786690();
	virtual void vfn_0x60_00786690();
	virtual void vfn_0x64_00786690();
	virtual void vfn_0x68_00786690();
	virtual void vfn_0x6c_00786690();
	virtual void vfn_0x70_00786690();
	virtual void vfn_0x74_00786690();
	virtual void vfn_0x78_00786690();
	virtual void vfn_0x7c_00786690();
	virtual void vfn_0x80_00786690();
	virtual void vfn_0x84_00786690();
	virtual void vfn_0x88_00786690();
	virtual void vfn_0x8c_00786690();
	virtual void vfn_0x90_00786690();
	virtual void vfn_0x94_00786690();
	virtual void vfn_0x98_00786690();
	virtual void vfn_0x9c_00786690();
	virtual void vfn_0xa0_00786690();
	virtual void vfn_0xa4_00786690();
	virtual void vfn_0xa8_00786690();
	virtual void vfn_0xac_00786690();
	virtual void vfn_0xb0_00786690();
	virtual void vfn_0xb4_00786690();
	virtual void vfn_0xb8_00786690();
	virtual void vfn_0xbc_00786690();
	virtual void vfn_0xc0_00786690();
	virtual void vfn_0xc4_00786690();
	virtual void vfn_0xc8_00786690();
	virtual void vfn_0xcc_00786690();
	virtual cISC4BudgetSimulator_00786690* GetBudgetSimulator();   // 0xd0
};
class cIGZImage_00786690
{
public:
	virtual void vfn_0x00_00786690();
	virtual void vfn_0x04_00786690();
	virtual void vfn_0x08_00786690();
	virtual void vfn_0x0c_00786690();
	virtual void vfn_0x10_00786690();
	virtual void vfn_0x14_00786690();
	virtual void vfn_0x18_00786690();
	virtual void vfn_0x1c_00786690();
	virtual void vfn_0x20_00786690();
	virtual void vfn_0x24_00786690();
	virtual void vfn_0x28_00786690();
	virtual void vfn_0x2c_00786690();
	virtual struct Rect_00786690* GetRect();   // 0x30
};
struct Rect_00786690 { int x, y, w, h; };
extern cISC4City_00786690* DAT_00b43cec_00786690;
void FUN_00913c72_00786690();
struct cSLBuffer_00786690
{
	int pad_0x00;
	cIGZImage_00786690* image;           // 0x04
	char pad_0x08[0x28];
	cSLBuffer_00786690(uint32_t group, uint32_t type, uint32_t inst, int a4, int a5);   // 0x00602B70
	~cSLBuffer_00786690();                                                            // 0x00602BE0
};
class cSC4SubBudgetWindow_00786690
{
public:
	void* vtable;               // 0x00
	int pad_0x04;
	bool initialized;           // 0x08
	char pad_0x09[7];
	cIGZWin* win;               // 0x10
	char pad_0x14[0x10];
	uint32_t budgetID;          // 0x24
	char pad_0x28[0x58];
	int curY;                   // 0x80
	int width;                  // 0x84
	int rowHeight;              // 0x88
	int pad_0x8c;
	int m90;                    // 0x90
	int m94;                    // 0x94
	int sliderTop;              // 0x98
	int comboTop;               // 0x9c
	char pad_0xa0[0x54];
	cRZString costLabel;        // 0xf4
	cRZString totalLabel;       // 0x108
	char pad_0x11c[0xc];
	uint32_t occupantCount;     // 0x128
	char pad_0x12c[8];
	uint32_t occupantType;      // 0x134
	uint32_t occupantType2;     // 0x138

	int add_text_00786690(cIGZWin* parent, uint32_t id, int x, int y, const cRZString& s, int align, uint32_t font, int r, int g, int b);   // 0x00779660
	int add_fixed_text_00786690(cIGZWin* parent, uint32_t id, int x, int y, int cx, const cRZString& s, int align, uint32_t font, int r, int g, int b);   // 0x00779B80
	bool add_edit_text_00786690(cIGZWin* w, uint32_t id, int x, int y, int cx, const cRZString& s, int align, uint32_t font, int r, int g, int b);   // 0x00779CA0
	void add_image_00786690(uint32_t image, int x, int y, cIGZWin* w, uint32_t id);   // 0x0077A250
	void add_slider_00786690(cIGZWin* w, uint32_t id, int x, int y, int cx, int a, int b, int c, int d);   // 0x007794E0
	void add_image_button2_00786690(cIGZWin* parent, uint32_t id, int x, int y, uint32_t imageId, int a6, int a7);   // 0x0077B960
	void SetupWindowIndiv_00786690(cIGZWin* w, uint32_t n);   // 0x0077A960
	void SetEmptyWindow_00786690(cIGZWin* w, const cRZString& title, const cRZString& text);   // 0x0077BEC0
	void updateIndividualBudget_00786690(cIGZWin* w, char a);   // 0x00785740
	void initIndividualBudget(cIGZWin* w);
};

#pragma code_seg(".text$00786690")
void cSC4SubBudgetWindow_00786690::initIndividualBudget(cIGZWin* w)
{
	uint32_t imageID = 0xabce200;
	cRZString title;
	cRZString nameHeader;
	cRZString levelHeader;
	cRZString extraHeader;
	cRZString costHeader;
	FUN_00913c72_00786690();
	cISC4BudgetDepartment_00786690* department = DAT_00b43cec_00786690->GetBudgetSimulator()->GetDepartment(budgetID);
	std::list<cRZAutoRefCount<cISC4Occupant_00786690> > occupants;
	occupantType = 0;
	occupantType2 = 0;
	switch (budgetID)
	{
	case 0x28f55a9f:
		occupantType = 0xea567bc3;
		occupantType2 = 0;
		title = cSLString_00786690(0x6a3ff01c, 0x4c04a33a, 1);
		break;
	case 0x4a538cc6:
	case 0x09188f4c:
		occupantType = 0xea5654b6;
		occupantType2 = 0x4a5654ba;
		title = cSLString_00786690(0x6a3ff01c, 0x6c04a35e, 1);
		extraHeader = cSLString_00786690(0x6a3ff01c, 0x0c04a37a, 1);
		break;
	case 0x8910bc8a:
		occupantType = 0xca58e540;
		occupantType2 = 0;
		title = cSLString_00786690(0x6a3ff01c, 0x2c04a366, 1);
		break;
	case 0xa2963983:
	case 0xa2963984:
		occupantType = 0x0a567baa;
		occupantType2 = 0;
		title = cSLString_00786690(0x6a3ff01c, 0x8c04a34b, 1);
		break;
	case 0x09188f42:
	case 0xaa538cb3:
		occupantType = 0xca565486;
		occupantType2 = 0xea56549e;
		title = cSLString_00786690(0x6a3ff01c, 0x4c04a355, 1);
		extraHeader = cSLString_00786690(0x6a3ff01c, 0x6c04a36e, 1);
		break;
	}
	department->GetOccupants(occupantType, occupants);
	occupantCount = occupants.size();
	float rate = *department->GetRate() * 100.0f;
	int offset = (int)(9000.0f / rate - 12.0f);
	cSLBuffer_00786690 buffer(0x856ddbac, 0x46a006b0, 0x2bfeb0cc, 1, 0);
	width = buffer.image->GetRect()->w;
	rowHeight = buffer.image->GetRect()->h / 2;
	if (occupantCount == 0)
	{
		cSLString_00786690 text(0x6a3ff01c, 0x4a5cb4b6, 1);
		SetEmptyWindow_00786690(w, title, text);
		initialized = true;
		return;
	}
	int rows = occupantCount;
	rows = std::min(rows, 9);
	if ((uint32_t)rows > 9)
		rows = 9;
	SetupWindowIndiv_00786690(w, rows);
	int top = comboTop;
	add_text_00786690(win, 0xabcde00, 0x14, 8, title, 0, 0x4a809916, 0x44, 0x55, 0x66);
	nameHeader = cSLString_00786690(0x6a3ff01c, 0xac04a30f, 1);
	levelHeader = cSLString_00786690(0x6a3ff01c, 0x4c04a321, 1);
	costHeader = cSLString_00786690(0x6a3ff01c, 0xcc04a330, 1);
	add_text_00786690(win, 0xabcde01, 0x15, comboTop - rowHeight, nameHeader, 0, 0xea85d304, 0x44, 0x55, 0x66);
	add_fixed_text_00786690(win, 0xabcde02, 0x96, comboTop - rowHeight, 0xbe, levelHeader, 3, 0xea85d304, 0x44, 0x55, 0x66);
	add_fixed_text_00786690(win, 0xabcde03, 0xff, comboTop - rowHeight, 0xbe, extraHeader, 3, 0xea85d304, 0x44, 0x55, 0x66);
	add_fixed_text_00786690(win, 0xabcde04, 0x15e, comboTop - rowHeight, 0xdc, costHeader, 3, 0xea85d304, 0x44, 0x55, 0x66);
	add_fixed_text_00786690(win, 0xabcde05, 0x1d6, comboTop - rowHeight, 0x87, costLabel, 6, 0xea85d304, 0x44, 0x55, 0x66);
	uint32_t id = 0xabcde06;
	m90 = 0;
	m94 = 0;
	uint32_t sliderA = 0xabce400;
	for (int i = 0; i < rows; i++)
	{
		add_edit_text_00786690(w, id++, 0x15, comboTop, 0xb1, cRZString(), 1, 0xac0c7170, 0x44, 0x55, 0x66);
		add_image_00786690(0x140155c8, offset + 200, comboTop, w, imageID);
		imageID++;
		add_slider_00786690(w, sliderA, 0xc8, comboTop, 0x5a, 1, 0, (int)rate, 0);
		add_image_00786690(0x140155c8, offset + 0x131, comboTop, w, imageID);
		imageID++;
		add_slider_00786690(w, sliderA + 0x100, 0x131, comboTop, 0x5a, 1, 0, (int)rate, 0);
		add_fixed_text_00786690(win, id++, 0x190, comboTop, 0x78, cRZString(), 3, 0xea85d305, 0x44, 0x55, 0x66);
		add_fixed_text_00786690(win, id++, 0x208, comboTop, 0x55, cRZString(), 6, 0xea85d305, 0x44, 0x55, 0x66);
		sliderA++;
		comboTop += rowHeight;
	}
	if (!(rows & 1))
		comboTop += rowHeight;
	add_text_00786690(win, id++, 0x159, comboTop, totalLabel, 0, 0xea85d304, 0x44, 0x55, 0x66);
	add_fixed_text_00786690(win, id++, 0x208, comboTop, 0x55, cRZString(), 6, 0xea85d304, 0x77, 0, 0);
	add_image_button2_00786690(w, 0x67, 0xe, curY - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromIDRecursive(0x67)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x167)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x67)->SetCaption(cRZString(cSLString_00786690(0x0a554ae8, 0x2a6cd8fd, 1)));
	w->GetChildWindowFromIDRecursive(0x67)->SetNotificationTarget(w);
	add_image_button2_00786690(w, 0x6d, width - 0xc3, curY - 0x28, 0x144161eb, 0, 1);
	w->GetChildWindowFromIDRecursive(0x6d)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x16d)->SetSize(0xb4, 0x1e);
	w->GetChildWindowFromIDRecursive(0x6d)->SetCaption(cRZString(cSLString_00786690(0x6a231eaa, 0x6a56b0bb, 1)));
	w->GetChildWindowFromIDRecursive(0x6d)->SetNotificationTarget(w);
	add_image_button2_00786690(w, 0x453, width - 0x21, top + 4, 0x140155cb, 0, 0);
	w->GetChildWindowFromIDRecursive(0x453)->SetNotificationTarget(w);
	add_image_button2_00786690(w, 0x454, width - 0x21, top + rowHeight * 8 + 4, 0x140155cc, 0, 0);
	w->GetChildWindowFromIDRecursive(0x454)->SetNotificationTarget(w);
	w->GetChildWindowFromIDRecursive(0x453)->SetFlag(1, false);
	if (occupantCount <= 9)
		w->GetChildWindowFromIDRecursive(0x454)->SetFlag(1, false);
	updateIndividualBudget_00786690(w, 1);
	initialized = true;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
