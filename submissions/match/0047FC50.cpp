#include <algorithm>
#include <vector>
#include "gzcom.h"

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown
{
public:
	virtual bool IsKeyIncluded(const cGZPersistResourceKey &key) = 0;
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter
{
public:
	cGZPersistResourceKeyFilter() : refCount(0) {}
	virtual ~cGZPersistResourceKeyFilter() {}   // 0x0047B870
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097458B
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009745B0
	virtual bool IsKeyIncluded(const cGZPersistResourceKey &key);
protected:
	uint32_t refCount;   // 0x04
};

void *GZNew(unsigned int size);   // 0x005E55E0

// Accepts the keys of one type and group (vtable 0x00A8D440).
class cGZPersistResourceKeyFilterByTypeAndGroup : public cGZPersistResourceKeyFilter
{
public:
	cGZPersistResourceKeyFilterByTypeAndGroup(uint32_t t, uint32_t g) : type(t), group(g) {}
	static void *operator new(unsigned int size) { return GZNew(size); }
	virtual bool IsKeyIncluded(const cGZPersistResourceKey &key);   // 0x0047B850
protected:
	uint32_t type, group;   // 0x08, 0x0c
};

class cIGZPersistResourceKeyList
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual int Size();   // 0x24
	virtual const cGZPersistResourceKey &GetKey(int index);   // 0x28
};
class cIGZPersistResourceManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual uint32_t GetAvailableResourceList(cIGZPersistResourceKeyList **list, cIGZPersistResourceKeyFilter *filter);   // 0x44
};
extern cIGZPersistResourceManager *gResourceManager;   // 0x00B43CA8

struct cGZBufferFormat
{
	int type, bitsPerPixel;
	cGZBufferFormat(int t, int bits) : type(t), bitsPerPixel(bits) {}
	cGZBufferFormat(const cGZBufferFormat &src) : type(src.type), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool Init(int width, int height, cGZBufferFormat format);   // 0x0c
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
	virtual void Fill(uint32_t color, int flags);   // 0x48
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
	virtual uint32_t MakeColor(int red, int green, int blue);   // 0x78
};
class cIGZCOM
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // 0x0c
};
cIGZCOM *RZGetFrameworkCOM();   // 0x0090DDF1
bool TextureResourceToGZBuffer(const cGZPersistResourceKey &key, cIGZBuffer *&buffer);   // 0x00604920

class cSC4WinLotConfigurationEditor
{
public:
	void GetAllLotBaseTextureTypes(std::vector<uint32_t> &textureTypes);
private:
	char pad_0x00[0x1c4];
	std::vector<uint32_t> mTextureTypes;          // 0x1c4
	std::vector<cIGZBuffer *> mTextureBuffers;    // 0x1d0
};

#pragma code_seg(".text$0047FC50")
void cSC4WinLotConfigurationEditor::GetAllLotBaseTextureTypes(std::vector<uint32_t> &textureTypes)
{
	if (mTextureTypes.empty())
	{
		cIGZPersistResourceManager *resourceManager = gResourceManager;
		if (resourceManager)
		{
			cGZPersistResourceKeyFilterByTypeAndGroup *filter = new cGZPersistResourceKeyFilterByTypeAndGroup(0x7ab50e44, 0x0986135e);
			filter->AddRef();
			cIGZPersistResourceKeyList *keys;
			resourceManager->GetAvailableResourceList(&keys, filter);
			filter->Release();
			for (int i = 0, count = keys->Size(); i < count; i++)
				mTextureTypes.push_back(keys->GetKey(i).instance);
			if (mTextureTypes.size() >= 2)
			{
				std::sort(mTextureTypes.begin(), mTextureTypes.end());
				// instances less than five apart belong to the same texture: keep the first
				for (uint32_t i = 0; i < mTextureTypes.size() - 1; i++)
				{
					if (mTextureTypes[i + 1] < mTextureTypes[i] + 5)
					{
						mTextureTypes.erase(mTextureTypes.begin() + i + 1);
						i--;
					}
				}
			}
			for (uint32_t i = 0; i < mTextureTypes.size(); i++)
			{
				cGZPersistResourceKey key(0x7ab50e44, 0x0986135e, mTextureTypes[i] + 3);
				cIGZBuffer *buffer;
				if (!TextureResourceToGZBuffer(key, buffer))
				{
					if (RZGetFrameworkCOM()->GetClassObject(0xc470d325, 0x20732180, (void **)&buffer))
					{
						// no texture: a red square
						buffer->Init(32, 32, cGZBufferFormat(3, 16));
						buffer->Fill(buffer->MakeColor(0xff, 0, 0), 0);
					}
				}
				mTextureBuffers.push_back(buffer);
			}
		}
	}
	textureTypes = mTextureTypes;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
