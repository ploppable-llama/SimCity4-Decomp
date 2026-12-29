typedef unsigned int uint32_t;
typedef int int32_t;

// cIGZWin (window interface): slots by byte offset
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();                                 // 0x04
	virtual uint32_t Release();                                // 0x08
	virtual void vfn_0x0c_0077A6F0(); virtual void vfn_0x10_0077A6F0(); virtual void vfn_0x14_0077A6F0(); virtual void vfn_0x18_0077A6F0();
	virtual void vfn_0x1c_0077A6F0(); virtual void vfn_0x20_0077A6F0(); virtual void vfn_0x24_0077A6F0(); virtual void vfn_0x28_0077A6F0();
	virtual cIGZWin* GetParentWin();                           // 0x2c
	virtual void vfn_0x30_0077A6F0(); virtual void vfn_0x34_0077A6F0(); virtual void vfn_0x38_0077A6F0(); virtual void vfn_0x3c_0077A6F0();
	virtual void vfn_0x40_0077A6F0(); virtual void vfn_0x44_0077A6F0(); virtual void vfn_0x48_0077A6F0(); virtual void vfn_0x4c_0077A6F0();
	virtual void vfn_0x50_0077A6F0(); virtual void vfn_0x54_0077A6F0(); virtual void vfn_0x58_0077A6F0(); virtual void vfn_0x5c_0077A6F0();
	virtual void vfn_0x60_0077A6F0(); virtual void vfn_0x64_0077A6F0(); virtual void vfn_0x68_0077A6F0(); virtual void vfn_0x6c_0077A6F0();
	virtual void vfn_0x70_0077A6F0(); virtual void vfn_0x74_0077A6F0(); virtual void vfn_0x78_0077A6F0(); virtual void vfn_0x7c_0077A6F0();
	virtual void vfn_0x80_0077A6F0(); virtual void vfn_0x84_0077A6F0(); virtual void vfn_0x88_0077A6F0(); virtual void vfn_0x8c_0077A6F0();
	virtual void vfn_0x90_0077A6F0(); virtual void vfn_0x94_0077A6F0(); virtual void vfn_0x98_0077A6F0(); virtual void vfn_0x9c_0077A6F0();
	virtual void vfn_0xa0_0077A6F0();
	virtual int GetW();                                        // 0xa4
	virtual int GetH();                                        // 0xa8
	virtual void vfn_0xac_0077A6F0(); virtual void vfn_0xb0_0077A6F0(); virtual void vfn_0xb4_0077A6F0(); virtual void vfn_0xb8_0077A6F0();
	virtual void vfn_0xbc_0077A6F0(); virtual void vfn_0xc0_0077A6F0(); virtual void vfn_0xc4_0077A6F0(); virtual void vfn_0xc8_0077A6F0();
	virtual void vfn_0xcc_0077A6F0(); virtual void vfn_0xd0_0077A6F0();
	virtual void SetSize(uint32_t w, uint32_t h);              // 0xd4
	virtual void vfn_0xd8_0077A6F0(); virtual void vfn_0xdc_0077A6F0();
	virtual void GZWinMoveTo(int x, int y);                         // 0xe0
};

// object fetched from the framework COM by class id 0x4386d516 / iid 0x5386d516
class cIGZWinBudgetView_0077A6F0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0077A6F0(); virtual void vfn_0x10_0077A6F0(); virtual void vfn_0x14_0077A6F0(); virtual void vfn_0x18_0077A6F0();
	virtual void vfn_0x1c_0077A6F0(); virtual void vfn_0x20_0077A6F0(); virtual void vfn_0x24_0077A6F0(); virtual void vfn_0x28_0077A6F0();
	virtual void vfn_0x2c_0077A6F0(); virtual void vfn_0x30_0077A6F0(); virtual void vfn_0x34_0077A6F0(); virtual void vfn_0x38_0077A6F0();
	virtual void vfn_0x3c_0077A6F0(); virtual void vfn_0x40_0077A6F0(); virtual void vfn_0x44_0077A6F0(); virtual void vfn_0x48_0077A6F0();
	virtual void vfn_0x4c_0077A6F0(); virtual void vfn_0x50_0077A6F0(); virtual void vfn_0x54_0077A6F0(); virtual void vfn_0x58_0077A6F0();
	virtual void vfn_0x5c_0077A6F0(); virtual void vfn_0x60_0077A6F0();
	virtual void SetCenter(uint32_t x, uint32_t y, uint32_t x2, uint32_t y2);   // 0x64
};

class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void* ppv);       // 0x0c
};
cIGZCOM* RZGetFramework_COM_0077A6F0();   // 0x0090DDF1

class cSC4SubBudgetWindow_0077A6F0
{
public:
	char pad_0x00[0x10];
	cIGZWin* win;          // 0x10
	char pad_0x14[0x6c];
	uint32_t curY;         // 0x80
	uint32_t width;        // 0x84
	char pad_0x88[0x10];
	uint32_t sliderTop;    // 0x98
	uint32_t comboTop;     // 0x9c

	int GetBudgetSegment_0077A6F0(uint32_t id, int flag, uint32_t y, cIGZWin* parent);   // 0x0077A390
	void SetupWindow_0077A6F0(cIGZWin* w, uint32_t a, uint32_t b);
	void SetupWindowBig(cIGZWin* w, uint32_t a, uint32_t b);
	void SetupWindowIndiv_0077A6F0(cIGZWin* w, uint32_t n);
};

#pragma code_seg(".text$0077A6F0")
void cSC4SubBudgetWindow_0077A6F0::SetupWindowBig(cIGZWin* w, uint32_t a, uint32_t b)
{
    cIGZWinBudgetView_0077A6F0* view;
    { cIGZWin* parent = win; curY += GetBudgetSegment_0077A6F0(0x140155d0, 0, curY, parent); }
    if (a)
    {
        { cIGZWin* parent = win; curY += GetBudgetSegment_0077A6F0(0x140155d1, 0, curY, parent); }
        sliderTop = curY;
        for (a >>= 1; a > 0; a--)
        {
            cIGZWin* parent = win;
            curY += GetBudgetSegment_0077A6F0(0x140155d2, 0, curY, parent);
        }
        { cIGZWin* parent = win; curY += GetBudgetSegment_0077A6F0(0x140155d3, 0, curY, parent); }
    }
    if (b)
    {
        { cIGZWin* parent = win; curY += GetBudgetSegment_0077A6F0(0x140155d4, 0, curY, parent); }
        comboTop = curY;
        for (b >>= 1; b > 0; b--)
        {
            cIGZWin* parent = win;
            curY += GetBudgetSegment_0077A6F0(0x140155d5, 0, curY, parent);
        }
        { cIGZWin* parent = win; curY += GetBudgetSegment_0077A6F0(0x140155d6, 0, curY, parent); }
    }
    { cIGZWin* parent = win; curY += GetBudgetSegment_0077A6F0(0x140155d7, 0, curY, parent); }
    w->SetSize(width, curY);
    w->GZWinMoveTo((w->GetParentWin()->GetW() - w->GetW()) / 2, (w->GetParentWin()->GetH() - w->GetH()) / 2);
    win->SetSize(width, curY);
    view = 0;
    cIGZCOM* com = RZGetFramework_COM_0077A6F0();
    if (view) { cIGZWinBudgetView_0077A6F0* old = view; view = 0; old->Release(); }
    if (com->GetClassObject(0x4386d516, 0x5386d516, &view))
    {
        uint32_t y = curY >> 1;
        uint32_t x = width >> 1;
        view->SetCenter(x, y, x, y);
    }
    if (view) view->Release();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
