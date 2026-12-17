// cVCache: 32-bucket x 4-way vertex cache (LRU order in bucket->lru), transforms on a miss
typedef unsigned int u32;
typedef unsigned char u8;

extern const u8 g_lru8ACC6E0[];   // 0x00ACC6E0: next LRU state [lru*4 + way]

struct cVCacheEntry               // TODO(layout): 0x20 bytes
{
	char pad_0x0[0x10];
	u32 link;                     // 0x10
	char pad_0x14[4];
	float sx;                     // 0x18
	float sy;                     // 0x1c
};

struct cVCacheBucket              // 0xa8 bytes
{
	cVCacheEntry entry[4];        // 0x00
	u32 index[4];                 // 0x80
	u8 flags[4];                  // 0x90
	u32 lru;                      // 0x94
	u32 tag[4];                   // 0x98
};

void __cdecl Fn8DFAB0(u32 *p, u32 v);                // 0x008DFAB0

struct cVCache                    // TODO(layout)
{
	char pad_0x0[0x18];
	cVCacheBucket *buckets;       // 0x18
	u32 tag;                      // 0x1c
	char pad_0x20[0x1cc - 0x20];
	u32 link;                     // 0x1cc
	char pad_0x1d0[0x1da - 0x1d0];
	u8 transform;                 // 0x1da
	u8 fromSource;                // 0x1db
	float screen[2][4];           // 0x1dc
	float project[2][4];          // 0x1fc
	char pad_0x21c[0x220 - 0x21c];
	u32 stride;                   // 0x220
	char pad_0x224[4];
	char *vertices;               // 0x228

	u32 Fn8DFB40();                                     // 0x008DFB40: cIdxBuf::Next (cVCache likely derives from cIdxBuf; TODO(layout))
	u8 Fn8DFB90(cVCacheEntry *slot, const float *src);  // 0x008DFB90: transform one vertex
	cVCacheEntry *Fn8DFEC0(u8 *outFlag);
};


__forceinline float Dot3(const float *row, const float *v)
{
	return row[2] * v[2] + row[0] * v[0] + row[1] * v[1];
}
#pragma code_seg(".text$008DFEC0")
cVCacheEntry *cVCache::Fn8DFEC0(u8 *outFlag)
{
	u32 idx = Fn8DFB40();
	cVCacheBucket *bk = &buckets[idx & 0x1f];
	for (int k = 0; k < 4; k++)
	{
		if (idx == bk->index[k] && bk->tag[k] == tag)
		{
			bk->lru = g_lru8ACC6E0[k + bk->lru * 4];
			*outFlag = bk->flags[k];
			return &bk->entry[k];
		}
	}
	u32 way = bk->lru & 3;
	const float *src = (const float *)(stride * idx + vertices);
	bk->index[way] = idx;
	bk->lru = g_lru8ACC6E0[way + bk->lru * 4];
	bk->tag[way] = tag;
	cVCacheEntry *slot = &bk->entry[way];
	u8 fl = Fn8DFB90(slot, src);
	u32 v = link;
	bk->flags[way] = fl;
	if (v != 0xffffffff)
	{
		u32 *p = &slot->link;
		if (*p == 0xffffffff)
			*p = v;
		else
			Fn8DFAB0(p, v);
	}
	if (transform)
	{
		if (fromSource)
		{
			slot->sx = (project[0][2] * src[2] + project[0][0] * src[0]) + project[0][1] * src[1] + project[0][3];
			slot->sy = (project[1][2] * src[2] + project[1][0] * src[0]) + project[1][1] * src[1] + project[1][3];
		}
		else
		{
			float x = screen[0][1] * slot->sy + screen[0][0] * slot->sx + screen[0][2];
			float y = screen[1][1] * slot->sy + screen[1][0] * slot->sx + screen[1][2];
			slot->sy = y;
			slot->sx = x;
		}
	}
	*outFlag = bk->flags[way];
	return slot;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008DFEC0
