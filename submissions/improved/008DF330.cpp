// nSGLDX7 texture manager (Mac: nSGLDX7::cTextureManager): texture record table, slot maps and
// the vector<sTexEntry>/vector<sSlotMap> template instances (/O2). Names inferred.
#include <vector>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

void *operator new(size_t n);
void operator delete(void *p);

struct sTexLevel
{
	u32 a, b, c, d, e;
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

// 256-bit slot allocator (48 bytes): buffer at +0, free count at +8, total at +0xc
struct sSlotMap
{
	u8 *buffer;
	u32 pad4;
	i32 freeCount;
	i32 total;
	u32 words[8];
	void FreeRange(i32 start, i32 length);   // 0x008DE470
};

template<class T> inline const T &maxref(const T &a, const T &b) { return a < b ? b : a; }

struct cTexTable
{
	std::vector<sTexEntry> entries;   // +0
	std::vector<sSlotMap> maps;       // +0xc
	i32 freeCount;                    // +0x18
	u32 f1c, f20, f24;

	cTexTable();
	~cTexTable();
	void Resize(u32 n);                         // 0x008DF260
	void Resize2(u32 n, const sTexEntry &v);    // 0x008DF1F0
	void FreeEntry(u32 tex);                    // 0x008DEA60
	bool Fn8DEB20(u32 tex, i32 w, i32 h);       // 0x008DEB20
	void Fn8DF330(i32 n, u32 *out);             // 0x008DF330
};

#pragma code_seg(".text$008DEA60")
void cTexTable::FreeEntry(u32 tex)
{
	sTexEntry *e = &entries[tex];
	sTexLevel *l = e->lvl;
	for (i32 i = 0; i < 9; i++, l++)
	{
		if (l->a)
		{
			sSlotMap *m = &maps[l->b];
			m->FreeRange(l->c, ((e->width - 1) >> i) + 1);
			l->a = 0;
			if (m->freeCount == m->total)
			{
				i32 j = l->b;
				operator delete(maps[j].buffer);
				maps[j].buffer = 0;
				maps[j].freeCount = 0;
			}
		}
		operator delete((void *)l->d);
		l->d = 0;
	}
}

#pragma code_seg(".text$008DEB20")
bool cTexTable::Fn8DEB20(u32 tex, i32 w, i32 h)
{
	if (maxref(w, h) > 0x100)
		return false;
	sTexEntry *e = &entries[tex];
	if (e->lvl[0].a && (e->width != w || e->height != h))
		FreeEntry(tex);
	entries[tex].width = w;
	entries[tex].height = h;
	entries[tex].flagC4 = 0;
	return true;
}

#pragma code_seg(".text$008DEE80")
cTexTable::~cTexTable()
{
	i32 n = maps.size();
	for (i32 i = 0; i < n; i++)
		operator delete(maps[i].buffer);
	n = entries.size();
	for (i32 i = 0; i < n; i++)
		for (i32 k = 0; k < 9; k++)
		{
			operator delete((void *)entries[i].lvl[k].d);
			entries[i].lvl[k].d = 0;
		}
}

#pragma code_seg(".text$008DF330")
void cTexTable::Fn8DF330(i32 n, u32 *out)
{
	if (n > freeCount)
	{
		Resize(entries.size() - freeCount + n);
		freeCount = n;
	}
	i32 j = 0;
	i32 count = entries.size();
	for (i32 i = 1; i < count && j < n; i++)
	{
		sTexEntry &e = entries[i];
		if (!e.valid)
		{
			e.valid = 1;
			entries[i].fC0 = 0;
			entries[i].flagC5 = 0;
			entries[i].paramC6 = 0;
			entries[i].paramC7 = 0;
			entries[i].paramC8 = 0;
			entries[i].width = 0;
			entries[i].height = 0;
			out[j] = i;
			j++;
			freeCount--;
		}
	}
}

#pragma code_seg(".text$008DF1F0")
void cTexTable::Resize2(u32 n, const sTexEntry &v)
{
	if (n < entries.size())
		entries.erase(entries.begin() + n, entries.end());
	else
		entries.insert(entries.end(), n - entries.size(), v);
}

#pragma code_seg(".text$008DF2E0")
cTexTable::cTexTable()
{
	freeCount = 0; f1c = 0; f20 = 0; f24 = 0;
	Resize(1);
	entries[0].valid = 1;
	entries[0].height = 0;
	entries[0].width = 0;
}
#pragma code_seg()
template <int N> struct cAnchor
{
	void Run(std::vector<sTexEntry> &v, std::vector<sSlotMap> &w, const sTexEntry &e, const sSlotMap &r, u32 n)
	{
		v.push_back(e);
		v.insert(v.begin(), n, e);
		w.push_back(r);
		w.insert(w.begin(), n, r);
	}
};
template struct cAnchor<0>;
// submitted: noratheexplora
// improves: 008DF330
// needs-merge-with: src/game/std/DX7TexTable.cpp
