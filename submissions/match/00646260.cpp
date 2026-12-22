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
struct cGZColor {
	unsigned char blue, green, red, alpha;
	cGZColor(unsigned char r, unsigned char g, unsigned char b) { alpha = 0xff; red = r; green = g; blue = b; }
};
struct cIGZPalette {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual int GetColor(int red, int green, int blue); // +0x78
};
struct cIGZCanvas {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual cIGZPalette *GetPalette();                  // +0x178
};
struct cIGZWin;
struct cIGZWinText : cIGZUnknown {                          // interface 0x212CDC1F
	virtual cIGZCanvas *GetCanvas();                    // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetColor(int index, int color);        // +0x24
};
struct cIGZWinScrollbar : cIGZUnknown {                     // interface 0x21325207
	virtual cIGZWin *AsWindow();                        // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetRange(int range);                   // +0x20
};
struct cIGZWinButton : cIGZUnknown {                        // interface 0x8810
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int MakeImage(void *buffer, int mode);      // +0x2c
	virtual void SetImage(int image);                   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void SetTextColor(int state, cGZColor color); // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void SetText(cRZString *text);              // +0x8c
};
struct cIGZWin : cIGZUnknown {
	virtual cIGZWin *GetMainWindow();                   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cIGZWin *GetChildWindow(uint32_t id);       // +0x88
	virtual void vfn_0x8c();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **out); // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual int GetHeight();                            // +0xb8
	virtual void vfn_0xbc();
	virtual const cRZRect *GetArea();                   // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void SetArea(const cRZRect *area);          // +0xd8
	virtual void vfn_0xdc();
	virtual void MoveTo(int x, int y);                  // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void SetId(uint32_t id);                    // +0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void SetFlag(int flag, int on);             // +0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void SetCaption(cRZString *caption);        // +0x128
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void SetNotificationTarget(cIGZWin *target); // +0x158
};
struct cBridgeTypes {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void GetName(cRZString *name, int bridgeType); // +0x8c
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual bool GetIcon(int bridgeType, int *width, int *height); // +0xa0
};
struct cISC4BudgetSimulator {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual __int64 GetTotalFunds();                    // +0x18
};
class cSLBuffer {
public:
	cSLBuffer(int a, int width, int height, int b, char c);   // 0x602B70
	virtual ~cSLBuffer();                               // 0x602BE0
	void *image;                                        // +0x04
	char pad_0x08[0x30 - 0x08];                         // TODO(layout): size from the frame
};
struct tBridgeEntry { int bridgeType; int parameter; };
bool CreateWindowFromResource(uint32_t group, cIGZWin *parent, uint32_t instance, uint32_t iid, void **out);   // 0x5F93F0
void FormatMoney(__int64 amount, cRZString *out);           // 0x5F9AB0
extern cISC4BudgetSimulator *gBudget;                       // 0xB43D64

struct cSC4NetworkToolUI {
	char pad_0x00[0x14];
	cBridgeTypes *bridgeTypes;                          // +0x14
	char pad_0x18[0x74 - 0x18];
	std::vector<tBridgeEntry> bridgeEntries;            // +0x74
	char pad_0x80[0x130 - 0x80];
	cIGZWin *window;                                    // +0x130
	void AddBridgeEntry(int unused, __int64 cost, int bridgeType, int parameter);
};
#pragma code_seg(".text$00646260")
void cSC4NetworkToolUI::AddBridgeEntry(int unused, __int64 cost, int bridgeType, int parameter)
{
	cIGZWin *frame = window->GetMainWindow()->GetChildWindow(0x1000);
	if (frame)
	{
		cIGZWin *list = frame->GetChildWindow(0x1001);
		if (list)
		{
			cRZAutoRefCount<cIGZWin> item;
			cRZRect frameArea = *frame->GetArea();
			cRZRect listArea = *list->GetArea();
			if (CreateWindowFromResource(0xebd0d36d, list, 0xa0000, 0x22ba0121, (void **)item.AsPP()))
				{
				cRZRect itemArea = *item->GetArea();
				int columns = listArea.Width() / itemArea.Width();
				item->MoveTo(bridgeEntries.size() % columns * itemArea.Width(), bridgeEntries.size() / columns * itemArea.Height());
				cRZRect newListArea = listArea;
				newListArea.bottom = item->GetHeight();
				list->SetArea(&newListArea);
				bool tooExpensive = gBudget->GetTotalFunds() < cost;
				cIGZWin *buttonWindow = item->GetChildWindow(0xa0002);
				if (buttonWindow)
				{
					buttonWindow->SetId(bridgeEntries.size() + 0xa1000);
					buttonWindow->SetNotificationTarget(window->GetMainWindow());
					cRZAutoRefCount<cIGZWinButton> button;
					if (buttonWindow->QueryInterface(0x8810, (void **)&button.object))
					{
						if (tooExpensive)
							button->SetTextColor(0, cGZColor(0xff, 0, 0));
						int width, height;
						if (bridgeTypes->GetIcon(bridgeType, &width, &height))
						{
							cSLBuffer buffer(0, width, height, 1, 0);
							if (buffer.image)
								button->SetImage(button->MakeImage(buffer.image, 0));
						}
						cRZString name;
						bridgeTypes->GetName(&name, bridgeType);
						button->SetText(&name);
					}
				}
				tBridgeEntry entry;
				entry.bridgeType = bridgeType;
				entry.parameter = parameter;
				bridgeEntries.push_back(entry);
				cIGZWin *costWindow = item->GetChildWindow(0xa0003);
				if (costWindow)
				{
					cRZString costText;
					FormatMoney(cost, &costText);
					costWindow->SetCaption(&costText);
					if (tooExpensive)
					{
						cRZAutoRefCount<cIGZWinText> text;
						if (costWindow->QueryInterface(0x212cdc1f, text.AsPPVoid()))
							text->SetColor(0, text->GetCanvas()->GetPalette()->GetColor(0xff, 0, 0));
					}
				}
				cRZAutoRefCount<cIGZWinScrollbar> scrollbar;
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
