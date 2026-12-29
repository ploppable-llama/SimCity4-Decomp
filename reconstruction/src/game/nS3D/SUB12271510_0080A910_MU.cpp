//@@block 0080A910
// Class, member and function names are inferred from use.
struct cBufferInfo_0080A910 { int format, depth; };
class cIGZBuffer
{
public:
	virtual void vfn_0x00_0080A910();
	virtual void vfn_0x04_0080A910();
	virtual void vfn_0x08_0080A910();
	virtual void vfn_0x0c_0080A910();
	virtual void vfn_0x10_0080A910();
	virtual void vfn_0x14_0080A910();
	virtual bool Lock(int flags);              // +0x18
	virtual void Unlock(int flags);            // +0x1c
	virtual void vfn_0x20_0080A910();
	virtual unsigned int Width();              // +0x24
	virtual unsigned int Height();             // +0x28
	virtual void vfn_0x2c_0080A910();
	virtual void vfn_0x30_0080A910();
	virtual void vfn_0x34_0080A910();
	virtual void GetColorType(cBufferInfo_0080A910 *info);   // +0x38
	virtual void vfn_0x3c_0080A910();
	virtual void vfn_0x40_0080A910();
	virtual int GetBytesPerPixel();                   // +0x44
	virtual void vfn_0x48_0080A910();
	virtual void vfn_0x4c_0080A910();
	virtual void vfn_0x50_0080A910();
	virtual void vfn_0x54_0080A910();
	virtual void vfn_0x58_0080A910();
	virtual void vfn_0x5c_0080A910();
	virtual void vfn_0x60_0080A910();
	virtual void vfn_0x64_0080A910();
	virtual void vfn_0x68_0080A910();
	virtual void vfn_0x6c_0080A910();
	virtual void vfn_0x70_0080A910();
	virtual void vfn_0x74_0080A910();
	virtual void vfn_0x78_0080A910();
	virtual void vfn_0x7c_0080A910();
	virtual void vfn_0x80_0080A910();
	virtual void vfn_0x84_0080A910();
	virtual unsigned int *GetColorSurfaceBits();              // +0x88
	virtual unsigned int GetColorSurfaceStride();              // +0x8c, in bytes
};
struct cTextureDescription_0080A910
{
	int type, levelCount;
	unsigned int width, height, pitch;
	int format, flags;
	unsigned short **levels;
};
class cTextureFactory_0080A910
{
public:
	virtual void vfn_0x00_0080A910();
	virtual void vfn_0x04_0080A910();
	virtual void vfn_0x08_0080A910();
	virtual void vfn_0x0c_0080A910();
	virtual bool Create(cTextureDescription_0080A910 *description, int argument);   // +0x10
};
extern cTextureFactory_0080A910 *DAT_00b43cd4_0080A910;
void *operator new[](unsigned int size);       // 0x005E55E0
void operator delete[](void *memory);          // 0x005E5620

// Builds a compressed texture from a text buffer: 16 bytes per block of 4 x 4 pixels, four bits of alpha per
// pixel and a constant colour half (colours 0 and 0xffff, all indices 1, so every pixel is white).
#pragma code_seg(".text$0080A910")
bool CreateCompressedTextureFromTextBuffer_0080A910(cIGZBuffer *buffer, int argument)
{
	cBufferInfo_0080A910 info;
	info.format = 3;
	info.depth = 0x10;
	buffer->GetColorType(&info);
	if (info.format == 9 && !(buffer->Width() & 3) && !(buffer->Height() & 3) && buffer->Lock(0x8040))
	{
		int columns = buffer->Width() >> 2;
		int rows = buffer->Height() >> 2;
		unsigned short *block = new unsigned short[rows * columns * 8];
		unsigned short *blocks = block;
		unsigned int *pixels = buffer->GetColorSurfaceBits();
		int pitch = buffer->GetColorSurfaceStride() >> 2;
		for (int row = 0; row < rows; row++)
		{
			for (int column = 0; column < columns; column++)
			{
				const unsigned int *source = pixels + row * 4 * pitch + column * 4;
				unsigned short *alpha = block;
				unsigned short *color = block + 4;
				block += 8;
				*color++ = 0;
				*color++ = 0xffff;
				unsigned int indices = 0;
				for (int y = 0; y < 4; y++)
				{
					unsigned short alphaRow = 0;
					for (int x = 0; x < 4; x++)
					{
						unsigned int pixel = *source++;
						alphaRow = (unsigned short)((alphaRow >> 4) | ((pixel >> 16) & 0xf000));
					}
					indices = (indices >> 8) | 0x55000000;
					source += pitch - 4;
					*alpha++ = alphaRow;
				}
				color[0] = (unsigned short)indices;
				indices >>= 16;
				color[1] = (unsigned short)indices;
			}
		}
		buffer->Width();
		buffer->Height();
		buffer->GetColorSurfaceStride();
		buffer->GetBytesPerPixel();
		cTextureDescription_0080A910 description;
		description.type = 1;
		description.levelCount = 1;
		description.width = buffer->Width();
		description.height = buffer->Height();
		description.pitch = description.width;
		description.levels = &blocks;
		description.format = 9;
		description.flags = 0;
		bool created = DAT_00b43cd4_0080A910->Create(&description, argument);
		delete[] blocks;
		buffer->Unlock(0x8040);
		return created;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
