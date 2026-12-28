// Small functions of the Direct3D 7 driver area (nSGLDX7 / cDX7Obj, names inferred): a class id
// getter, a factory, a deleting destructor, two MMX state helpers and two forwarding stubs.
#include <xmmintrin.h>
typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

#pragma code_seg(".text$008DA490")
uint32_t GetClassID8DA490()
{
	return 0x7aca35c6;
}

// a 0x418-byte object whose interface sits at +8
class cDX7Thing
{
public:
	cDX7Thing(int flag);        // 0x008DC960
	void Destroy();             // 0x008DCC80
	cDX7Thing *DeletingDestructor(uint32_t flags);   // 0x008DCD60
private:
	char data[0x418];
};

#pragma code_seg(".text$008DCD30")
cIGZUnknown *Create8DCD30()
{
	cDX7Thing *p = new cDX7Thing(0);
	if (p)
		return (cIGZUnknown *)((char *)p + 8);
	return 0;
}

#pragma code_seg(".text$008DCD60")
cDX7Thing *cDX7Thing::DeletingDestructor(uint32_t flags)
{
	Destroy();
	if (flags & 1)
		delete this;
	return this;
}

#pragma code_seg(".text$008DDFF0")
void EmptyMMX8DDFF0()
{
	_mm_empty();
}

#pragma code_seg(".text$008DE000")
void EmptyMMX8DE000()
{
	_mm_empty();
	_mm_sfence();
}

extern void (__cdecl *gForward8DE380)();   // 0x00B16104
extern void (__cdecl *gForward8DE390)();   // 0x00B16100
void Prepare8DE2E0();                      // 0x008DE2E0

#pragma code_seg(".text$008DE380")
void Forward8DE380()
{
	Prepare8DE2E0();
	gForward8DE380();
}

#pragma code_seg(".text$008DE390")
void Forward8DE390()
{
	Prepare8DE2E0();
	gForward8DE390();
}

#pragma code_seg()
