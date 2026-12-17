// cTexTable::Upload 0x008DF550: copy a sub-rectangle into a texture level, allocating its row block on first use
// nSGLDX7 texture manager table, part 2 (cTexTable members; names inferred, see f54_tex.cpp):
// resize, per-level dirty marking and refresh.
#include <vector>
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
template<class T> inline const T &maxref(const T &a, const T &b) { return a < b ? b : a; }

__forceinline bool IsCompressed(i32 fmt) { return fmt == 7 || fmt == 8 || fmt == 9; }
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
	sTexEntry *b = &entries[0];
	i32 wl = b[tex].width >> level;
	i32 hl = b[tex].height >> level;
	if (level < 0 || (wl == 0 && hl == 0))
		return false;
	i32 minSize = (IsCompressed(fmt) ? 3 : 0) + 1;
	wl = maxref(wl, minSize);
	hl = maxref(hl, minSize);
	i32 yEnd = y + h;
	if ((x | y) < 0 || x + w > wl || yEnd > hl || (w | h) < 0)
		return false;
	if (w == 0 || h == 0)
		return true;
	if (b[tex].lvl[level].a == 0)
	{
		i32 count = maps.size();
		for (i32 i = 0; i <= count; i++)
		{
			if (i == count)
				i = AllocMap(hl);
			if (maps[i].pad4 == hl && maps[i].freeCount >= wl)
			{
				i32 r = maps[i].Alloc(wl);
				if (r >= 0)
				{
					b[tex].lvl[level].a = (u32)(maps[i].buffer + r);
					b[tex].lvl[level].b = i;
					b[tex].lvl[level].c = r;
					break;
				}
			}
		}
	}
	if (data)
	{
		u32 *base = (u32 *)entries[tex].lvl[level].a;
		BlitRows(base + (y << 8) + x, 0x400, data, pitch, w, h, fmt, flag);
		if (yEnd == entries[tex].height)
		{
			u32 *src = base + x;
			u32 *dst = base + (yEnd << 8) + x;
			memcpy(dst, src, w * 4);
		}
	}
	u8 &dirty = entries[tex].flagC4;
	dirty |= !(fmt == 2 && flag == 1);
	f1c++;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008DF550
