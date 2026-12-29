//@@block 00809B90
#include <hash_map>

typedef unsigned int uint32_t;

struct cS3DTextureBufferInfo_00809B90
{
	uint32_t faceCount;
	uint32_t levelCount;
	uint32_t pad_0x08[3];
	uint32_t format;	// 0x14
	uint32_t pixelType;	// 0x18
	const void **levelData;	// 0x1c, levelCount pointers per face
};
struct cS3DTextureBinding_00809B90 { uint32_t *textures; };	// one texture name per face
struct cTextureEntry_00809B90
{
	char pad_0x00[0x18];
	uint32_t levelCount;	// 0x18
	uint32_t width;
	uint32_t height;
};
struct cIGZGDriver
{
	virtual void vfn_0x00_00809B90();
	virtual void vfn_0x04_00809B90();
	virtual void vfn_0x08_00809B90();
	virtual void vfn_0x0c_00809B90();
	virtual void vfn_0x10_00809B90();
	virtual void vfn_0x14_00809B90();
	virtual void vfn_0x18_00809B90();
	virtual void vfn_0x1c_00809B90();
	virtual void vfn_0x20_00809B90();
	virtual void vfn_0x24_00809B90();
	virtual void vfn_0x28_00809B90();
	virtual void vfn_0x2c_00809B90();
	virtual void vfn_0x30_00809B90();
	virtual void vfn_0x34_00809B90();
	virtual void vfn_0x38_00809B90();
	virtual void vfn_0x3c_00809B90();
	virtual void vfn_0x40_00809B90();
	virtual void vfn_0x44_00809B90();
	virtual void vfn_0x48_00809B90();
	virtual void vfn_0x4c_00809B90();
	virtual void vfn_0x50_00809B90();
	virtual void vfn_0x54_00809B90();
	virtual void vfn_0x58_00809B90();
	virtual void vfn_0x5c_00809B90();
	virtual void vfn_0x60_00809B90();
	virtual void vfn_0x64_00809B90();
	virtual void vfn_0x68_00809B90();
	virtual void vfn_0x6c_00809B90();
	virtual void vfn_0x70_00809B90();
	virtual void vfn_0x74_00809B90();
	virtual void vfn_0x78_00809B90();
	virtual void vfn_0x7c_00809B90();
	virtual void vfn_0x80_00809B90();
	virtual void vfn_0x84_00809B90();
	virtual void vfn_0x88_00809B90();
	virtual void vfn_0x8c_00809B90();
	virtual void vfn_0x90_00809B90();
	virtual void vfn_0x94_00809B90();
	virtual void vfn_0x98_00809B90();
	virtual void vfn_0x9c_00809B90();
	virtual void vfn_0xa0_00809B90();
	virtual void vfn_0xa4_00809B90();
	virtual void vfn_0xa8_00809B90();
	virtual void vfn_0xac_00809B90();
	virtual void vfn_0xb0_00809B90();
	virtual void vfn_0xb4_00809B90();
	virtual void vfn_0xb8_00809B90();
	virtual void vfn_0xbc_00809B90();
	virtual void vfn_0xc0_00809B90();
	virtual void vfn_0xc4_00809B90();
	virtual void vfn_0xc8_00809B90();
	virtual void vfn_0xcc_00809B90();
	virtual void vfn_0xd0_00809B90();
	virtual void vfn_0xd4_00809B90();
	virtual void vfn_0xd8_00809B90();
	virtual void vfn_0xdc_00809B90();
	virtual void vfn_0xe0_00809B90();
	virtual void vfn_0xe4_00809B90();
	virtual void vfn_0xe8_00809B90();
	virtual void vfn_0xec_00809B90();
	virtual void vfn_0xf0_00809B90();
	virtual void LoadTextureLevel(uint32_t texture, uint32_t level, int x, int y, uint32_t width, uint32_t height,
		uint32_t format, uint32_t pixelType, uint32_t rowLength, const void *data);	// 0xf4
};
struct cBindingHash_00809B90 { size_t operator()(const cS3DTextureBinding_00809B90 *binding) const { return (size_t)binding >> 2; } };

class cS3DTextureBindingFactory_00809B90
{
public:
	void SetBindingImageData(cS3DTextureBinding_00809B90 *binding, const cS3DTextureBufferInfo_00809B90 *info);

	typedef std::hash_map<cS3DTextureBinding_00809B90 *, cTextureEntry_00809B90 *, cBindingHash_00809B90> tEntryMap_00809B90;
	char pad_0x00[0x28];
	tEntryMap_00809B90 mEntries;	// 0x28
	char pad_0x3c[0x78 - 0x3c];
	cIGZGDriver *mDriver;	// 0x78
};

// Loads the image data of all faces. The entry can have fewer levels than the buffer: then the largest levels are left out.
#pragma code_seg(".text$00809B90")
void cS3DTextureBindingFactory_00809B90::SetBindingImageData(cS3DTextureBinding_00809B90 *binding, const cS3DTextureBufferInfo_00809B90 *info)
{
	uint32_t format = info->format;
	uint32_t pixelType = info->pixelType;
	uint32_t faceCount = info->faceCount;
	uint32_t bufferLevels = info->levelCount;
	tEntryMap_00809B90::const_iterator it = mEntries.find(binding);
	tEntryMap_00809B90::const_iterator end = mEntries.end();
	if (it != end)
	{
		cTextureEntry_00809B90 *entry = it->second;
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
				mDriver->LoadTextureLevel(textures[face], level, 0, 0, levelWidth, height >> level, format, pixelType, levelWidth,
					levelData[face * bufferLevels + firstLevel + level]);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
