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
	virtual void vfn_0x0c_0078B120();
	virtual void vfn_0x10_0078B120();
	virtual void vfn_0x14_0078B120();
	virtual void vfn_0x18_0078B120();
	virtual void vfn_0x1c_0078B120();
	virtual void vfn_0x20_0078B120();
	virtual void vfn_0x24_0078B120();
	virtual void vfn_0x28_0078B120();
	virtual cIGZWin* GetParentWin();   // 0x2c
	virtual void vfn_0x30_0078B120();
	virtual void vfn_0x34_0078B120();
	virtual bool ChildAdd(cIGZWin* child);   // 0x38
	virtual bool ChildRemove(cIGZWin* child);   // 0x3c
	virtual void vfn_0x40_0078B120();
	virtual void vfn_0x44_0078B120();
	virtual void vfn_0x48_0078B120();
	virtual void vfn_0x4c_0078B120();
	virtual void vfn_0x50_0078B120();
	virtual void vfn_0x54_0078B120();
	virtual void vfn_0x58_0078B120();
	virtual void vfn_0x5c();   // 0x5c
	virtual void vfn_0x60_0078B120();
	virtual void vfn_0x64_0078B120();
	virtual void vfn_0x68_0078B120();
	virtual void vfn_0x6c_0078B120();
	virtual void vfn_0x70_0078B120();
	virtual void vfn_0x74_0078B120();
	virtual void vfn_0x78_0078B120();
	virtual void vfn_0x7c_0078B120();
	virtual void vfn_0x80_0078B120();
	virtual void vfn_0x84_0078B120();
	virtual void vfn_0x88_0078B120();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_0078B120();
	virtual void vfn_0x94_0078B120();
	virtual void vfn_0x98_0078B120();
	virtual void vfn_0x9c_0078B120();
	virtual void vfn_0xa0_0078B120();
	virtual void vfn_0xa4_0078B120();
	virtual void vfn_0xa8_0078B120();
	virtual void vfn_0xac_0078B120();
	virtual uint32_t GetT();   // 0xb0
	virtual void vfn_0xb4_0078B120();
	virtual void vfn_0xb8_0078B120();
	virtual void vfn_0xbc_0078B120();
	virtual void vfn_0xc0_0078B120();
	virtual void vfn_0xc4_0078B120();
	virtual void vfn_0xc8_0078B120();
	virtual void vfn_0xcc_0078B120();
	virtual void vfn_0xd0_0078B120();
	virtual void SetSize(uint32_t w, uint32_t h);   // 0xd4
	virtual void vfn_0xd8_0078B120();
	virtual void vfn_0xdc_0078B120();
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_0078B120();
	virtual void vfn_0xe8_0078B120();
	virtual void vfn_0xec_0078B120();
	virtual void vfn_0xf0_0078B120();
	virtual void vfn_0xf4_0078B120();
	virtual void vfn_0xf8_0078B120();
	virtual void vfn_0xfc_0078B120();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104_0078B120();
	virtual void vfn_0x108_0078B120();
	virtual void vfn_0x10c_0078B120();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114_0078B120();
	virtual void vfn_0x118_0078B120();
	virtual void vfn_0x11c_0078B120();
	virtual void vfn_0x120_0078B120();
	virtual void vfn_0x124_0078B120();
	virtual void vfn_0x128_0078B120();
	virtual void vfn_0x12c_0078B120();
	virtual void vfn_0x130_0078B120();
	virtual void vfn_0x134_0078B120();
	virtual void vfn_0x138_0078B120();
	virtual void vfn_0x13c_0078B120();
	virtual void vfn_0x140_0078B120();
	virtual void vfn_0x144_0078B120();
	virtual void vfn_0x148_0078B120();
	virtual void vfn_0x14c_0078B120();
	virtual void vfn_0x150_0078B120();
	virtual void vfn_0x154_0078B120();
	virtual void vfn_0x158(cIGZWin* w);   // 0x158
};
class cIGZWinGen_0078B120
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
	virtual void vfn_0x10_0078B120();
	virtual void vfn_0x14_0078B120();
	virtual void SetWinGenFlag(uint32_t flag, bool on);   // 0x18
	virtual void vfn_0x1c_0078B120();
	virtual void vfn_0x20_0078B120();
	virtual void vfn_0x24_0078B120();
	virtual void vfn_0x28_0078B120();
	virtual void vfn_0x2c_0078B120();
	virtual void vfn_0x30_0078B120();
	virtual void SetCaption(uint32_t kind, void* text);   // 0x34
};
class cIGZWinHolder_0078B120
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
};
class cIGZWinBtn_0078B120
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078B120();
	virtual void vfn_0x10_0078B120();
	virtual void vfn_0x14_0078B120();
	virtual void vfn_0x18_0078B120();
	virtual void vfn_0x1c_0078B120();
	virtual void vfn_0x20_0078B120();
	virtual void vfn_0x24_0078B120();
	virtual bool IsChecked();   // 0x28
};
class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void** ppv);   // 0x0c
};
class cISC4Ordinance_0078B120
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078B120();
	virtual void vfn_0x10_0078B120();
	virtual void vfn_0x14_0078B120();
	virtual void vfn_0x18_0078B120();
	virtual int GetValueA();   // 0x1c
	virtual int GetValueB();   // 0x20
};
class cISC4OrdinanceSimulator_0078B120
{
public:
	virtual void vfn_0x00_0078B120();
	virtual void vfn_0x04_0078B120();
	virtual void vfn_0x08_0078B120();
	virtual void vfn_0x0c_0078B120();
	virtual void vfn_0x10_0078B120();
	virtual void vfn_0x14_0078B120();
	virtual void vfn_0x18_0078B120();
	virtual void vfn_0x1c_0078B120();
	virtual void vfn_0x20_0078B120();
	virtual void vfn_0x24_0078B120();
	virtual void vfn_0x28_0078B120();
	virtual void vfn_0x2c_0078B120();
	virtual void vfn_0x30_0078B120();
	virtual void SetOrdinanceOn(uint32_t id, bool on);   // 0x34
	virtual void vfn_0x38_0078B120();
	virtual void vfn_0x3c_0078B120();
	virtual void vfn_0x40_0078B120();
	virtual void vfn_0x44_0078B120();
	virtual void vfn_0x48_0078B120();
	virtual void vfn_0x4c_0078B120();
	virtual cISC4Ordinance_0078B120* GetOrdinanceByID(uint32_t id);   // 0x50
};
struct cS3DVector3_0078B120 { float x, y, z; };
class cISC4Occupant_0078B120
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0078B120();
	virtual void vfn_0x10_0078B120();
	virtual void vfn_0x14_0078B120();
	virtual void vfn_0x18_0078B120();
	virtual void vfn_0x1c_0078B120();
	virtual void GetPosition(cS3DVector3_0078B120* pos);   // 0x20
};
class cS3DCamera_0078B120 { public: void SetViewTargetPosition(const cS3DVector3_0078B120& target); };   // 0x007CD810
class cISC4View_0078B120
{
public:
	virtual void vfn_0x00_0078B120();
	virtual void vfn_0x04_0078B120();
	virtual void vfn_0x08_0078B120();
	virtual void vfn_0x0c_0078B120();
	virtual void vfn_0x10_0078B120();
	virtual void vfn_0x14_0078B120();
	virtual void vfn_0x18_0078B120();
	virtual void vfn_0x1c_0078B120();
	virtual void vfn_0x20_0078B120();
	virtual void vfn_0x24_0078B120();
	virtual void vfn_0x28_0078B120();
	virtual void vfn_0x2c_0078B120();
	virtual void vfn_0x30_0078B120();
	virtual void vfn_0x34_0078B120();
	virtual void vfn_0x38_0078B120();
	virtual void vfn_0x3c_0078B120();
	virtual cS3DCamera_0078B120* GetCamera();   // 0x40
};
cIGZCOM* RZGetFramework_COM_0078B120();   // 0x0090DDF1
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
struct cSLBuffer_0078B120
{
	int pad_0x00;
	void* data;
	char pad_0x08[0x28];
	cSLBuffer_0078B120(uint32_t group, uint32_t type, uint32_t inst, int a4, int a5);   // 0x00602B70
	~cSLBuffer_0078B120();                                                            // 0x00602BE0
};
struct cSC4OrdinanceRowFlags_0078B120 { bool available; bool enabled; };
extern cISC4OrdinanceSimulator_0078B120* DAT_00b43d90_0078B120;
extern cISC4View_0078B120* DAT_00b43dd0_0078B120;
extern float DAT_00b4dfcc_0078B120;

