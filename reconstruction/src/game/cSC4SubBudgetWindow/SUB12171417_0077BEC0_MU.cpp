typedef unsigned int uint32_t;
typedef int int32_t;
class cIGZWin;
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0077BEC0();
	virtual void vfn_0x10_0077BEC0();
	virtual void vfn_0x14_0077BEC0();
	virtual void vfn_0x18_0077BEC0();
	virtual void vfn_0x1c_0077BEC0();
	virtual void vfn_0x20_0077BEC0();
	virtual void vfn_0x24_0077BEC0();
	virtual void vfn_0x28_0077BEC0();
	virtual cIGZWin* GetParentWin();   // 0x2c
	virtual void vfn_0x30_0077BEC0();
	virtual void vfn_0x34_0077BEC0();
	virtual bool ChildAdd(cIGZWin* child);   // 0x38
	virtual bool ChildRemove(cIGZWin* child);   // 0x3c
	virtual void vfn_0x40_0077BEC0();
	virtual void vfn_0x44_0077BEC0();
	virtual void vfn_0x48_0077BEC0();
	virtual void vfn_0x4c_0077BEC0();
	virtual void vfn_0x50_0077BEC0();
	virtual void vfn_0x54_0077BEC0();
	virtual void vfn_0x58_0077BEC0();
	virtual void vfn_0x5c();   // 0x5c
	virtual void vfn_0x60_0077BEC0();
	virtual void vfn_0x64_0077BEC0();
	virtual void vfn_0x68_0077BEC0();
	virtual void vfn_0x6c_0077BEC0();
	virtual void vfn_0x70_0077BEC0();
	virtual void vfn_0x74_0077BEC0();
	virtual void vfn_0x78_0077BEC0();
	virtual void vfn_0x7c_0077BEC0();
	virtual void vfn_0x80_0077BEC0();
	virtual void vfn_0x84_0077BEC0();
	virtual void vfn_0x88_0077BEC0();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_0077BEC0();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void** ppv);   // 0x94
	virtual void vfn_0x98_0077BEC0();
	virtual void vfn_0x9c_0077BEC0();
	virtual void vfn_0xa0_0077BEC0();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
	virtual void vfn_0xac_0077BEC0();
	virtual void vfn_0xb0_0077BEC0();
	virtual void vfn_0xb4_0077BEC0();
	virtual void vfn_0xb8_0077BEC0();
	virtual void vfn_0xbc_0077BEC0();
	virtual void vfn_0xc0_0077BEC0();
	virtual void vfn_0xc4_0077BEC0();
	virtual void vfn_0xc8_0077BEC0();
	virtual void vfn_0xcc_0077BEC0();
	virtual void vfn_0xd0_0077BEC0();
	virtual void SetSize(uint32_t w, uint32_t h);   // 0xd4
	virtual void vfn_0xd8_0077BEC0();
	virtual void vfn_0xdc_0077BEC0();
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_0077BEC0();
	virtual void vfn_0xe8_0077BEC0();
	virtual void vfn_0xec_0077BEC0();
	virtual void vfn_0xf0_0077BEC0();
	virtual void vfn_0xf4_0077BEC0();
	virtual void vfn_0xf8_0077BEC0();
	virtual void vfn_0xfc_0077BEC0();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104_0077BEC0();
	virtual void vfn_0x108_0077BEC0();
	virtual void vfn_0x10c_0077BEC0();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114_0077BEC0();
	virtual void vfn_0x118_0077BEC0();
	virtual void vfn_0x11c_0077BEC0();
	virtual void vfn_0x120_0077BEC0();
	virtual void vfn_0x124_0077BEC0();
	virtual void vfn_0x128_0077BEC0();
	virtual void vfn_0x12c_0077BEC0();
	virtual void vfn_0x130_0077BEC0();
	virtual void vfn_0x134_0077BEC0();
	virtual void vfn_0x138_0077BEC0();
	virtual void vfn_0x13c_0077BEC0();
	virtual void vfn_0x140_0077BEC0();
	virtual void vfn_0x144_0077BEC0();
	virtual void vfn_0x148_0077BEC0();
	virtual void vfn_0x14c_0077BEC0();
	virtual void vfn_0x150_0077BEC0();
	virtual void vfn_0x154_0077BEC0();
	virtual void vfn_0x158(cIGZWin* w);   // 0x158
};
class cIGZWinGen_0077BEC0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
	virtual void vfn_0x10_0077BEC0();
	virtual void vfn_0x14_0077BEC0();
	virtual void SetWinGenFlag(uint32_t flag, bool on);   // 0x18
	virtual void vfn_0x1c_0077BEC0();
	virtual void vfn_0x20_0077BEC0();
	virtual void vfn_0x24_0077BEC0();
	virtual void vfn_0x28_0077BEC0();
	virtual void vfn_0x2c_0077BEC0();
	virtual void vfn_0x30_0077BEC0();
	virtual void SetCaption(uint32_t kind, void* text);   // 0x34
	virtual void vfn_0x38_0077BEC0();
	virtual void vfn_0x3c_0077BEC0();
	virtual void vfn_0x40_0077BEC0();
	virtual void vfn_0x44_0077BEC0();
	virtual void vfn_0x48_0077BEC0();
	virtual void vfn_0x4c_0077BEC0();
	virtual void vfn_0x50_0077BEC0();
	virtual void vfn_0x54_0077BEC0();
	virtual void vfn_0x58_0077BEC0();
	virtual void vfn_0x5c();
	virtual void vfn_0x60_0077BEC0();
	virtual void SetGutters_0077BEC0(uint32_t x, uint32_t y, uint32_t x2, uint32_t y2);   // 0x64
};
class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void* ppv);   // 0x0c
};
cIGZCOM* RZGetFramework_COM_0077BEC0();   // 0x0090DDF1
class cSC4SubBudgetWindow_0077BEC0
{
public:
	void* vtable;               // 0x00
	char pad_0x04[0x0c];
	cIGZWin* win;               // 0x10
	cIGZWin* panel;             // 0x14
	cIGZWin* innerPanel;        // 0x18
	char pad_0x1c[0x64];
	uint32_t curY;              // 0x80
	uint32_t width;             // 0x84
	char pad_0x88[0x10];
	uint32_t sliderTop;         // 0x98
	uint32_t comboTop;          // 0x9c
	char pad_0xa0[0x94];
	uint32_t budgetType;        // 0x134

