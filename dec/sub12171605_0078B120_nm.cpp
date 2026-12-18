#include <string>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
class cIGZWin;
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
	virtual cIGZWin* GetParentWin();   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool InsertChild(cIGZWin* child);   // 0x38
	virtual bool RemoveChild(cIGZWin* child);   // 0x3c
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();   // 0x5c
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
	virtual cIGZWin* GetChildWindowFromID(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual uint32_t GetY();   // 0xb0
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void SetSize(uint32_t w, uint32_t h);   // 0xd4
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void MoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void SetBackgroundImage(uint32_t id);   // 0x100
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158(cIGZWin* w);   // 0x158
};
class cIGZWinGen
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetStyle(uint32_t flag, bool on);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void SetCaption(uint32_t kind, void* text);   // 0x34
};
class cIGZWinHolder
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
};
class cIGZWinBtn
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
	virtual bool IsOn();   // 0x28
};
class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void** ppv);   // 0x0c
};
class cISC4Ordinance
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual int GetValueA();   // 0x1c
	virtual int GetValueB();   // 0x20
};
class cISC4OrdinanceSimulator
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
	virtual void SetOrdinanceEnabled(uint32_t id, bool on);   // 0x34
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual cISC4Ordinance* GetOrdinanceByID(uint32_t id);   // 0x50
};
struct cS3DVector3 { float x, y, z; };
class cISC4Occupant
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
	virtual void GetPosition(cS3DVector3* pos);   // 0x20
};
class cS3DCamera { public: void Refresh(); };   // 0x007CD810
class cISC4View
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
	virtual cS3DCamera* GetCamera(const cS3DVector3* pos);   // 0x40
};
cIGZCOM* RZGetFramework_COM();   // 0x0090DDF1
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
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
	void** AsPPVoid();                  // out of line (0x004F20A0)
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
struct cSLBuffer
{
	int pad_0x00;
	void* data;
	char pad_0x08[0x28];
	cSLBuffer(uint32_t group, uint32_t type, uint32_t inst, int a4, int a5);   // 0x00602B70
	~cSLBuffer();                                                            // 0x00602BE0
};
struct cSC4OrdinanceRowFlags { bool available; bool enabled; };
extern cISC4OrdinanceSimulator* DAT_00b43d90;
extern cISC4View* DAT_00b43dd0;
extern float DAT_00b4dfcc;

class cSC4SubBudgetWindow
{
public:
	void* vtable;                            // 0x00
	char pad_0x04[0x0c];
	cIGZWin* win;                            // 0x10
	cRZAutoRefCount<cIGZWin> panel;          // 0x14
	cRZAutoRefCount<cIGZWin> innerPanel;     // 0x18
	char pad_0x1c[4];
	int budgetKind;                          // 0x20
	int indivMode;                           // 0x24
	char pad_0x28[0x4c];
	uint32_t* rowItems;                      // 0x74 (vector begin)
	char pad_0x78[8];
	uint32_t curY;                           // 0x80
	uint32_t width;                          // 0x84
	char pad_0x88[0x18];
	uint32_t ordinanceCount;                 // 0xa0
	uint32_t* ordinanceIDs;                  // 0xa4
	cSC4OrdinanceRowFlags* ordinanceFlags;   // 0xa8
	char pad_0xac[0x70];
	uint32_t incomeScroll;                   // 0x11c
	uint32_t expenseScroll;                  // 0x120
	uint32_t incomeRows;                     // 0x124
	uint32_t expenseRows;                    // 0x128

