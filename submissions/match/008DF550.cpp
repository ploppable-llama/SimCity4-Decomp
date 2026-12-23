// cTexTable::Upload 0x008DF550: copy a sub-rectangle into a texture level, allocating its row block on first use
// (nSGLDX7 texture manager table; names inferred)
#include <vector>
#include <algorithm>
#include <string.h>
#pragma intrinsic(memcpy)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

struct sTexLevel
{
	u32 a, b, c, d;
	u8 f10, f11;
	u8 pad[2];
	sTexLevel() { a = 0; d = 0; }
};

struct sTexEntry   // 204 bytes
{
	sTexLevel lvl[9];
	i32 width;       // +0xb4
	i32 height;      // +0xb8
	u8 valid;        // +0xbc
	u8 pad1[3];
	u32 fC0;
	u8 flagC4;
	u8 flagC5;
	u8 paramC6;
	u8 paramC7;
	u8 paramC8;
	u8 pad2[3];
	sTexEntry() { valid = 0; }
};

struct sSlotMap
{
	u32 *buffer;
	u32 pad4;
	i32 freeCount;
	i32 total;
	u32 words[8];
	i32 Alloc(i32 n);   // 0x008DE4E0
};

void BlitRows(void *dst, i32 dstPitch, const void *src, i32 srcPitch, i32 w, i32 h, i32 fmt, i32 flag);   // 0x008EA800 (cdecl)
inline bool IsCompressed(i32 fmt) { return fmt == 7 || fmt == 8 || fmt == 9; }
struct cTexTable
{
	std::vector<sTexEntry> entries;   // +0
	std::vector<sSlotMap> maps;       // +0xc
	i32 freeCount;                    // +0x18
	u32 f1c, f20, f24;

	void Resize2(u32 n, const sTexEntry &v);    // 0x008DF1F0
	void Resize(u32 n);                         // 0x008DF260
	bool Upload(u32 tex, i32 level, i32 x, i32 y, i32 w, i32 h, i32 fmt, i32 flag, const void *data, i32 pitch);   // 0x008DF550
	u32 AllocMap(i32 h);                        // 0x008DF410
	void Refresh(u32 tex, i32 level);           // 0x008DF7A0
	u32 MarkDirty(u32 tex, i32 level);          // 0x008DF820
};


#pragma code_seg(".text$008DF550")
bool cTexTable::Upload(u32 tex, i32 level, i32 x, i32 y, i32 w, i32 h, i32 fmt, i32 flag, const void *data, i32 pitch)
{
	i32 levelWidth = entries[tex].width >> level;
	i32 levelHeight = entries[tex].height >> level;
	if (level < 0 || (levelWidth == 0 && levelHeight == 0))
		return false;
	i32 minSize = (IsCompressed(fmt) ? 3 : 0) + 1;      // compressed formats are stored in blocks of 4 x 4
	levelWidth = std::max(levelWidth, minSize);
	levelHeight = std::max(levelHeight, minSize);
	if ((x | y) < 0 || x + w > levelWidth || y + h > levelHeight || (w | h) < 0)
		return false;
	if (w == 0 || h == 0)
		return true;
	sTexLevel &textureLevel = entries[tex].lvl[level];
	if (textureLevel.a == 0)
	{
		i32 count = maps.size();
		for (i32 i = 0; i <= count; i++)
		{
			if (i == count)
				i = AllocMap(levelHeight);
			if (maps[i].pad4 == levelHeight && maps[i].freeCount >= levelWidth)
			{
				i32 column = maps[i].Alloc(levelWidth);
				if (column >= 0)
				{
					textureLevel.a = (u32)(maps[i].buffer + column);
					textureLevel.b = i;
					textureLevel.c = column;
					break;
				}
			}
		}
	}
	if (data)
	{
		u32 *base = (u32 *)entries[tex].lvl[level].a;
		BlitRows(base + (y << 8) + x, 0x400, data, pitch, w, h, fmt, flag);
		if (y + h == entries[tex].height)
			memcpy(base + (entries[tex].height << 8) + x, base + x, w * 4);      // repeats the first row below the last one
	}
	u8 &flags = entries[tex].flagC4;                     // the binary computes this address before the test
	flags |= !(fmt == 2 && flag == 1);
	f1c++;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
