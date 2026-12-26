// cTexTable_008DF550::Upload 0x008DF550: copy a sub-rectangle into a texture level, allocating its row block on first use
// (nSGLDX7 texture manager table; names inferred)
#include <vector>
#include <algorithm>
#include <string.h>
#pragma intrinsic(memcpy)
typedef unsigned char u8_008DF550;
typedef unsigned short u16_008DF550;
typedef unsigned int u32_008DF550;
typedef int i32_008DF550;

struct sTexLevel_008DF550
{
	u32_008DF550 a, b, c, d;
	u8_008DF550 f10, f11;
	u8_008DF550 pad[2];
	sTexLevel_008DF550() { a = 0; d = 0; }
};

struct sTexEntry_008DF550   // 204 bytes
{
	sTexLevel_008DF550 lvl[9];
	i32_008DF550 width;       // +0xb4
	i32_008DF550 height;      // +0xb8
	u8_008DF550 valid;        // +0xbc
	u8_008DF550 pad1[3];
	u32_008DF550 fC0;
	u8_008DF550 flagC4;
	u8_008DF550 flagC5;
	u8_008DF550 paramC6;
	u8_008DF550 paramC7;
	u8_008DF550 paramC8;
	u8_008DF550 pad2[3];
	sTexEntry_008DF550() { valid = 0; }
};

struct sSlotMap_008DF550
{
	u32_008DF550 *buffer;
	u32_008DF550 pad4;
	i32_008DF550 freeCount;
	i32_008DF550 total;
	u32_008DF550 words[8];
	i32_008DF550 Alloc(i32_008DF550 n);   // 0x008DE4E0
};

void BlitRows_008DF550(void *dst, i32_008DF550 dstPitch, const void *src, i32_008DF550 srcPitch, i32_008DF550 w, i32_008DF550 h, i32_008DF550 fmt, i32_008DF550 flag);   // 0x008EA800 (cdecl)
inline bool IsCompressed_008DF550(i32_008DF550 fmt) { return fmt == 7 || fmt == 8 || fmt == 9; }
struct cTexTable_008DF550
{
	std::vector<sTexEntry_008DF550> entries;   // +0
	std::vector<sSlotMap_008DF550> maps;       // +0xc
	i32_008DF550 freeCount;                    // +0x18
	u32_008DF550 f1c, f20, f24;

	void Resize2_008DF550(u32_008DF550 n, const sTexEntry_008DF550 &v);    // 0x008DF1F0
	void Resize(u32_008DF550 n);                         // 0x008DF260
	bool Upload(u32_008DF550 tex, i32_008DF550 level, i32_008DF550 x, i32_008DF550 y, i32_008DF550 w, i32_008DF550 h, i32_008DF550 fmt, i32_008DF550 flag, const void *data, i32_008DF550 pitch);   // 0x008DF550
	u32_008DF550 AllocMap_008DF550(i32_008DF550 h);                        // 0x008DF410
	void Refresh_008DF550(u32_008DF550 tex, i32_008DF550 level);           // 0x008DF7A0
	u32_008DF550 MarkDirty_008DF550(u32_008DF550 tex, i32_008DF550 level);          // 0x008DF820
};


#pragma code_seg(".text$008DF550")
bool cTexTable_008DF550::Upload(u32_008DF550 tex, i32_008DF550 level, i32_008DF550 x, i32_008DF550 y, i32_008DF550 w, i32_008DF550 h, i32_008DF550 fmt, i32_008DF550 flag, const void *data, i32_008DF550 pitch)
{
	i32_008DF550 levelWidth = entries[tex].width >> level;
	i32_008DF550 levelHeight = entries[tex].height >> level;
	if (level < 0 || (levelWidth == 0 && levelHeight == 0))
		return false;
	i32_008DF550 minSize = (IsCompressed_008DF550(fmt) ? 3 : 0) + 1;      // compressed formats are stored in blocks of 4 x 4
	levelWidth = std::max(levelWidth, minSize);
	levelHeight = std::max(levelHeight, minSize);
	if ((x | y) < 0 || x + w > levelWidth || y + h > levelHeight || (w | h) < 0)
		return false;
	if (w == 0 || h == 0)
		return true;
	sTexLevel_008DF550 &textureLevel = entries[tex].lvl[level];
	if (textureLevel.a == 0)
	{
		i32_008DF550 count = maps.size();
		for (i32_008DF550 i = 0; i <= count; i++)
		{
			if (i == count)
				i = AllocMap_008DF550(levelHeight);
			if (maps[i].pad4 == levelHeight && maps[i].freeCount >= levelWidth)
			{
				i32_008DF550 column = maps[i].Alloc(levelWidth);
				if (column >= 0)
				{
					textureLevel.a = (u32_008DF550)(maps[i].buffer + column);
					textureLevel.b = i;
					textureLevel.c = column;
					break;
				}
			}
		}
	}
	if (data)
	{
		u32_008DF550 *base = (u32_008DF550 *)entries[tex].lvl[level].a;
		BlitRows_008DF550(base + (y << 8) + x, 0x400, data, pitch, w, h, fmt, flag);
		if (y + h == entries[tex].height)
			memcpy(base + (entries[tex].height << 8) + x, base + x, w * 4);      // repeats the first row below the last one
	}
	u8_008DF550 &flags = entries[tex].flagC4;                     // the binary computes this address before the test
	flags |= !(fmt == 2 && flag == 1);
	f1c++;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