	int GetBudgetSegment_0077BEC0(uint32_t id, int flag, uint32_t y, cIGZWin* parent);   // 0x0077A390
	int add_text_0077BEC0(cIGZWin* parent, uint32_t id, int x, int y, int value, int a6, uint32_t textId, int r, int g, int b);   // 0x00779660
	void add_image_button2_0077BEC0(cIGZWin* parent, uint32_t id, int x, int y, uint32_t imageId, int a6, int a7);              // 0x0077B960
	void SetupWindow_0077BEC0(cIGZWin* w, uint32_t a, uint32_t b);
	void SetupWindowBig_0077BEC0(cIGZWin* w, uint32_t a, uint32_t b);
	void SetupWindowIndiv_0077BEC0(cIGZWin* w, uint32_t n);
	void SetEmptyWindow(cIGZWin* w, int a2, int a3);
};

struct cSLBuffer_0077BEC0
{
	int pad_0x00;
	void* data;                 // 0x04
	char pad_0x08[0x28];
	cSLBuffer_0077BEC0(uint32_t group, uint32_t type, uint32_t inst, int a4, int a5);   // 0x00602B70
	~cSLBuffer_0077BEC0();                                                            // 0x00602BE0
};

template <class T> __forceinline void AssignRef_0077BEC0(T*& dst, T* src)
{
	T* old = dst;
	if (src != old)
	{
		if (src) src->AddRef();
		dst = src;
		if (old) old->Release();
	}
}

