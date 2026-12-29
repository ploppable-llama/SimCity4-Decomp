// cSC4WinSnapshotAlbum_007BAD30::on_shutdown (007BAD30)
#include <list>
#include <vector>
#include "gzcom.h"
#include "cRZString.h"

// cRZAutoRefCount.h with the old pointer taken inside the test of operator=: the original compares the raw
// pointers, then stores the new one to its slot and releases the old one from the register it was compared in.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007BAD30();
	virtual void vfn_0x10_007BAD30();
	virtual void vfn_0x14_007BAD30();
	virtual void vfn_0x18_007BAD30();
	virtual void vfn_0x1c_007BAD30();
	virtual void vfn_0x20_007BAD30();
	virtual void vfn_0x24_007BAD30();
	virtual void vfn_0x28_007BAD30();
	virtual void vfn_0x2c_007BAD30();
	virtual void vfn_0x30_007BAD30();
	virtual void vfn_0x34_007BAD30();
	virtual void vfn_0x38_007BAD30();
	virtual void vfn_0x3c_007BAD30();
	virtual void vfn_0x40_007BAD30();
	virtual void vfn_0x44_007BAD30();
	virtual void vfn_0x48_007BAD30();
	virtual void vfn_0x4c_007BAD30();
	virtual void vfn_0x50_007BAD30();
	virtual void vfn_0x54_007BAD30();
	virtual void vfn_0x58_007BAD30();
	virtual void vfn_0x5c_007BAD30();
	virtual void vfn_0x60_007BAD30();
	virtual void vfn_0x64_007BAD30();
	virtual void vfn_0x68_007BAD30();
	virtual void vfn_0x6c_007BAD30();
	virtual void vfn_0x70_007BAD30();
	virtual void vfn_0x74_007BAD30();
	virtual void vfn_0x78_007BAD30();
	virtual void vfn_0x7c_007BAD30();
	virtual void vfn_0x80_007BAD30();
	virtual void vfn_0x84_007BAD30();
	virtual void vfn_0x88_007BAD30();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
};
class cIGZCanvasInput_007BAD30
{
public:
	virtual void vfn_0x00_007BAD30();
	virtual void vfn_0x04_007BAD30();
	virtual void vfn_0x08_007BAD30();
	virtual void vfn_0x0c_007BAD30();
	virtual void vfn_0x10_007BAD30();
	virtual void vfn_0x14_007BAD30();
	virtual void Pop(cIGZWin *window);   // 0x18
};
extern cIGZCanvasInput_007BAD30 *DAT_00b43ce0_007BAD30;

class cSC4WinSnapshotAlbum_007BAD30
{
public:
	virtual void vfn_0x00_007BAD30();
	bool on_shutdown(int);

private:
	uint32_t field_0x04;
	bool mbInitialized;
	cIGZWin *mWindow;               // +0x0c
	cIGZUnknown *field_0x10, *field_0x14, *field_0x18, *field_0x1c, *field_0x20, *field_0x24;
	cIGZUnknown *field_0x28, *field_0x2c, *field_0x30, *field_0x34, *field_0x38;
	uint8_t pad_0x3c[0x18];
	std::vector<cRZString> field_0x54;
	uint8_t pad_0x60[0x14];
	std::list<cRZString> field_0x74;
};

template <class T> inline void ReleaseAndClear_007BAD30(T *&object)
{
	if (object)
	{
		object->Release();
		object = 0;
	}
}

#pragma code_seg(".text$007BAD30")
bool cSC4WinSnapshotAlbum_007BAD30::on_shutdown(int)
{
	if (mbInitialized)
	{
		mbInitialized = false;
		field_0x74.clear();
		field_0x54.clear();
		cRZAutoRefCount<cIGZWin> window(mWindow->GetChildWindowFromIDRecursive(0x0a8cd3ff));
		DAT_00b43ce0_007BAD30->Pop(window);
		window = mWindow->GetChildWindowFromIDRecursive(0x0a8cd3ef);
		DAT_00b43ce0_007BAD30->Pop(window);
		ReleaseAndClear_007BAD30(mWindow);
		ReleaseAndClear_007BAD30(field_0x10);
		ReleaseAndClear_007BAD30(field_0x14);
		ReleaseAndClear_007BAD30(field_0x18);
		ReleaseAndClear_007BAD30(field_0x1c);
		ReleaseAndClear_007BAD30(field_0x20);
		ReleaseAndClear_007BAD30(field_0x24);
		ReleaseAndClear_007BAD30(field_0x28);
		ReleaseAndClear_007BAD30(field_0x2c);
		ReleaseAndClear_007BAD30(field_0x30);
		ReleaseAndClear_007BAD30(field_0x34);
		ReleaseAndClear_007BAD30(field_0x38);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
