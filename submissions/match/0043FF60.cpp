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
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *GetParentWin();                          // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);       // +0x88
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // +0x8c
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual uint32_t GetID();                                 // +0xfc
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool value);          // +0x110
	virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual bool IsVisible();                                 // +0x11c
};
class cIGZWinMgr { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual cIGZWin *GetMainWindow(); };   // +0x0c
class cISC4City { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool IsTutorial(); };           // +0x58
extern cIGZWinMgr *gWinMgr;                                   // 0xB43DC4
extern cISC4City *gCity;                                      // 0xB43CEC
typedef cRZAutoRefCount<cIGZWin> cWinPtr;
class cSC4TutorialPage
{
public:
	char pad_0x00[0xe0];                                      // TODO(layout)
	std::vector<uint32_t> windowIDs;                          // +0xe0
	cIGZWin *FindVisibleWindow();
};
#pragma code_seg(".text$0043FF60")
cIGZWin *cSC4TutorialPage::FindVisibleWindow()
{
	cWinPtr result;
	bool topLevel = !gCity->IsTutorial();
	for (uint32_t i = 0; i < windowIDs.size(); ++i)
	{
		uint32_t id = windowIDs[i];
		if (id != 0)
		{
			cWinPtr window(gWinMgr->GetMainWindow()->GetChildWindowFromIDRecursive(id));
			if (window)
			{
				window->SetFlag(2, true);
				if (!result)
				{
					cWinPtr current(window);
					bool visible = current->IsVisible();
					while (current != gWinMgr->GetMainWindow() && visible)
					{
						visible = current->IsVisible();
						if (topLevel && current->GetParentWin()->GetID() == 0xa78827a)
						{
							current = gWinMgr->GetMainWindow()->GetChildWindowFromIDRecursive(0xc991eda8);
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
