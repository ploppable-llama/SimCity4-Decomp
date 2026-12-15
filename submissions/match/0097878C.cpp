// flags: o1
// cBmpConv::LoadBmpFile: reads a .bmp file (raw or RLE8) and converts it into the surface (names inferred).
#include <stdio.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cDstSurf
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag);   // +0xC
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
};

struct cStrS
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual const char *ToChar();   // +0x14
	virtual void vfn_0x18();
	virtual uint32_t Strlen();      // +0x1C
};

struct sBmpInfo
{
	uint32_t size;
	int width;
	int height;
	uint16_t planes;
	uint16_t bitCount;      // +0xE
	uint32_t compression;   // +0x10
	char pad_0x14[0x28 - 0x14];
	uint8_t palette[256][4];
};

class cBmpConv
{
public:
	char pad_0x0[0x1c];
	cDstSurf *surf;   // +0x1C
	bool Convert(const sBmpInfo *info, const uint8_t *src);   // 0x0097868A
	bool LoadBmpFile(cStrS *path, uint32_t unused, uint32_t fmt, uint32_t flag, uint32_t unused2);
	bool ParseInfo(sBmpInfo *info);   // 0x00977372
};
void *RZNew(uint32_t n);    // 0x005E55E0
void RZDelete(void *p);     // 0x005E5620

#pragma code_seg(".text$0097878C")
bool cBmpConv::LoadBmpFile(cStrS *path, uint32_t unused, uint32_t fmt, uint32_t flag, uint32_t unused2)
{
	uint8_t *pixels = 0;
	sBmpInfo *info = 0;
	bool result = false;
	if (!path->Strlen())
		return false;
	FILE *fp = fopen(path->ToChar(), "rb");
	if (!fp)
		return false;
	uint8_t hdr[0xe];
	if (fread(hdr, 0xe, 1, fp) == 1 && *(uint16_t *)hdr == 0x4d42)
	{
		info = (sBmpInfo *)RZNew(0x428);
		fread(info, 0x428, 1, fp);
		if (ParseInfo(info))
		{
			uint32_t rowBytes;
			if (info->bitCount != 4)
				rowBytes = (info->bitCount >> 3) * info->width;
			else
				rowBytes = (info->width + (info->width & 1)) / 2;
			rowBytes = ((rowBytes - 1) | 3) + 1;
			uint32_t size = info->height * rowBytes;
			pixels = (uint8_t *)RZNew(size);
			if (info->compression != 1)
			{
				if (fseek(fp, *(long *)(hdr + 0xa), 0) != 0)
					goto cleanup;
				if (fread(pixels, 1, size, fp) != size)
					goto cleanup;
			}
			else
			{
				bool done = false;
				uint8_t *rle = (uint8_t *)RZNew(size * 2);
				if (fseek(fp, *(long *)(hdr + 0xa), 0) != 0)
					goto cleanup;
				if (fread(rle, 1, size * 2, fp) != 0)
				{
					for (uint32_t z = 0; z < size; z++)
						pixels[z] = 0;
					uint32_t row = 0;
					uint32_t col = 0;
					uint32_t pos = 0;
					uint32_t ip = 0;
					while (!done && pos < size)
					{
						uint8_t count = rle[ip];
						uint8_t value = rle[ip + 1];
						if (count == 0)
						{
							switch (value)
							{
							case 0:
								row++;
								col = 0;
								pos = row * rowBytes;
								break;
							case 1:
								done = true;
								break;
							case 2:
								row += rle[ip + 3];
								col += rle[ip + 2];
								pos = row * rowBytes + col;
								break;
							default:
								for (uint32_t i = 0; i < value; i++)
									pixels[pos + i] = rle[ip + 2 + i];
								pos += value;
								ip += value;
								if (value & 1)
									ip++;
								break;
							}
						}
						else
						{
							for (uint32_t i = 0; i < count; i++)
								pixels[pos + i] = value;
							pos += count;
							col += count;
						}
						ip += 2;
					}
				}
				RZDelete(rle);
			}
			result = surf->Init(info->width, info->height, fmt, flag);
			if (result)
			{
				if (surf->Lock(0x8040))
				{
					result = Convert(info, pixels);
					surf->Unlock(0x8040);
				}
				else
					result = false;
			}
		}
	}
cleanup:
	fclose(fp);
	RZDelete(pixels);
	RZDelete(info);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