	bool end_dialog(cIGZWin* w, uint32_t result);                       // 0x00779850
	cIGZWinHolder* get_window_indiv_item(cIGZWin* w, uint32_t id);      // 0x00779600
	int add_text(cIGZWin* parent, uint32_t id, int x, int y, int value, int a6, uint32_t textId, int r, int g, int b);   // 0x00779660
	void add_image_button2(cIGZWin* parent, uint32_t id, int x, int y, uint32_t imageId, int a6, int a7);              // 0x0077B960
	void RestoreDeals();                                                // 0x0077AB40
	void RestoreStartSettings(cIGZWin* w);                              // 0x0077C5E0
	void updateOrdinanceBudget(cIGZWin* w);                             // 0x0077ADA0
	void updateNeighborBudget(cIGZWin* w);                              // 0x00781C90
	void updateIndividualBudget(cIGZWin* w, char a);                    // 0x00785740
	void DoIndividualBudgetWindow(cIGZWin* w);                          // 0x00786530
	bool UpdateValues(cIGZWin* w);                                      // 0x007898A0
	bool on_button_activated(cIGZWin* w, uint32_t id);
};
#pragma code_seg(".text$0078B120")
bool cSC4SubBudgetWindow::on_button_activated(cIGZWin* w, uint32_t id)
{
	switch (id)
	{
	case 0xcd:
	{
		cISC4OrdinanceSimulator* sim = DAT_00b43d90;
		for (uint32_t i = 0; i < ordinanceCount; i++)
		{
			cSC4OrdinanceRowFlags& flags = ordinanceFlags[i];
			if (flags.enabled != flags.available)
				sim->SetOrdinanceEnabled(ordinanceIDs[i], flags.enabled);
		}
		if (panel)
		{
			w->RemoveChild(panel);
			panel = 0;
		}
		end_dialog(w, 0x42b7c353);
		return false;
	}
	case 0xcf:
		RestoreDeals();
		if (panel)
		{
			w->RemoveChild(panel);
			panel = 0;
		}
		end_dialog(w, 0x42b7c353);
		return false;
	case 0xce:
		if (panel)
		{
			w->RemoveChild(panel);
			panel = 0;
		}
		end_dialog(w, 0x42b7c353);
		return false;
	case 0x6d:
		RestoreStartSettings(w);
	case 0x67:
	case 0x42b7c353:
		end_dialog(w, 0x42b7c353);
		return true;
	case 0x68:
	case 0x384:
		w->RemoveChild(panel);
		panel = 0;
		return false;
	case 0x452:
		if (incomeScroll + 9 < incomeRows)
			incomeScroll += 2;
		if (incomeScroll + 9 >= incomeRows)
			w->GetChildWindowFromID(0x452)->SetFlag(1, false);
		w->GetChildWindowFromID(0x451)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget(w);
		else if (budgetKind == 2)
			updateNeighborBudget(w);
		else
			UpdateValues(w);
		return false;
	case 0x451:
		if (incomeScroll > 0)
			incomeScroll -= 2;
		if (incomeScroll == 0)
			w->GetChildWindowFromID(0x451)->SetFlag(1, false);
		if (incomeScroll + 9 < incomeRows)
			w->GetChildWindowFromID(0x452)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget(w);
		else if (budgetKind == 2)
			updateNeighborBudget(w);
		else
			UpdateValues(w);
		return false;
	case 0x385:
	case 0xcc:
		end_dialog(w, 0x42b7c353);
		return true;
	case 0x453:
		if (expenseScroll > 0)
			expenseScroll -= 2;
		if (expenseScroll == 0)
			w->GetChildWindowFromID(0x453)->SetFlag(1, false);
		if (expenseScroll + 9 < expenseRows)
			w->GetChildWindowFromID(0x454)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget(w);
		else if (budgetKind == 2)
			updateNeighborBudget(w);
		else if (indivMode)
			updateIndividualBudget(w, 0);
		else
			UpdateValues(w);
		return false;
	case 0x454:
		if (expenseScroll + 9 < expenseRows)
			expenseScroll += 2;
		if (expenseScroll + 9 >= expenseRows)
			w->GetChildWindowFromID(0x454)->SetFlag(1, false);
		w->GetChildWindowFromID(0x453)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget(w);
		else if (budgetKind == 2)
			updateNeighborBudget(w);
		else if (indivMode)
			updateIndividualBudget(w, 0);
		else
			UpdateValues(w);
		return false;
	}

	if (id >= 0xabce600 && id < 0xabce700)
	{
		cIGZWinHolder* item = get_window_indiv_item(w, id);
		if (item)
			DoIndividualBudgetWindow(item->AsIGZWin());
	}
	else if (indivMode && id >= 0xabcde00 && id < 0xabcdf00)
	{
		cIGZWinHolder* item = get_window_indiv_item(w, id);
		if (item)
		{
			cRZAutoRefCount<cISC4Occupant> occupant;
			if (item->QueryInterface(0x26bb767e, occupant.AsPPVoid()))
			{
				cS3DVector3 pos;
				pos.x = DAT_00b4dfcc;
				pos.y = DAT_00b4dfcc;
				pos.z = DAT_00b4dfcc;
				occupant->GetPosition(&pos);
				DAT_00b43dd0->GetCamera(&pos)->Refresh();
			}
		}
	}
	else if (id >= 300 && id <= 499)
	{
		uint32_t row = rowItems[id - 300];
		cIGZWinBtn* button;
		if (w->GetChildWindowFromID(id)->QueryInterface(0x8810, (void**)&button))
		{
			ordinanceFlags[row].enabled = button->IsOn();
			button->Release();
			button = 0;
		}
		updateOrdinanceBudget(w);
		return false;
	}
	else if (id >= 500 && id <= 699)
	{
		if (panel)
		{
			w->RemoveChild(panel);
			panel = 0;
		}
		uint32_t row = rowItems[id - 500];
		cIGZWinHolder* rowWin;
		if (w->GetChildWindowFromID(id + 0x100)->QueryInterface(0xc2afa76f, (void**)&rowWin))
		{
			uint32_t y = rowWin->AsIGZWin()->GetY();
			cISC4OrdinanceSimulator* sim = DAT_00b43d90;
			cRZAutoRefCount<cIGZWinGen> gen;
			if (RZGetFramework_COM()->GetClassObject(0x4386d516, 0x5386d516, gen.AsPPVoid()))
			{
				panel = gen->AsIGZWin();
				gen->SetStyle(1, false);
				gen->SetStyle(2, false);
				gen->SetStyle(0x10000, false);
				gen->SetStyle(0x20, false);
				gen->SetStyle(0x40, false);
				gen->SetStyle(0x1000, true);
				gen->SetStyle(0x2000, true);
				gen->SetStyle(0x4000, true);
				panel->SetFlag(0x8000, false);
				panel->SetFlag(0x10000, false);
				panel->SetFlag(0x200000, false);
				panel->SetFlag(0x800, true);
				panel->vfn_0x5c();
				panel->SetFlag(0x800, false);
				panel->SetBackgroundImage(0x423278d);
				w->InsertChild(panel);

				cRZAutoRefCount<cIGZWinGen> gen2;
				if (RZGetFramework_COM()->GetClassObject(0x4386d516, 0x5386d516, gen2.AsPPVoid()))
				{
					innerPanel = gen2->AsIGZWin();
					gen2->SetStyle(1, false);
					gen2->SetStyle(2, false);
					gen2->SetStyle(0x10000, false);
					gen2->SetStyle(0x20, false);
					gen2->SetStyle(0x40, false);
					gen2->SetStyle(0x1000, true);
					gen2->SetStyle(0x2000, false);
					gen2->SetStyle(0x4000, true);
					innerPanel->SetFlag(4, true);
					innerPanel->SetFlag(0x8000, false);
					innerPanel->SetFlag(0x100, true);
					innerPanel->SetFlag(0x10000, true);
					innerPanel->SetFlag(0x200000, true);
					innerPanel->SetFlag(0x800, false);
					innerPanel->SetBackgroundImage(0x423278f);
					panel->InsertChild(innerPanel);
				}
				cSLBuffer caption(0x856ddbac, 0x46a006b0, 0x144161e4, 1, 0);
				gen2->SetCaption(2, caption.data);
				uint32_t panelW = width - 0x3c;
				panel->SetSize(panelW, 0x7d);
				innerPanel->SetSize(panelW, 0x7d);
				if (y > curY - 0x7d)
					y = curY - 0x7d;
				panel->MoveTo(0x1e, y);
				innerPanel->MoveTo(0, 0);
				add_text(innerPanel, 0xabce000, 10, 5, sim->GetOrdinanceByID(ordinanceIDs[row])->GetValueA(), 0, 0xea85d307, 0x44, 0x55, 0x66);
				add_text(innerPanel, 0xabce001, 0xf, 0x19, sim->GetOrdinanceByID(ordinanceIDs[row])->GetValueB(), 0x63, 0xea85d308, 0x44, 0x55, 0x66);
				add_image_button2(panel, 0x384, 0, 0, 0x14416242, 0, 0);
				add_image_button2(panel, 0x68, panelW - 0x1f, 0xb, 0x140155b4, 0, 0);
				panel->GetChildWindowFromID(0x384)->SetSize(panelW, 0x7d);
				panel->GetChildWindowFromID(0x484)->SetSize(panelW, 0x7d);
				panel->GetChildWindowFromID(0x384)->vfn_0x158(w);
				panel->GetChildWindowFromID(0x68)->vfn_0x158(w);
			}
			rowWin->Release();
			rowWin = 0;
		}
		return false;
	}
	return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: case 0xcd released the panel before the ordinance loop (orig loops first); clean typed rewrite
// improves: 0078B120
