#include <vector>
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != p)
		{
			T *old = p;
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other) { return *this = other.p; }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
typedef unsigned int uint32_t;

class cIGZWin
{
public:
	virtual void vfn_0x00_0043FF60(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_0043FF60(); virtual void vfn_0x10_0043FF60(); virtual void vfn_0x14_0043FF60(); virtual void vfn_0x18_0043FF60(); virtual void vfn_0x1c_0043FF60(); virtual void vfn_0x20_0043FF60(); virtual void vfn_0x24_0043FF60(); virtual void vfn_0x28_0043FF60();
	virtual cIGZWin *GetParentWin();                          // +0x2c
	virtual void vfn_0x30_0043FF60(); virtual void vfn_0x34_0043FF60(); virtual void vfn_0x38_0043FF60(); virtual void vfn_0x3c_0043FF60(); virtual void vfn_0x40_0043FF60(); virtual void vfn_0x44_0043FF60(); virtual void vfn_0x48_0043FF60(); virtual void vfn_0x4c_0043FF60(); virtual void vfn_0x50_0043FF60(); virtual void vfn_0x54_0043FF60(); virtual void vfn_0x58_0043FF60(); virtual void vfn_0x5c_0043FF60(); virtual void vfn_0x60_0043FF60(); virtual void vfn_0x64_0043FF60(); virtual void vfn_0x68_0043FF60(); virtual void vfn_0x6c_0043FF60(); virtual void vfn_0x70_0043FF60(); virtual void vfn_0x74_0043FF60(); virtual void vfn_0x78_0043FF60(); virtual void vfn_0x7c_0043FF60(); virtual void vfn_0x80_0043FF60(); virtual void vfn_0x84_0043FF60();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);       // +0x88
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // +0x8c
	virtual void vfn_0x90_0043FF60(); virtual void vfn_0x94_0043FF60(); virtual void vfn_0x98_0043FF60(); virtual void vfn_0x9c_0043FF60(); virtual void vfn_0xa0_0043FF60(); virtual void vfn_0xa4_0043FF60(); virtual void vfn_0xa8_0043FF60(); virtual void vfn_0xac_0043FF60(); virtual void vfn_0xb0_0043FF60(); virtual void vfn_0xb4_0043FF60(); virtual void vfn_0xb8_0043FF60(); virtual void vfn_0xbc_0043FF60(); virtual void vfn_0xc0_0043FF60(); virtual void vfn_0xc4_0043FF60(); virtual void vfn_0xc8_0043FF60(); virtual void vfn_0xcc_0043FF60(); virtual void vfn_0xd0_0043FF60(); virtual void vfn_0xd4_0043FF60(); virtual void vfn_0xd8_0043FF60(); virtual void vfn_0xdc_0043FF60(); virtual void vfn_0xe0_0043FF60(); virtual void vfn_0xe4_0043FF60(); virtual void vfn_0xe8_0043FF60(); virtual void vfn_0xec_0043FF60(); virtual void vfn_0xf0_0043FF60(); virtual void vfn_0xf4_0043FF60(); virtual void vfn_0xf8_0043FF60();
	virtual uint32_t GetID();                                 // +0xfc
	virtual void vfn_0x100_0043FF60(); virtual void vfn_0x104_0043FF60(); virtual void vfn_0x108_0043FF60(); virtual void vfn_0x10c_0043FF60();
	virtual void SetFlag(uint32_t flag, bool value);          // +0x110
	virtual void vfn_0x114_0043FF60(); virtual void vfn_0x118_0043FF60();
	virtual bool IsVisible();                                 // +0x11c
};
class cIGZWinMgr { public: virtual void vfn_0x00_0043FF60(); virtual void vfn_0x04_0043FF60(); virtual void vfn_0x08_0043FF60(); virtual cIGZWin *GetMainWindow(); };   // +0x0c
class cISC4City_0043FF60 { public: virtual void vfn_0x00_0043FF60(); virtual void vfn_0x04_0043FF60(); virtual void vfn_0x08_0043FF60(); virtual void vfn_0x0c_0043FF60(); virtual void vfn_0x10_0043FF60(); virtual void vfn_0x14_0043FF60(); virtual void vfn_0x18_0043FF60(); virtual void vfn_0x1c_0043FF60(); virtual void vfn_0x20_0043FF60(); virtual void vfn_0x24_0043FF60(); virtual void vfn_0x28_0043FF60(); virtual void vfn_0x2c_0043FF60(); virtual void vfn_0x30_0043FF60(); virtual void vfn_0x34_0043FF60(); virtual void vfn_0x38_0043FF60(); virtual void vfn_0x3c_0043FF60(); virtual void vfn_0x40_0043FF60(); virtual void vfn_0x44_0043FF60(); virtual void vfn_0x48_0043FF60(); virtual void vfn_0x4c_0043FF60(); virtual void vfn_0x50_0043FF60(); virtual void vfn_0x54_0043FF60(); virtual bool GetEstablished(); };           // +0x58
extern cIGZWinMgr *gWinMgr_0043FF60;                                   // 0xB43DC4
extern cISC4City_0043FF60 *gCity_0043FF60;                                      // 0xB43CEC
typedef cRZAutoRefCount<cIGZWin> cWinPtr_0043FF60;
class cSC4TutorialPage_0043FF60
{
public:
	char pad_0x00[0xe0];                                      // TODO(layout)
	std::vector<uint32_t> windowIDs;                          // +0xe0
	cIGZWin *FindVisibleWindow();
};
#pragma code_seg(".text$0043FF60")
cIGZWin *cSC4TutorialPage_0043FF60::FindVisibleWindow()
{
	cWinPtr_0043FF60 result;
	bool topLevel = !gCity_0043FF60->GetEstablished();
	for (uint32_t i = 0; i < windowIDs.size(); ++i)
	{
		uint32_t id = windowIDs[i];
		if (id != 0)
		{
			cWinPtr_0043FF60 window(gWinMgr_0043FF60->GetMainWindow()->GetChildWindowFromIDRecursive(id));
			if (window)
			{
				window->SetFlag(2, true);
				if (!result)
				{
					cWinPtr_0043FF60 current(window);
					bool visible = current->IsVisible();
					while (current != gWinMgr_0043FF60->GetMainWindow() && visible)
					{
						visible = current->IsVisible();
						if (topLevel && current->GetParentWin()->GetID() == 0xa78827a)
						{
							current = gWinMgr_0043FF60->GetMainWindow()->GetChildWindowFromIDRecursive(0xc991eda8);
							if (window->GetID() == 0xa9ed5617)
								window = current->GetChildWindowFromID(0xa9ed5617);
							else if (window->GetID() == 0x69b9324a)
								window = current->GetChildWindowFromID(0x69b9324a);
							else if (window->GetID() == 0x4a551a6b)
								window = current->GetChildWindowFromID(0x4a551a6b);
						}
						else
							current = current->GetParentWin();
					}
					if (visible && window)
						result = window;
				}
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
