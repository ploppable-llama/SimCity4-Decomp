// cSC4AudioCOMDirector_004EC2B0::PreAppShutdown: shuts down and releases the objects that PostAppInit (0x004EBF40) created.
#include "gzcom.h"
#include "cRZCOMDllDirector.h"

// cRZAutoRefCount as in the matched sibling 004ED750 (the test in operator= is on the member itself).
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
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

class cSC4AudioSemManager_004EC2B0 : public cIGZUnknown
{
public:
	bool Shutdown();   // 0x004ED750
};
class cSC4AudioListener_004EC2B0 : public cIGZUnknown
{
public:
	bool Shutdown();   // 0x004F1400
};
class cSC4AudioSoundManager_004EC2B0 : public cIGZUnknown
{
public:
	bool Shutdown();   // 0x004F82E0
};
class cIAudioObject_0x54_004EC2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004EC2B0(); virtual void vfn_0x10_004EC2B0(); virtual void vfn_0x14_004EC2B0();
	virtual void vfn_0x18_004EC2B0(); virtual void vfn_0x1c_004EC2B0(); virtual void vfn_0x20_004EC2B0();
	virtual bool Shutdown();   // +0x24
};

class cSC4AudioCOMDirector_004EC2B0 : public cRZCOMDllDirector
{
public:
	virtual bool PreAppShutdown();
	virtual uint32_t GetDirectorID() const;

private:
	cRZAutoRefCount<cIGZUnknown> mService_0x4c;
	cRZAutoRefCount<cIGZUnknown> mService_0x50;
	cRZAutoRefCount<cIAudioObject_0x54_004EC2B0> mObject_0x54;
	cRZAutoRefCount<cIGZUnknown> mObject_0x58;
	cRZAutoRefCount<cSC4AudioSemManager_004EC2B0> mSemManager;       // +0x5c
	cRZAutoRefCount<cSC4AudioSoundManager_004EC2B0> mSoundManager;   // +0x60
	cRZAutoRefCount<cSC4AudioListener_004EC2B0> mListener;           // +0x64
	cRZAutoRefCount<cIGZSystemService> mService_0x68;
};

#pragma code_seg(".text$004EC2B0")
bool cSC4AudioCOMDirector_004EC2B0::PreAppShutdown()
{
	cRZAutoRefCount<cIGZSystemService> service;
	if (mService_0x50)
	{
		if (mService_0x50->QueryInterface(0x89e51472, service.AsPPVoid()))
			service->Shutdown();
		mService_0x50 = 0;
	}
	if (mService_0x4c)
	{
		if (mService_0x4c->QueryInterface(0x89e51472, service.AsPPVoid()))
			service->Shutdown();
		mService_0x4c = 0;
	}
	if (mSemManager)
	{
		mSemManager->Shutdown();
		mSemManager = 0;
	}
	if (mListener)
	{
		mListener->Shutdown();
		mListener = 0;
	}
	if (mSoundManager)
	{
		mSoundManager->Shutdown();
		mSoundManager = 0;
	}
	if (mObject_0x54)
	{
		mObject_0x54->Shutdown();
		mObject_0x54 = 0;
	}
	if (mService_0x68)
	{
		mService_0x68->Shutdown();
		mService_0x68 = 0;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
