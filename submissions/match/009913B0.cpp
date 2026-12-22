#include <vector>
// codegen-only: unsigned long -> a one-word struct of its own, because the vector copy constructor this function calls
// (0x462F00) is a separate copy from those of vector<unsigned long>, <unsigned>, <int>, <float> and <void *>.
struct cBufferName { unsigned long value; };
class cIGZGraphicDriver
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void ReleaseBuffers(unsigned count, const cBufferName *names);   // +0x90
};
class cIGZGraphicSystem
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);   // +0x0
	virtual unsigned long AddRef();   // +0x4
	virtual unsigned long Release();   // +0x8
	virtual cIGZGraphicDriver *GetDriver();   // +0xC
};
class cIGZService
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);   // +0x0
};
struct cGraphicSystemPtr
{
	cIGZGraphicSystem *object;
	cGraphicSystemPtr() : object(0) {}
	~cGraphicSystemPtr() { if (object) object->Release(); }
	void **AsPPVoid() { return reinterpret_cast<void **>(&object); }
	cIGZGraphicSystem *operator->() const { return object; }
};
cIGZService *GetGraphicSystemService();   // 0x913C1A
class cGZBufferSimGLCache
{
public:
	void ShutdownCache();
	char pad_0x0[0x14];
	std::vector<cBufferName> bufferNames;   // +0x14
};
#pragma code_seg(".text$009913B0")
void cGZBufferSimGLCache::ShutdownCache()
{
	if (!bufferNames.empty())
	{
		cIGZService *service = GetGraphicSystemService();
		cGraphicSystemPtr system;
		if (service->QueryInterface(0xc47b747c, system.AsPPVoid()))
		{
			cIGZGraphicDriver *driver = system->GetDriver();
			if (driver)
			{
				std::vector<cBufferName> names(bufferNames);
				bufferNames.clear();
				driver->ReleaseBuffers(names.size(), &names[0]);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
