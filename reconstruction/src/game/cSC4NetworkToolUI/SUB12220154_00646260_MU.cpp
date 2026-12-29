//@@block 00646260
#include <vector>
#include <string>
typedef unsigned int uint32_t;

template <class T> struct cRZAutoRefCount {
	T *object;
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	T **AsPP() { if (object) { T *old = object; object = 0; old->Release(); } return &object; }
	void **AsPPVoid();                                  // 0x4F20A0, the same out of line
	T *operator->() const { return object; }
	operator T *() const { return object; }
};
struct cIGZUnknown {
	virtual bool QueryInterface(uint32_t iid, void **out); // +0x00
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
};
class __declspec(novtable) cIGZString {
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cRZString : public cIGZString, public std::string {   // vtable 0xA80810
public:
	cRZString();                                        // 0x578390
	virtual ~cRZString() {}                             // 0x414250
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t refCount;
};
struct cRZRect {
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cGZColor_00646260 {
	unsigned char blue, green, red, alpha;
	cGZColor_00646260(unsigned char r, unsigned char g, unsigned char b) { alpha = 0xff; red = r; green = g; blue = b; }
};
struct cIGZPalette_00646260 {
	virtual void vfn_0x00_00646260(); virtual void vfn_0x04_00646260(); virtual void vfn_0x08_00646260(); virtual void vfn_0x0c_00646260(); virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260();
	virtual void vfn_0x18_00646260(); virtual void vfn_0x1c_00646260(); virtual void vfn_0x20_00646260(); virtual void vfn_0x24_00646260(); virtual void vfn_0x28_00646260(); virtual void vfn_0x2c_00646260();
	virtual void vfn_0x30_00646260(); virtual void vfn_0x34_00646260(); virtual void vfn_0x38_00646260(); virtual void vfn_0x3c_00646260(); virtual void vfn_0x40_00646260(); virtual void vfn_0x44_00646260();
	virtual void vfn_0x48_00646260(); virtual void vfn_0x4c_00646260(); virtual void vfn_0x50_00646260(); virtual void vfn_0x54_00646260(); virtual void vfn_0x58_00646260(); virtual void vfn_0x5c_00646260();
	virtual void vfn_0x60_00646260(); virtual void vfn_0x64_00646260(); virtual void vfn_0x68_00646260(); virtual void vfn_0x6c_00646260(); virtual void vfn_0x70_00646260(); virtual void vfn_0x74_00646260();
	virtual int GetColor(int red, int green, int blue); // +0x78
};
struct cIGZCanvas_00646260 {
	virtual void vfn_0x00_00646260(); virtual void vfn_0x04_00646260(); virtual void vfn_0x08_00646260(); virtual void vfn_0x0c_00646260(); virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260();
	virtual void vfn_0x18_00646260(); virtual void vfn_0x1c_00646260(); virtual void vfn_0x20_00646260(); virtual void vfn_0x24_00646260(); virtual void vfn_0x28_00646260(); virtual void vfn_0x2c_00646260();
	virtual void vfn_0x30_00646260(); virtual void vfn_0x34_00646260(); virtual void vfn_0x38_00646260(); virtual void vfn_0x3c_00646260(); virtual void vfn_0x40_00646260(); virtual void vfn_0x44_00646260();
	virtual void vfn_0x48_00646260(); virtual void vfn_0x4c_00646260(); virtual void vfn_0x50_00646260(); virtual void vfn_0x54_00646260(); virtual void vfn_0x58_00646260(); virtual void vfn_0x5c_00646260();
	virtual void vfn_0x60_00646260(); virtual void vfn_0x64_00646260(); virtual void vfn_0x68_00646260(); virtual void vfn_0x6c_00646260(); virtual void vfn_0x70_00646260(); virtual void vfn_0x74_00646260();
	virtual void vfn_0x78_00646260(); virtual void vfn_0x7c_00646260(); virtual void vfn_0x80_00646260(); virtual void vfn_0x84_00646260(); virtual void vfn_0x88_00646260(); virtual void vfn_0x8c_00646260();
	virtual void vfn_0x90_00646260(); virtual void vfn_0x94_00646260(); virtual void vfn_0x98_00646260(); virtual void vfn_0x9c_00646260(); virtual void vfn_0xa0_00646260(); virtual void vfn_0xa4_00646260();
	virtual void vfn_0xa8_00646260(); virtual void vfn_0xac_00646260(); virtual void vfn_0xb0_00646260(); virtual void vfn_0xb4_00646260(); virtual void vfn_0xb8_00646260(); virtual void vfn_0xbc_00646260();
	virtual void vfn_0xc0_00646260(); virtual void vfn_0xc4_00646260(); virtual void vfn_0xc8_00646260(); virtual void vfn_0xcc_00646260(); virtual void vfn_0xd0_00646260(); virtual void vfn_0xd4_00646260();
	virtual void vfn_0xd8_00646260(); virtual void vfn_0xdc_00646260(); virtual void vfn_0xe0_00646260(); virtual void vfn_0xe4_00646260(); virtual void vfn_0xe8_00646260(); virtual void vfn_0xec_00646260();
	virtual void vfn_0xf0_00646260(); virtual void vfn_0xf4_00646260(); virtual void vfn_0xf8_00646260(); virtual void vfn_0xfc_00646260(); virtual void vfn_0x100_00646260(); virtual void vfn_0x104_00646260();
	virtual void vfn_0x108_00646260(); virtual void vfn_0x10c_00646260(); virtual void vfn_0x110_00646260(); virtual void vfn_0x114_00646260(); virtual void vfn_0x118_00646260(); virtual void vfn_0x11c_00646260();
	virtual void vfn_0x120_00646260(); virtual void vfn_0x124_00646260(); virtual void vfn_0x128_00646260(); virtual void vfn_0x12c_00646260(); virtual void vfn_0x130_00646260(); virtual void vfn_0x134_00646260();
	virtual void vfn_0x138_00646260(); virtual void vfn_0x13c_00646260(); virtual void vfn_0x140_00646260(); virtual void vfn_0x144_00646260(); virtual void vfn_0x148_00646260(); virtual void vfn_0x14c_00646260();
	virtual void vfn_0x150_00646260(); virtual void vfn_0x154_00646260(); virtual void vfn_0x158_00646260(); virtual void vfn_0x15c_00646260(); virtual void vfn_0x160_00646260(); virtual void vfn_0x164_00646260();
	virtual void vfn_0x168_00646260(); virtual void vfn_0x16c_00646260(); virtual void vfn_0x170_00646260(); virtual void vfn_0x174_00646260();
	virtual cIGZPalette_00646260 *GetPalette();                  // +0x178
};
struct cIGZWin;
struct cIGZWinText_00646260 : cIGZUnknown {                          // interface 0x212CDC1F
	virtual cIGZCanvas_00646260 *AsIGZWin();                    // +0x0c
	virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260(); virtual void vfn_0x18_00646260(); virtual void vfn_0x1c_00646260(); virtual void vfn_0x20_00646260();
	virtual void SetTextColor(int index, int color);        // +0x24
};
struct cIGZWinScrollbar_00646260 : cIGZUnknown {                     // interface 0x21325207
	virtual cIGZWin *AsWindow();                        // +0x0c
	virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260(); virtual void vfn_0x18_00646260(); virtual void vfn_0x1c_00646260();
	virtual void SetRange(int range);                   // +0x20
};
struct cIGZWinButton_00646260 : cIGZUnknown {                        // interface 0x8810
	virtual void vfn_0x0c_00646260(); virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260(); virtual void vfn_0x18_00646260(); virtual void vfn_0x1c_00646260(); virtual void vfn_0x20_00646260();
	virtual void vfn_0x24_00646260(); virtual void vfn_0x28_00646260();
	virtual int MakeImage(void *buffer, int mode);      // +0x2c
	virtual void SetImage(int image);                   // +0x30
	virtual void vfn_0x34_00646260(); virtual void vfn_0x38_00646260(); virtual void vfn_0x3c_00646260(); virtual void vfn_0x40_00646260(); virtual void vfn_0x44_00646260(); virtual void vfn_0x48_00646260();
	virtual void vfn_0x4c_00646260(); virtual void vfn_0x50_00646260(); virtual void vfn_0x54_00646260();
	virtual void SetTextColor(int state, cGZColor_00646260 color); // +0x58
	virtual void vfn_0x5c_00646260(); virtual void vfn_0x60_00646260(); virtual void vfn_0x64_00646260(); virtual void vfn_0x68_00646260(); virtual void vfn_0x6c_00646260(); virtual void vfn_0x70_00646260();
	virtual void vfn_0x74_00646260(); virtual void vfn_0x78_00646260(); virtual void vfn_0x7c_00646260(); virtual void vfn_0x80_00646260(); virtual void vfn_0x84_00646260(); virtual void vfn_0x88_00646260();
	virtual void SetText(cRZString *text);              // +0x8c
};
struct cIGZWin : cIGZUnknown {
	virtual cIGZWin *GetMainWindow();                   // +0x0c
	virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260(); virtual void vfn_0x18_00646260(); virtual void vfn_0x1c_00646260(); virtual void vfn_0x20_00646260(); virtual void vfn_0x24_00646260();
	virtual void vfn_0x28_00646260(); virtual void vfn_0x2c_00646260(); virtual void vfn_0x30_00646260(); virtual void vfn_0x34_00646260(); virtual void vfn_0x38_00646260(); virtual void vfn_0x3c_00646260();
	virtual void vfn_0x40_00646260(); virtual void vfn_0x44_00646260(); virtual void vfn_0x48_00646260(); virtual void vfn_0x4c_00646260(); virtual void vfn_0x50_00646260(); virtual void vfn_0x54_00646260();
	virtual void vfn_0x58_00646260(); virtual void vfn_0x5c_00646260(); virtual void vfn_0x60_00646260(); virtual void vfn_0x64_00646260(); virtual void vfn_0x68_00646260(); virtual void vfn_0x6c_00646260();
	virtual void vfn_0x70_00646260(); virtual void vfn_0x74_00646260(); virtual void vfn_0x78_00646260(); virtual void vfn_0x7c_00646260(); virtual void vfn_0x80_00646260(); virtual void vfn_0x84_00646260();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);       // +0x88
	virtual void vfn_0x8c_00646260();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **out); // +0x90
	virtual void vfn_0x94_00646260(); virtual void vfn_0x98_00646260(); virtual void vfn_0x9c_00646260(); virtual void vfn_0xa0_00646260(); virtual void vfn_0xa4_00646260(); virtual void vfn_0xa8_00646260();
	virtual void vfn_0xac_00646260(); virtual void vfn_0xb0_00646260(); virtual void vfn_0xb4_00646260();
	virtual int GetB();                            // +0xb8
	virtual void vfn_0xbc_00646260();
	virtual const cRZRect *GetArea();                   // +0xc0
	virtual void vfn_0xc4_00646260(); virtual void vfn_0xc8_00646260(); virtual void vfn_0xcc_00646260(); virtual void vfn_0xd0_00646260(); virtual void vfn_0xd4_00646260();
	virtual void SetArea(const cRZRect *area);          // +0xd8
	virtual void vfn_0xdc_00646260();
	virtual void GZWinMoveTo(int x, int y);                  // +0xe0
	virtual void vfn_0xe4_00646260(); virtual void vfn_0xe8_00646260(); virtual void vfn_0xec_00646260(); virtual void vfn_0xf0_00646260(); virtual void vfn_0xf4_00646260(); virtual void vfn_0xf8_00646260();
	virtual void vfn_0xfc_00646260();
	virtual void SetID(uint32_t id);                    // +0x100
	virtual void vfn_0x104_00646260(); virtual void vfn_0x108_00646260(); virtual void vfn_0x10c_00646260();
	virtual void SetFlag(int flag, int on);             // +0x110
	virtual void vfn_0x114_00646260(); virtual void vfn_0x118_00646260(); virtual void vfn_0x11c_00646260(); virtual void vfn_0x120_00646260(); virtual void vfn_0x124_00646260();
	virtual void SetCaption(cRZString *caption);        // +0x128
	virtual void vfn_0x12c_00646260(); virtual void vfn_0x130_00646260(); virtual void vfn_0x134_00646260(); virtual void vfn_0x138_00646260(); virtual void vfn_0x13c_00646260(); virtual void vfn_0x140_00646260();
	virtual void vfn_0x144_00646260(); virtual void vfn_0x148_00646260(); virtual void vfn_0x14c_00646260(); virtual void vfn_0x150_00646260(); virtual void vfn_0x154_00646260();
	virtual void SetNotificationTarget(cIGZWin *target); // +0x158
};
struct cBridgeTypes_00646260 {
	virtual void vfn_0x00_00646260(); virtual void vfn_0x04_00646260(); virtual void vfn_0x08_00646260(); virtual void vfn_0x0c_00646260(); virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260();
	virtual void vfn_0x18_00646260(); virtual void vfn_0x1c_00646260(); virtual void vfn_0x20_00646260(); virtual void vfn_0x24_00646260(); virtual void vfn_0x28_00646260(); virtual void vfn_0x2c_00646260();
	virtual void vfn_0x30_00646260(); virtual void vfn_0x34_00646260(); virtual void vfn_0x38_00646260(); virtual void vfn_0x3c_00646260(); virtual void vfn_0x40_00646260(); virtual void vfn_0x44_00646260();
	virtual void vfn_0x48_00646260(); virtual void vfn_0x4c_00646260(); virtual void vfn_0x50_00646260(); virtual void vfn_0x54_00646260(); virtual void vfn_0x58_00646260(); virtual void vfn_0x5c_00646260();
	virtual void vfn_0x60_00646260(); virtual void vfn_0x64_00646260(); virtual void vfn_0x68_00646260(); virtual void vfn_0x6c_00646260(); virtual void vfn_0x70_00646260(); virtual void vfn_0x74_00646260();
	virtual void vfn_0x78_00646260(); virtual void vfn_0x7c_00646260(); virtual void vfn_0x80_00646260(); virtual void vfn_0x84_00646260(); virtual void vfn_0x88_00646260();
	virtual void GetName(cRZString *name, int bridgeType); // +0x8c
	virtual void vfn_0x90_00646260(); virtual void vfn_0x94_00646260(); virtual void vfn_0x98_00646260(); virtual void vfn_0x9c_00646260();
	virtual bool GetIcon(int bridgeType, int *width, int *height); // +0xa0
};
struct cISC4BudgetSimulator_00646260 {
	virtual void vfn_0x00_00646260(); virtual void vfn_0x04_00646260(); virtual void vfn_0x08_00646260(); virtual void vfn_0x0c_00646260(); virtual void vfn_0x10_00646260(); virtual void vfn_0x14_00646260();
	virtual __int64 GetTotalFunds();                    // +0x18
};
class cSLBuffer_00646260 {
public:
	cSLBuffer_00646260(int a, int width, int height, int b, char c);   // 0x602B70
	virtual ~cSLBuffer_00646260();                               // 0x602BE0
	void *image;                                        // +0x04
	char pad_0x08[0x30 - 0x08];                         // TODO(layout): size from the frame
};
struct tBridgeEntry_00646260 { int bridgeType; int parameter; };
bool CreateWindowFromResource_00646260(uint32_t group, cIGZWin *parent, uint32_t instance, uint32_t iid, void **out);   // 0x5F93F0
void FormatMoney_00646260(__int64 amount, cRZString *out);           // 0x5F9AB0
extern cISC4BudgetSimulator_00646260 *gBudget_00646260;                       // 0xB43D64

