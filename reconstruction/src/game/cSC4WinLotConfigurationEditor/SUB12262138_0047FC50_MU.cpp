#include <algorithm>
#include <vector>
#include "gzcom.h"

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIGZPersistResourceKeyFilter_0047FC50 : public cIGZUnknown
{
public:
	virtual bool IsKeyIncluded_0047FC50(const cGZPersistResourceKey &key) = 0;
};

class cGZPersistResourceKeyFilter_0047FC50 : public cIGZPersistResourceKeyFilter_0047FC50
{
public:
	cGZPersistResourceKeyFilter_0047FC50() : refCount(0) {}
	virtual ~cGZPersistResourceKeyFilter_0047FC50() {}   // 0x0047B870
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097458B
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009745B0
	virtual bool IsKeyIncluded_0047FC50(const cGZPersistResourceKey &key);
protected:
	uint32_t refCount;   // 0x04
};

void *GZNew_0047FC50(unsigned int size);   // 0x005E55E0

// Accepts the keys of one type and group (vtable 0x00A8D440).
class cGZPersistResourceKeyFilterByTypeAndGroup_0047FC50 : public cGZPersistResourceKeyFilter_0047FC50
{
public:
	cGZPersistResourceKeyFilterByTypeAndGroup_0047FC50(uint32_t t, uint32_t g) : type(t), group(g) {}
	static void *operator new(unsigned int size) { return GZNew_0047FC50(size); }
	virtual bool IsKeyIncluded_0047FC50(const cGZPersistResourceKey &key);   // 0x0047B850
protected:
	uint32_t type, group;   // 0x08, 0x0c
};

class cIGZPersistResourceKeyList_0047FC50
{
public:
	virtual void vfn_0x00_0047FC50();
	virtual void vfn_0x04_0047FC50();
	virtual void vfn_0x08_0047FC50();
	virtual void vfn_0x0c_0047FC50();
	virtual void vfn_0x10_0047FC50();
	virtual void vfn_0x14_0047FC50();
	virtual void vfn_0x18_0047FC50();
	virtual void vfn_0x1c_0047FC50();
	virtual void vfn_0x20_0047FC50();
	virtual int Size();   // 0x24
	virtual const cGZPersistResourceKey &GetKey(int index);   // 0x28
};
class cIGZPersistResourceManager_0047FC50
{
public:
	virtual void vfn_0x00_0047FC50();
	virtual void vfn_0x04_0047FC50();
	virtual void vfn_0x08_0047FC50();
	virtual void vfn_0x0c_0047FC50();
	virtual void vfn_0x10_0047FC50();
	virtual void vfn_0x14_0047FC50();
	virtual void vfn_0x18_0047FC50();
	virtual void vfn_0x1c_0047FC50();
	virtual void vfn_0x20_0047FC50();
	virtual void vfn_0x24_0047FC50();
	virtual void vfn_0x28_0047FC50();
	virtual void vfn_0x2c_0047FC50();
	virtual void vfn_0x30_0047FC50();
	virtual void vfn_0x34_0047FC50();
	virtual void vfn_0x38_0047FC50();
	virtual void vfn_0x3c_0047FC50();
	virtual void vfn_0x40_0047FC50();
	virtual uint32_t GetAvailableResourceList(cIGZPersistResourceKeyList_0047FC50 **list, cIGZPersistResourceKeyFilter_0047FC50 *filter);   // 0x44
};
extern cIGZPersistResourceManager_0047FC50 *gResourceManager_0047FC50;   // 0x00B43CA8

struct cGZBufferFormat_0047FC50
{
	int type, bitsPerPixel;
	cGZBufferFormat_0047FC50(int t, int bits) : type(t), bitsPerPixel(bits) {}
	cGZBufferFormat_0047FC50(const cGZBufferFormat_0047FC50 &src) : type(src.type), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZBuffer
{
public:
	virtual void vfn_0x00_0047FC50();
	virtual void vfn_0x04_0047FC50();
	virtual void vfn_0x08_0047FC50();
	virtual bool Init(int width, int height, cGZBufferFormat_0047FC50 format);   // 0x0c
	virtual void vfn_0x10_0047FC50();
	virtual void vfn_0x14_0047FC50();
	virtual void vfn_0x18_0047FC50();
	virtual void vfn_0x1c_0047FC50();
	virtual void vfn_0x20_0047FC50();
	virtual void vfn_0x24_0047FC50();
	virtual void vfn_0x28_0047FC50();
	virtual void vfn_0x2c_0047FC50();
	virtual void vfn_0x30_0047FC50();
	virtual void vfn_0x34_0047FC50();
	virtual void vfn_0x38_0047FC50();
	virtual void vfn_0x3c_0047FC50();
	virtual void vfn_0x40_0047FC50();
	virtual void vfn_0x44_0047FC50();
	virtual void Fill(uint32_t color, int flags);   // 0x48
	virtual void vfn_0x4c_0047FC50();
	virtual void vfn_0x50_0047FC50();
	virtual void vfn_0x54_0047FC50();
	virtual void vfn_0x58_0047FC50();
	virtual void vfn_0x5c_0047FC50();
	virtual void vfn_0x60_0047FC50();
	virtual void vfn_0x64_0047FC50();
	virtual void vfn_0x68_0047FC50();
	virtual void vfn_0x6c_0047FC50();
	virtual void vfn_0x70_0047FC50();
	virtual void vfn_0x74_0047FC50();
	virtual uint32_t ConvertRGBValueToNative(int red, int green, int blue);   // 0x78
};
class cIGZCOM
{
public:
	virtual void vfn_0x00_0047FC50();
	virtual void vfn_0x04_0047FC50();
	virtual void vfn_0x08_0047FC50();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // 0x0c
};
cIGZCOM *RZGetFrameworkCOM_0047FC50();   // 0x0090DDF1
bool TextureResourceToGZBuffer_0047FC50(const cGZPersistResourceKey &key, cIGZBuffer *&buffer);   // 0x00604920

class cSC4WinLotConfigurationEditor_0047FC50
{
public:
	void GetAllLotBaseTextureTypes(std::vector<uint32_t> &textureTypes);
private:
	char pad_0x00[0x1c4];
	std::vector<uint32_t> mTextureTypes;          // 0x1c4
	std::vector<cIGZBuffer *> mTextureBuffers;    // 0x1d0
};

#pragma code_seg(".text$0047FC50")
void cSC4WinLotConfigurationEditor_0047FC50::GetAllLotBaseTextureTypes(std::vector<uint32_t> &textureTypes)
{
	if (mTextureTypes.empty())
	{
		cIGZPersistResourceManager_0047FC50 *resourceManager = gResourceManager_0047FC50;
		if (resourceManager)
		{
			cGZPersistResourceKeyFilterByTypeAndGroup_0047FC50 *filter = new cGZPersistResourceKeyFilterByTypeAndGroup_0047FC50(0x7ab50e44, 0x0986135e);
			filter->AddRef();
			cIGZPersistResourceKeyList_0047FC50 *keys;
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
				if (!TextureResourceToGZBuffer_0047FC50(key, buffer))
				{
					if (RZGetFrameworkCOM_0047FC50()->GetClassObject(0xc470d325, 0x20732180, (void **)&buffer))
					{
						// no texture: a red square
						buffer->Init(32, 32, cGZBufferFormat_0047FC50(3, 16));
						buffer->Fill(buffer->ConvertRGBValueToNative(0xff, 0, 0), 0);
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
