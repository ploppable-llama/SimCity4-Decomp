//@@block 00492CC0
#include <vector>
#include <algorithm>
typedef unsigned long uint32_t;
typedef unsigned char uint8_t;

// The game's vector::resize takes the fill value by reference; the build's STLport takes it by value.
template <class T> struct cGameVector : std::vector<T> {
	void resize(size_type newSize, const T &value = T())
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **out); // +0x14
};
cIGZFramework *RZGetFramework();                        // 0x8793EC
template <class T, uint32_t kServiceId, uint32_t kInterfaceId> struct cRZSysServPtr {
	T *object;
	cRZSysServPtr() : object(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(kServiceId, kInterfaceId, (void **)&object);
	}
	~cRZSysServPtr();                                   // 0x4495C0
	T *operator->() const { return object; }
};
template <class T> struct cRZAutoRefCount {
	T *object;
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	T **AsPP() { if (object) { T *old = object; object = 0; old->Release(); } return &object; }
	operator T *() const { return object; }
	T *operator->() const { return object; }
};
struct cGZPersistResourceKey {
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
struct tTextureDescription {
	int i0x00;
	uint32_t mipCount;                                  // +0x04
	int width, height;                                  // +0x08
	int i0x10;
	int storage;                                        // +0x14
	int pixelFormat;                                    // +0x18
	void **mipData;                                     // +0x1c
};
struct cIGZTextureImage {
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();                         // +0x08
	virtual const tTextureDescription *GetDescription(); // +0x0c
};
struct cIGZTexture { bool Release(); };                 // 0x8090E0
struct cIGZTextureFactory {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void CreateTexture(const tTextureDescription *description, cIGZTexture **texture); // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void UpdateTexture(cIGZTexture *texture, const tTextureDescription *description); // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual uint32_t GetTextureGroup();                 // +0x2c
};
struct cIGZPersistResourceManager {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey *key, uint32_t iid, void **out, int a, int b); // +0x0c
};
typedef void (*tTintFunction)(void *to, int a, const void *from, int b, uint32_t rows, int columns, uint32_t color);
void Tint8888(void *, int, const void *, int, uint32_t, int, uint32_t);      // 0x8D08E0
void Tint888(void *, int, const void *, int, uint32_t, int, uint32_t);       // 0x8D09C0
void Tint4444(void *, int, const void *, int, uint32_t, int, uint32_t);      // 0x8D0B60
void Tint1555(void *, int, const void *, int, uint32_t, int, uint32_t);      // 0x8D0A60
void Tint1555_2(void *, int, const void *, int, uint32_t, int, uint32_t);    // 0x8D0A60 too: both branches store this address
void TintBlock4(void *, int, const void *, int, uint32_t, int, uint32_t);    // 0x8D0C60
void TintBlock8(void *, int, const void *, int, uint32_t, int, uint32_t);    // 0x8D0E10
extern const int kTextureInstances[];                   // 0xA8EE0C

__forceinline uint8_t ColorToByte(float value)
{
	float biased = value + 49152.0f;                        // 8.8 fixed point in the low mantissa bits
	uint32_t fixed = *reinterpret_cast<uint32_t *>(&biased) - 0x47400000;
	return (uint8_t)(fixed - (fixed >> 8));
}
union tPackedColor {
	uint32_t value;
	struct { uint8_t blue, green, red, alpha; } channel;
};
struct cSC4ModelMaker {
	char pad_0x00[0xc4];
	float red, green, blue;                             // +0xc4
	cRZAutoRefCount<cIGZTexture> textures[15];          // +0xd0
	int instanceBase;                                   // +0x10c
	void RebuildDynamicTexture(uint32_t index);
};
#pragma code_seg(".text$00492CC0")
void cSC4ModelMaker::RebuildDynamicTexture(uint32_t index)
{
	cRZSysServPtr<cIGZPersistResourceManager, 0x056b906e, 0x656b8efc> resources;
	cRZSysServPtr<cIGZTextureFactory, 0x1ac0e11a, 0xfac0e219> factory;
	cGZPersistResourceKey key(0x7ab50e44, factory->GetTextureGroup(), instanceBase + kTextureInstances[index]);
	cRZAutoRefCount<cIGZTextureImage> image;
	if (resources->GetResource(&key, 0x1ab50c3f, (void **)image.AsPP(), 0, 0))
	{
		const tTextureDescription *source = image->GetDescription();
		int total = 0;
		cGameVector<uint8_t> pixels;
		std::vector<void *> mipPointers(source->mipCount);
		std::vector<uint32_t> mipSizes(source->mipCount);
		long width = source->width;
		long height = source->height;
		int blockSize = 1;
		int bitsPerPixel;
		tTintFunction tint;
		if (source->storage == 3 && source->pixelFormat == 1)
		{
			bitsPerPixel = 32;
			tint = Tint8888;
		}
		else if (source->storage == 2 && source->pixelFormat == 1)
		{
			bitsPerPixel = 24;
			tint = Tint888;
		}
		else if (source->storage == 3 && source->pixelFormat == 10)
		{
			bitsPerPixel = 16;
			tint = Tint4444;
		}
		else if (source->storage == 3 && source->pixelFormat == 13)
		{
			bitsPerPixel = 16;
			tint = Tint1555;
		}
		else if (source->storage == 3 && source->pixelFormat == 13)
		{
			bitsPerPixel = 16;
			tint = Tint1555_2;
		}
		else if (source->storage == 7 || source->storage == 8)
		{
			bitsPerPixel = 4;
			tint = TintBlock4;
			blockSize = 4;
		}
		else if (source->storage == 9 || source->storage == 10)
		{
			bitsPerPixel = 8;
			tint = TintBlock8;
			blockSize = 4;
		}
		else
			return;
		for (uint32_t mip = 0; mip < source->mipCount; ++mip)
		{
			width = std::max(width, (long)blockSize);
			height = std::max(height, (long)blockSize);
			long size = height * width;
			total += size;
			mipSizes[mip] = size;
			width >>= 1;
			height >>= 1;
		}
		pixels.resize((bitsPerPixel * total) >> 3);
		tPackedColor color;
		color.channel.alpha = 0xff;
		color.channel.red = ColorToByte(red);
		color.channel.green = ColorToByte(green);
		color.channel.blue = ColorToByte(blue);
		int offset = 0;
		for (uint32_t mip = 0; mip < source->mipCount; ++mip)
		{
			mipPointers[mip] = &pixels[(offset * bitsPerPixel) >> 3];
			tint(mipPointers[mip], 0, source->mipData[mip], 0, mipSizes[mip] / (uint32_t)blockSize, blockSize, color.value | 0xff000000);
			offset += mipSizes[mip];
		}
		tTextureDescription description = *source;
		description.mipData = mipPointers.begin();
		cRZAutoRefCount<cIGZTexture> &texture = textures[index];
		if (texture)
			factory->UpdateTexture(texture, &description);
		else
			factory->CreateTexture(&description, textures[index].AsPP());
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00492CC0
