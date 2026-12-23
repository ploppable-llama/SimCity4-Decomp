//@@block 00809B90
#include <hash_map>

typedef unsigned int uint32_t;

struct cS3DTextureBufferInfo
{
	uint32_t faceCount;
	uint32_t levelCount;
	uint32_t pad_0x08[3];
	uint32_t format;	// 0x14
	uint32_t pixelType;	// 0x18
	const void **levelData;	// 0x1c, levelCount pointers per face
};
struct cS3DTextureBinding { uint32_t *textures; };	// one texture name per face
struct cTextureEntry
{
	char pad_0x00[0x18];
	uint32_t levelCount;	// 0x18
	uint32_t width;
	uint32_t height;
};
struct cIGZGDriver
{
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
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void SetTextureImage(uint32_t texture, uint32_t level, int x, int y, uint32_t width, uint32_t height,
		uint32_t format, uint32_t pixelType, uint32_t rowLength, const void *data);	// 0xf4
};
struct cBindingHash { size_t operator()(const cS3DTextureBinding *binding) const { return (size_t)binding >> 2; } };

class cS3DTextureBindingFactory
{
public:
	void SetBindingImageData(cS3DTextureBinding *binding, const cS3DTextureBufferInfo *info);

	typedef std::hash_map<cS3DTextureBinding *, cTextureEntry *, cBindingHash> tEntryMap;
	char pad_0x00[0x28];
	tEntryMap mEntries;	// 0x28
	char pad_0x3c[0x78 - 0x3c];
	cIGZGDriver *mDriver;	// 0x78
};

// Loads the image data of all faces. The entry can have fewer levels than the buffer: then the largest levels are left out.
#pragma code_seg(".text$00809B90")
void cS3DTextureBindingFactory::SetBindingImageData(cS3DTextureBinding *binding, const cS3DTextureBufferInfo *info)
{
	uint32_t format = info->format;
	uint32_t pixelType = info->pixelType;
	uint32_t faceCount = info->faceCount;
	uint32_t bufferLevels = info->levelCount;
	tEntryMap::const_iterator it = mEntries.find(binding);
	tEntryMap::const_iterator end = mEntries.end();
	if (it != end)
	{
		cTextureEntry *entry = it->second;
		uint32_t levelCount = entry->levelCount;
		uint32_t width = entry->width;
		uint32_t height = entry->height;
		const void **levelData = info->levelData;
		uint32_t firstLevel = bufferLevels - levelCount;
		uint32_t *textures = binding->textures;
		for (uint32_t face = 0; face < faceCount; ++face)
		{
			for (uint32_t level = 0; level < levelCount; ++level)
			{
				uint32_t levelWidth = width >> level;	// computed before the driver is loaded (0x809C5A), pushed twice
				mDriver->SetTextureImage(textures[face], level, 0, 0, levelWidth, height >> level, format, pixelType, levelWidth,
					levelData[face * bufferLevels + firstLevel + level]);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
