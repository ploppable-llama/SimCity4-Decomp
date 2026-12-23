// cSC4WinSnapshotAlbum::on_shutdown (007BAD30)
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
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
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
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // 0x8c
};
class cIGZCanvasInput
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void Pop(cIGZWin *window);   // 0x18
};
extern cIGZCanvasInput *DAT_00b43ce0;

class cSC4WinSnapshotAlbum
{
public:
	virtual void vfn_0x00();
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

template <class T> inline void ReleaseAndClear(T *&object)
{
	if (object)
	{
		object->Release();
		object = 0;
	}
}

#pragma code_seg(".text$007BAD30")
bool cSC4WinSnapshotAlbum::on_shutdown(int)
{
	if (mbInitialized)
	{
		mbInitialized = false;
		field_0x74.clear();
		field_0x54.clear();
		cRZAutoRefCount<cIGZWin> window(mWindow->GetChildWindowFromID(0x0a8cd3ff));
		DAT_00b43ce0->Pop(window);
		window = mWindow->GetChildWindowFromID(0x0a8cd3ef);
		DAT_00b43ce0->Pop(window);
		ReleaseAndClear(mWindow);
		ReleaseAndClear(field_0x10);
		ReleaseAndClear(field_0x14);
		ReleaseAndClear(field_0x18);
		ReleaseAndClear(field_0x1c);
		ReleaseAndClear(field_0x20);
		ReleaseAndClear(field_0x24);
		ReleaseAndClear(field_0x28);
		ReleaseAndClear(field_0x2c);
		ReleaseAndClear(field_0x30);
		ReleaseAndClear(field_0x34);
		ReleaseAndClear(field_0x38);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