struct cSC4NetworkToolUI_00646260 {
	char pad_0x00[0x14];
	cBridgeTypes_00646260 *bridgeTypes;                          // +0x14
	char pad_0x18[0x74 - 0x18];
	std::vector<tBridgeEntry_00646260> bridgeEntries;            // +0x74
	char pad_0x80[0x130 - 0x80];
	cIGZWin *window;                                    // +0x130
	void AddBridgeEntry(int unused, __int64 cost, int bridgeType, int parameter);
};
#pragma code_seg(".text$00646260")
void cSC4NetworkToolUI_00646260::AddBridgeEntry(int unused, __int64 cost, int bridgeType, int parameter)
{
	cIGZWin *frame = window->GetMainWindow()->GetChildWindowFromID(0x1000);
	if (frame)
	{
		cIGZWin *list = frame->GetChildWindowFromID(0x1001);
		if (list)
		{
			cRZAutoRefCount<cIGZWin> item;
			cRZRect frameArea = *frame->GetArea();
			cRZRect listArea = *list->GetArea();
			if (CreateWindowFromResource_00646260(0xebd0d36d, list, 0xa0000, 0x22ba0121, (void **)item.AsPP()))
				{
				cRZRect itemArea = *item->GetArea();
				int columns = listArea.Width() / itemArea.Width();
				item->GZWinMoveTo(bridgeEntries.size() % columns * itemArea.Width(), bridgeEntries.size() / columns * itemArea.Height());
				cRZRect newListArea = listArea;
				newListArea.bottom = item->GetB();
				list->SetArea(&newListArea);
				bool tooExpensive = gBudget_00646260->GetTotalFunds() < cost;
				cIGZWin *buttonWindow = item->GetChildWindowFromID(0xa0002);
				if (buttonWindow)
				{
					buttonWindow->SetID(bridgeEntries.size() + 0xa1000);
					buttonWindow->SetNotificationTarget(window->GetMainWindow());
					cRZAutoRefCount<cIGZWinButton_00646260> button;
					if (buttonWindow->QueryInterface(0x8810, (void **)&button.object))
					{
						if (tooExpensive)
							button->SetTextColor(0, cGZColor_00646260(0xff, 0, 0));
						int width, height;
						if (bridgeTypes->GetIcon(bridgeType, &width, &height))
						{
							cSLBuffer_00646260 buffer(0, width, height, 1, 0);
							if (buffer.image)
								button->SetImage(button->MakeImage(buffer.image, 0));
						}
						cRZString name;
						bridgeTypes->GetName(&name, bridgeType);
						button->SetText(&name);
					}
				}
				tBridgeEntry_00646260 entry;
				entry.bridgeType = bridgeType;
				entry.parameter = parameter;
				bridgeEntries.push_back(entry);
				cIGZWin *costWindow = item->GetChildWindowFromID(0xa0003);
				if (costWindow)
				{
					cRZString costText;
					FormatMoney_00646260(cost, &costText);
					costWindow->SetCaption(&costText);
					if (tooExpensive)
					{
						cRZAutoRefCount<cIGZWinText_00646260> text;
						if (costWindow->QueryInterface(0x212cdc1f, text.AsPPVoid()))
							text->SetTextColor(0, text->AsIGZWin()->GetPalette()->GetColor(0xff, 0, 0));
					}
				}
				cRZAutoRefCount<cIGZWinScrollbar_00646260> scrollbar;
				if (window->GetMainWindow()->GetChildAs(0x3001, 0x21325207, (void **)scrollbar.AsPP()))
				{
					int range = frameArea.top - frameArea.bottom + newListArea.bottom;
					if (range <= 0)
						scrollbar->AsWindow()->SetFlag(1, 0);
					else
					{
						scrollbar->AsWindow()->SetFlag(1, 1);
						scrollbar->SetRange(range);
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