class cSC4SubBudgetWindow_0078B120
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
	cSC4OrdinanceRowFlags_0078B120* ordinanceFlags;   // 0xa8
	char pad_0xac[0x70];
	uint32_t incomeScroll;                   // 0x11c
	uint32_t expenseScroll;                  // 0x120
	uint32_t incomeRows;                     // 0x124
	uint32_t expenseRows;                    // 0x128

	bool end_dialog_0078B120(cIGZWin* w, uint32_t result);                       // 0x00779850
	cIGZWinHolder_0078B120* get_window_indiv_item_0078B120(cIGZWin* w, uint32_t id);      // 0x00779600
	int add_text_0078B120(cIGZWin* parent, uint32_t id, int x, int y, int value, int a6, uint32_t textId, int r, int g, int b);   // 0x00779660
	void add_image_button2_0078B120(cIGZWin* parent, uint32_t id, int x, int y, uint32_t imageId, int a6, int a7);              // 0x0077B960
	void RestoreDeals_0078B120();                                                // 0x0077AB40
	void RestoreStartSettings_0078B120(cIGZWin* w);                              // 0x0077C5E0
	void updateOrdinanceBudget_0078B120(cIGZWin* w);                             // 0x0077ADA0
	void updateNeighborBudget_0078B120(cIGZWin* w);                              // 0x00781C90
	void updateIndividualBudget_0078B120(cIGZWin* w, char a);                    // 0x00785740
	void DoIndividualBudgetWindow_0078B120(cIGZWin* w);                          // 0x00786530
	bool UpdateValues_0078B120(cIGZWin* w);                                      // 0x007898A0
	bool on_button_activated(cIGZWin* w, uint32_t id);
};
#pragma code_seg(".text$0078B120")
bool cSC4SubBudgetWindow_0078B120::on_button_activated(cIGZWin* w, uint32_t id)
{
	switch (id)
	{
	case 0xcd:
	{
		cISC4OrdinanceSimulator_0078B120* sim = DAT_00b43d90_0078B120;
		for (uint32_t i = 0; i < ordinanceCount; i++)
		{
			cSC4OrdinanceRowFlags_0078B120& flags = ordinanceFlags[i];
			if (flags.enabled != flags.available)
				sim->SetOrdinanceOn(ordinanceIDs[i], flags.enabled);
		}
		if (panel)
		{
			w->ChildRemove(panel);
			panel = 0;
		}
		end_dialog_0078B120(w, 0x42b7c353);
		break;
	}
	case 0xcf:
		RestoreDeals_0078B120();
		if (panel)
		{
			w->ChildRemove(panel);
			panel = 0;
		}
		end_dialog_0078B120(w, 0x42b7c353);
		break;
	case 0xce:
		if (panel)
		{
			w->ChildRemove(panel);
			panel = 0;
		}
		end_dialog_0078B120(w, 0x42b7c353);
		break;
	case 0x6d:
		RestoreStartSettings_0078B120(w);
	case 0x67:
	case 0x42b7c353:
		end_dialog_0078B120(w, 0x42b7c353);
		return true;
	case 0x68:
	case 0x384:
		w->ChildRemove(panel);
		panel = 0;
		break;
	case 0x452:
		if (incomeScroll + 9 < incomeRows)
			incomeScroll += 2;
		if (incomeScroll + 9 >= incomeRows)
			w->GetChildWindowFromIDRecursive(0x452)->SetFlag(1, false);
		w->GetChildWindowFromIDRecursive(0x451)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget_0078B120(w);
		else if (budgetKind == 2)
			updateNeighborBudget_0078B120(w);
		else
			UpdateValues_0078B120(w);
		break;
	case 0x451:
		if (incomeScroll > 0)
			incomeScroll -= 2;
		if (incomeScroll == 0)
			w->GetChildWindowFromIDRecursive(0x451)->SetFlag(1, false);
		if (incomeScroll + 9 < incomeRows)
			w->GetChildWindowFromIDRecursive(0x452)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget_0078B120(w);
		else if (budgetKind == 2)
			updateNeighborBudget_0078B120(w);
		else
			UpdateValues_0078B120(w);
		break;
	case 0x385:
	case 0xcc:
		end_dialog_0078B120(w, 0x42b7c353);
		return true;
	case 0x453:
		if (expenseScroll > 0)
			expenseScroll -= 2;
		if (expenseScroll == 0)
			w->GetChildWindowFromIDRecursive(0x453)->SetFlag(1, false);
		if (expenseScroll + 9 < expenseRows)
			w->GetChildWindowFromIDRecursive(0x454)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget_0078B120(w);
		else if (budgetKind == 2)
			updateNeighborBudget_0078B120(w);
		else if (indivMode)
			updateIndividualBudget_0078B120(w, 0);
		else
			UpdateValues_0078B120(w);
		break;
	case 0x454:
		if (expenseScroll + 9 < expenseRows)
			expenseScroll += 2;
		if (expenseScroll + 9 >= expenseRows)
			w->GetChildWindowFromIDRecursive(0x454)->SetFlag(1, false);
		w->GetChildWindowFromIDRecursive(0x453)->SetFlag(1, true);
		if (budgetKind == 1)
			updateOrdinanceBudget_0078B120(w);
		else if (budgetKind == 2)
			updateNeighborBudget_0078B120(w);
		else if (indivMode)
			updateIndividualBudget_0078B120(w, 0);
		else
			UpdateValues_0078B120(w);
		break;

	default:
		if (id >= 0xabce600 && id < 0xabce700)
		{
			cIGZWinHolder_0078B120* item = get_window_indiv_item_0078B120(w, id);
			if (item)
				DoIndividualBudgetWindow_0078B120(item->AsIGZWin());
		}
		else if (indivMode && id >= 0xabcde00 && id < 0xabcdf00)
		{
			cIGZWinHolder_0078B120* item = get_window_indiv_item_0078B120(w, id);
			if (item)
			{
				cRZAutoRefCount<cISC4Occupant_0078B120> occupant;
				if (item->QueryInterface(0x26bb767e, occupant.AsPPVoid()))
				{
					cS3DVector3_0078B120 pos;
					pos.x = DAT_00b4dfcc_0078B120;
					pos.y = DAT_00b4dfcc_0078B120;
					pos.z = DAT_00b4dfcc_0078B120;
					occupant->GetPosition(&pos);
					// the binary loads the view before it pushes the argument of the outer call
					cISC4View_0078B120* view = DAT_00b43dd0_0078B120;
					view->GetCamera()->SetViewTargetPosition(pos);
				}
			}
		}
		else if (id >= 300 && id <= 499)
		{
			uint32_t row = rowItems[id - 300];
			cIGZWinBtn_0078B120* button;
			if (w->GetChildWindowFromIDRecursive(id)->QueryInterface(0x8810, (void**)&button))
			{
				ordinanceFlags[row].enabled = button->IsChecked();
				button->Release();
				button = 0;
			}
			updateOrdinanceBudget_0078B120(w);
		}
		else if (id >= 500 && id <= 699)
		{
			if (panel)
			{
				w->ChildRemove(panel);
				panel = 0;
			}
			uint32_t row = rowItems[id - 500];
			cIGZWinHolder_0078B120* rowWin;
			if (w->GetChildWindowFromIDRecursive(id + 0x100)->QueryInterface(0xc2afa76f, (void**)&rowWin))
			{
				uint32_t y = rowWin->AsIGZWin()->GetT();
				cISC4OrdinanceSimulator_0078B120* sim = DAT_00b43d90_0078B120;
				cRZAutoRefCount<cIGZWinGen_0078B120> gen;
				if (RZGetFramework_COM_0078B120()->GetClassObject(0x4386d516, 0x5386d516, gen.AsPPVoid()))
				{
					panel = gen->AsIGZWin();
					gen->SetWinGenFlag(1, false);
					gen->SetWinGenFlag(2, false);
					gen->SetWinGenFlag(0x10000, false);
					gen->SetWinGenFlag(0x20, false);
					gen->SetWinGenFlag(0x40, false);
					gen->SetWinGenFlag(0x1000, true);
					gen->SetWinGenFlag(0x2000, true);
					gen->SetWinGenFlag(0x4000, true);
					panel->SetFlag(0x8000, false);
					panel->SetFlag(0x10000, false);
					panel->SetFlag(0x200000, false);
					panel->SetFlag(0x800, true);
					panel->vfn_0x5c();
					panel->SetFlag(0x800, false);
					panel->SetID(0x423278d);
					w->ChildAdd(panel);
					cRZAutoRefCount<cIGZWinGen_0078B120> gen2;
					if (RZGetFramework_COM_0078B120()->GetClassObject(0x4386d516, 0x5386d516, gen2.AsPPVoid()))
					{
						innerPanel = gen2->AsIGZWin();
						gen2->SetWinGenFlag(1, false);
						gen2->SetWinGenFlag(2, false);
						gen2->SetWinGenFlag(0x10000, false);
						gen2->SetWinGenFlag(0x20, false);
						gen2->SetWinGenFlag(0x40, false);
						gen2->SetWinGenFlag(0x1000, true);
						gen2->SetWinGenFlag(0x2000, false);
						gen2->SetWinGenFlag(0x4000, true);
						innerPanel->SetFlag(4, true);
						innerPanel->SetFlag(0x8000, false);
						innerPanel->SetFlag(0x100, true);
						innerPanel->SetFlag(0x10000, true);
						innerPanel->SetFlag(0x200000, true);
						innerPanel->SetFlag(0x800, false);
						innerPanel->SetID(0x423278f);
						panel->ChildAdd(innerPanel);
					}
					cSLBuffer_0078B120 caption(0x856ddbac, 0x46a006b0, 0x144161e4, 1, 0);
					gen2->SetCaption(2, caption.data);
					uint32_t panelW = width - 0x3c;
					panel->SetSize(panelW, 0x7d);
					innerPanel->SetSize(panelW, 0x7d);
					if (y > curY - 0x7d)
						y = curY - 0x7d;
					panel->GZWinMoveTo(0x1e, y);
					innerPanel->GZWinMoveTo(0, 0);
					add_text_0078B120(innerPanel, 0xabce000, 10, 5, sim->GetOrdinanceByID(ordinanceIDs[row])->GetValueA(), 0, 0xea85d307, 0x44, 0x55, 0x66);
					add_text_0078B120(innerPanel, 0xabce001, 0xf, 0x19, sim->GetOrdinanceByID(ordinanceIDs[row])->GetValueB(), 0x63, 0xea85d308, 0x44, 0x55, 0x66);
					add_image_button2_0078B120(panel, 0x384, 0, 0, 0x14416242, 0, 0);
					add_image_button2_0078B120(panel, 0x68, panelW - 0x1f, 0xb, 0x140155b4, 0, 0);
					panel->GetChildWindowFromIDRecursive(0x384)->SetSize(panelW, 0x7d);
					panel->GetChildWindowFromIDRecursive(0x484)->SetSize(panelW, 0x7d);
					panel->GetChildWindowFromIDRecursive(0x384)->vfn_0x158(w);
					panel->GetChildWindowFromIDRecursive(0x68)->vfn_0x158(w);
				}
				rowWin->Release();
				rowWin = 0;
			}
		}
		break;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