template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
	T* operator->() const { return p; }
};

#pragma code_seg(".text$0077BEC0")
void cSC4SubBudgetWindow_0077BEC0::SetEmptyWindow(cIGZWin* w, int a2, int a3)
{
	cRZAutoRefCount<cIGZWinGen_0077BEC0> gen;
	if (RZGetFramework_COM_0077BEC0()->GetClassObject(0x4386d516, 0x5386d516, gen.AsPPVoid()))
	{
		AssignRef_0077BEC0(panel, gen->AsIGZWin());
		gen->SetWinGenFlag(1, false);
		gen->SetWinGenFlag(2, false);
		gen->SetWinGenFlag(0x10000, false);
		gen->SetWinGenFlag(0x20, false);
		gen->SetWinGenFlag(0x40, false);
		gen->SetWinGenFlag(0x1000, true);
		gen->SetWinGenFlag(0x2000, true);
		gen->SetWinGenFlag(0x4000, true);
		panel->SetFlag(0x10000, false);
		panel->SetFlag(0x200000, false);
		panel->SetFlag(0x800, true);
		panel->vfn_0x5c();
		panel->SetFlag(0x800, false);
		panel->SetID(0x423278d);
		w->ChildAdd(panel);

		cRZAutoRefCount<cIGZWinGen_0077BEC0> gen2;
		if (RZGetFramework_COM_0077BEC0()->GetClassObject(0x4386d516, 0x5386d516, gen2.AsPPVoid()))
		{
			AssignRef_0077BEC0(innerPanel, gen2->AsIGZWin());
			gen2->SetWinGenFlag(1, false);
			gen2->SetWinGenFlag(2, false);
			gen2->SetWinGenFlag(0x10000, false);
			gen2->SetWinGenFlag(0x20, false);
			gen2->SetWinGenFlag(0x40, false);
			gen2->SetWinGenFlag(0x1000, true);
			gen2->SetWinGenFlag(0x2000, false);
			gen2->SetWinGenFlag(0x4000, true);
			innerPanel->SetFlag(0x100, true);
			innerPanel->SetFlag(0x10000, true);
			innerPanel->SetFlag(0x20000, true);
			innerPanel->SetFlag(0x200000, true);
			innerPanel->SetFlag(0x800, false);
			innerPanel->SetFlag(4, true);
			innerPanel->SetID(0x423278f);
			panel->ChildAdd(innerPanel);
		}
		cSLBuffer_0077BEC0 caption(0x856ddbac, 0x46a006b0, 0x144161e4, 1, 0);
		gen2->SetCaption(2, caption.data);
		panel->SetSize(300, 100);
		innerPanel->SetSize(300, 100);
		panel->GZWinMoveTo(0, 0);
		innerPanel->GZWinMoveTo(0, 0);
		w->SetSize(300, 100);
		{
			w->GZWinMoveTo((w->GetParentWin()->GetW() - w->GetW()) / 2, (w->GetParentWin()->GetH() - w->GetH()) / 2);
		}
		add_text_0077BEC0(innerPanel, 0xabce000, 10, 5, a2, 0, 0xea85d307, 0x44, 0x55, 0x66);
		add_text_0077BEC0(innerPanel, 0xabce001, 0xf, 0x19, a3, 99, 0xea85d308, 0x44, 0x55, 0x66);
		add_image_button2_0077BEC0(panel, 0x385, 0, 0, 0x14416242, 0, 0);
		add_image_button2_0077BEC0(panel, 0xcc, 0x10d, 0xb, 0x140155b4, 0, 0);
		panel->GetChildWindowFromIDRecursive(0x385)->SetSize(300, 100);
		panel->GetChildWindowFromIDRecursive(0x485)->SetSize(300, 100);
		panel->GetChildWindowFromIDRecursive(0x385)->vfn_0x158(w);
		panel->GetChildWindowFromIDRecursive(0xcc)->vfn_0x158(w);
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
