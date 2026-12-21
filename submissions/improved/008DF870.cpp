// nSGLDX7 texture manager table (cTexTable members; names inferred), declarations from the
// integrated DX7TexTable2.cpp: the sub-region upload of one texture level.
#include <vector>
#include <string.h>
#pragma intrinsic(memcpy)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

struct sTexLevel
{
	u32 a, b, c;
	u8 *d;     // +0x0c the level's own copy of the pixels (block formats)
	u8 f10, f11;   // +0x10 the copy is DXT5 / +0x11 the copy must be uploaded
	u8 pad[2];
	sTexLevel() { a = 0; d = 0; }
	bool Realloc(u32 size, u8 dxt5);   // 0x008DE530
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
	sSlotMap() { buffer = 0; freeCount = 0; for (int i = 0; i < 8; i++) words[i] = 0; }
};
void *operator new(unsigned int n);


void BlitRows(void *dst, i32 dstPitch, const void *src, i32 srcPitch, i32 w, i32 h, i32 fmt, i32 flag);   // 0x008EA800 (cdecl)
template<class T> inline const T &maxref(const T &a, const T &b) { return a < b ? b : a; }

struct cTexTable
{
	std::vector<sTexEntry> entries;   // +0
	std::vector<sSlotMap> maps;       // +0xc
	i32 freeCount;                    // +0x18
	u32 f1c, f20, f24;

	void Resize2(u32 n, const sTexEntry &v);    // 0x008DF1F0
	void Resize(u32 n);                         // 0x008DF260
	bool SubUpload(u32 tex, i32 level, i32 x, i32 y, i32 w, i32 h, i32 fmt, i32 flag, const void *data, i32 pitch);   // 0x008DF870
	bool Upload(u32 tex, i32 level, i32 x, i32 y, i32 w, i32 h, i32 fmt, i32 flag, const void *data, i32 pitch);   // 0x008DF550
	u32 AllocMap(i32 h);                        // 0x008DF410
	void Refresh(u32 tex, i32 level);           // 0x008DF7A0
	u32 MarkDirty(u32 tex, i32 level);          // 0x008DF820
};

#pragma code_seg(".text$008DF870")
bool cTexTable::SubUpload(u32 tex, i32 level, i32 x, i32 y, i32 w, i32 h, i32 fmt, i32 flag, const void *data, i32 pitch)
{
	sTexLevel *l = &entries[tex].lvl[level];
	bool blocks = fmt == 7 || fmt == 8 || fmt == 9;
	if (blocks)
	{
		i32 lw = entries[tex].width >> level;
		i32 lh = entries[tex].height >> level;
		if (level < 0 || (lw == 0 && lh == 0))
			return false;
		lw = maxref(lw, 4);
		lh = maxref(lh, 4);
		if ((x | y) < 0 || x + w > lw || y + h > lh || (w | h) < 0 || ((x | y | w | h) & 3))
			return false;
		bool dxt5 = fmt == 9;
		i32 blockSize = (dxt5 != 0) * 8 + 8;
		x >>= 2;
		w >>= 2;
		h >>= 2;
		y >>= 2;
		pitch >>= 2;
		if (w == 0)
			w = 1;
		if (h == 0)
			h = 1;
		if (pitch == 0)
			pitch = 1;
		if (l->d == 0 || l->f10 != dxt5)
		{
			if (!l->Realloc(blockSize * w * h, dxt5))
				return false;
		}
		const u8 *src = (const u8 *)data;
		i32 dstStride = (lw >> 2) * blockSize;
		i32 srcStride = blockSize * pitch;
		u8 *dst = l->d + dstStride * y + blockSize * x;
		for (; h; h--)
		{
			memcpy(dst, src, blockSize * w);
			src += srcStride;
			dst += dstStride;
		}
		l->f11 = 1;
		return true;
	}
	delete[] l->d;
	l->d = 0;
	return Upload(tex, level, x, y, w, h, fmt, flag, data, pitch);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008DF870
