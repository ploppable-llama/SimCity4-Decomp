// cSC4AudioSemManager_004ED750::Shutdown: puts the default hit-test handlers back and stops and releases the three emitter managers.
#include "gzcom.h"

// cRZAutoRefCount.h with the test in operator= on the member itself, as in the matched 007898A0 and 0078B120: with
// the header's `old = p` ahead of the test the zero register lands in edi instead of ebx.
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
		if (p != q)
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

class cIGZSystemService : public cIGZUnknown   // interface id 0x89e51472
{
public:
	virtual bool Init();       // +0x0c
	virtual bool Shutdown();   // +0x10
};
class cIGZSoundSystem_004ED750 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004ED750(); virtual void vfn_0x10_004ED750(); virtual void vfn_0x14_004ED750(); virtual void vfn_0x18_004ED750();
	virtual void vfn_0x1c_004ED750(); virtual void vfn_0x20_004ED750(); virtual void vfn_0x24_004ED750(); virtual void vfn_0x28_004ED750();
	virtual void vfn_0x2c_004ED750(); virtual void vfn_0x30_004ED750(); virtual void vfn_0x34_004ED750(); virtual void vfn_0x38_004ED750();
	virtual void vfn_0x3c_004ED750(); virtual void vfn_0x40_004ED750(); virtual void vfn_0x44_004ED750(); virtual void vfn_0x48_004ED750();
	virtual void Register(cIGZUnknown *manager);   // +0x4c
	virtual void Unregister(uint32_t id);          // +0x50
};

class cSC4AudioSemManager_004ED750
{
public:
	bool Shutdown();

private:
	// the same pair of calls as in Init (0x004EDAA0): the new manager is read before the old one is unregistered
	void Replace(uint32_t id, cIGZUnknown *manager)
	{
		mSound->Unregister(id);
		mSound->Register(manager);
	}

	char pad_0x00[0x08];
	cRZAutoRefCount<cIGZUnknown> mManager_0x08;
	cRZAutoRefCount<cIGZUnknown> mPrevious_0x0c;    // sound->Get(0x7dcded2d) in Init
	cRZAutoRefCount<cIGZUnknown> mManager_0x10;
	cRZAutoRefCount<cIGZUnknown> mPrevious_0x14;    // sound->Get(0x7dcded3d) in Init
	cRZAutoRefCount<cIGZUnknown> mManager_0x18;
	cRZAutoRefCount<cIGZSoundSystem_004ED750> mSound;        // +0x1c
};

#pragma code_seg(".text$004ED750")
bool cSC4AudioSemManager_004ED750::Shutdown()
{
	Replace(0x7dcded2d, mPrevious_0x0c);
	Replace(0x7dcded3d, mPrevious_0x14);
	mSound->Unregister(0x0a63a543);

	cRZAutoRefCount<cIGZSystemService> service;
	if (mManager_0x08)
	{
		if (mManager_0x08->QueryInterface(0x89e51472, service.AsPPVoid()))
			service->Shutdown();
		mManager_0x08 = 0;
	}
	if (mManager_0x10)
	{
		if (mManager_0x10->QueryInterface(0x89e51472, service.AsPPVoid()))
			service->Shutdown();
		mManager_0x10 = 0;
	}
	if (mManager_0x18)
	{
		if (mManager_0x18->QueryInterface(0x89e51472, service.AsPPVoid()))
			service->Shutdown();
		mManager_0x18 = 0;
	}
	mPrevious_0x0c = 0;
	mPrevious_0x14 = 0;
	mSound = 0;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
