// flags: o1

// Render to SimGL draw context: the image it draws with, held as the buffer and as the buffer's
// SimGL side (interface 0xEB4D101F). Class and method names from the Mac symbols.
#include <stddef.h>
#include "gzcom.h"

// As cRZAutoRefCount.h, plus the assignment from another pointer object that the header leaves out
// (0x0054DB10, a body cl sees and calls here).
// codegen-only: operator=(T *) tests the member before it reads the old pointer, the header's version
// reads it first; plain form (the header's) tested: 0.31, esi and edi swapped in the whole function.
// Smart pointer that releases a GZCOM interface when it goes out of scope.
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
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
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
#pragma optimize("ty", on)

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00992F80(); virtual void vfn_0x10_00992F80(); virtual void vfn_0x14_00992F80(); virtual void vfn_0x18_00992F80();
	virtual void vfn_0x1C_00992F80(); virtual void vfn_0x20_00992F80(); virtual void vfn_0x24_00992F80(); virtual void vfn_0x28_00992F80();
	virtual void vfn_0x2C_00992F80(); virtual void vfn_0x30_00992F80(); virtual void vfn_0x34_00992F80(); virtual void vfn_0x38_00992F80();
	virtual void vfn_0x3C_00992F80(); virtual void vfn_0x40_00992F80(); virtual void vfn_0x44_00992F80(); virtual void vfn_0x48_00992F80();
	virtual void vfn_0x4C_00992F80(); virtual void vfn_0x50_00992F80(); virtual void vfn_0x54_00992F80(); virtual void vfn_0x58_00992F80();
	virtual void vfn_0x5C_00992F80(); virtual void vfn_0x60_00992F80(); virtual void vfn_0x64_00992F80(); virtual void vfn_0x68_00992F80();
	virtual void vfn_0x6C_00992F80(); virtual void vfn_0x70_00992F80(); virtual void vfn_0x74_00992F80(); virtual void vfn_0x78_00992F80();
	virtual void vfn_0x7C_00992F80(); virtual void vfn_0x80_00992F80(); virtual void vfn_0x84_00992F80(); virtual void vfn_0x88_00992F80();
	virtual void vfn_0x8C_00992F80(); virtual void vfn_0x90_00992F80();
	virtual cIGZUnknown *GetHardwareCache();   // +0x94
	virtual bool SetHardwareCache(cIGZUnknown *image);   // +0x98
};

// the SimGL image attached to a buffer that has none yet
class cGZSimGLImage_00992F80 : public cIGZUnknown
{
public:
	cGZSimGLImage_00992F80();   // 0x009916E0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint8_t unknown04[0x64];
};

class cGZDrawContextRenderToSimGL_00992F80
{
public:
	virtual bool HWSetImage(cIGZBuffer *buffer);
	uint8_t unknown04[0xB8];
	cRZAutoRefCount<cIGZUnknown> image;      // +0xBC
	cRZAutoRefCount<cIGZUnknown> texture;    // +0xC0
};

#pragma code_seg(".text$00992F80")
bool cGZDrawContextRenderToSimGL_00992F80::HWSetImage(cIGZBuffer *buffer)
{
	image = NULL;
	if (!buffer)
		return false;
	image = buffer->GetHardwareCache();
	if (!image)
	{
		cRZAutoRefCount<cIGZUnknown> newImage_00992F80(new cGZSimGLImage_00992F80);
		if (buffer->SetHardwareCache(newImage_00992F80))
			image = newImage_00992F80;
	}
	if (image && image->QueryInterface(0xEB4D101F, texture.AsPPVoid()))
		return true;
	image = NULL;
	texture = NULL;
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
