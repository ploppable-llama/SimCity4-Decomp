// flags: o1
// NM 009D17A8 cGZWinF2::DrawItem: orig 1643 B, ours 1638 B, strict ~230 loose ~138, shape-close (complete: every call/branch/loop in order); remaining: stack-slot assignment (x,y/v8/w/mid/bit-iterator/rect slots), vector<bool> size() load order, parity test (w&1)==(h&1) shape
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinF2.h"

// the surface at +0x14C: Lock/Unlock are slots 6/7 (flags 0x8004 etc.), the line
// primitive is slot 28
class d15Surf : public cIGZWinSurface
{
public:
	virtual bool Line(int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t c1, int32_t c2) = 0;   // slot 28
};

// std::vector<bool> by layout: start iterator (word ptr, bit offset), finish iterator
struct d15BitIt
{
	uint32_t *p;
	uint32_t off;
	void Inc();   // 0x00477770
	void Dec();   // 0x00477790
};

struct d15Bits
{
	d15BitIt start;
	d15BitIt finish;
	uint32_t *eos;
	void PushBack(bool v);   // 0x005DFFE0
};

// the item-cell drawer 0x009D0CB1 (cGZWinF2 member not in the model)
struct d15Cell
{
	void DrawCell(cIGZWinSurface *s, cItemF2 *item, int32_t x, int32_t y);   // 0x009D0CB1
};

extern void __cdecl FUN_00931180(cIGZWinSurface *s, const cRZRect *r, int32_t c1, int32_t c2);

#pragma code_seg(".text$009D17A8")
void cGZWinF2::DrawItem(cItemF2 *item, uint32_t *count, int32_t depth, std::vector<bool> *vb, int32_t flag)
{
	d15Bits *bits = (d15Bits *)vb;
	if (item == 0)
		return;
	item->b4A = false;
	item->b49 = false;
	item->b48 = false;
	uint32_t v8 = 0;
	if (GetFlagF(4))
		v8 = (int12C - int130) >> 1;
	struct { int32_t x, y; } pt;
	#define x pt.x
	#define y pt.y
	if (item->b45)
	{
		y = 0;
		x = 0;
	}
	else
	{
		x = (int134 + int130 + v8) * depth + v8;
		y = (*count - pos158) * int128;
	}
	uint32_t w = 0;
	uint32_t i;
	if (item->b45)
	{
		if (!GetFlagF(2))
		{
			std::list<cItemF2 *>::iterator it = item->kids.begin();
			flag = item->kidCount;
			for (; it != item->kids.end(); ++it, --flag)
			{
				if (flag == 1)
				{
					bits->PushBack(false);
					DrawItem(*it, count, depth, vb, 1);
				}
				else
				{
					bits->PushBack(true);
					DrawItem(*it, count, depth, vb, 0);
				}
				bits->finish.Dec();
			}
			return;
		}
	}
	else if (*count >= pos158)
	{
		if (GetFlagF(8))
		{
			{
			d15BitIt bi = bits->start;
			i = 0;
			uint32_t size = ((bits->finish.p - bits->start.p) * 32 - bits->start.off) + bits->finish.off;
			if (size != 0)
			do
			{
				if ((*bi.p & (1u << bi.off)) && ((uint32_t)depth - i))
				{
					w = (int130 >> 1) + ((int134 + int130 + v8) * i + v8);
					if (((d15Surf *)surf)->Lock(0x8004))
					{
						((d15Surf *)surf)->Line(w, y, w, int128 + y, pair16Ca, pair16Cb);
						((d15Surf *)surf)->Unlock(0x8004);
					}
				}
				bi.Inc();
			} while (++i < size);
			}
			uint32_t mid = ((int128 - int130) >> 1) + y;
			if (item->kidCount != 0)
			{
				if (((d15Surf *)surf)->Lock(0x8008))
				{
					cRZRect rc;
					rc.left = x;
					rc.top = mid;
					rc.right = int130 + x;
					rc.bottom = int130 + mid;
					FUN_00931180(surf, &rc, pair16Ca, pair16Cb);
					((d15Surf *)surf)->Unlock(0x8008);
					*(cRZRect *)&item->f4C = rc;
					item->b48 = true;
				}
				uint32_t h = int130 >> 1;
				if ((int130 & 1) == (h & 1))
					h--;
				i = int130 >> 1;
				w = (int130 - h) >> 1;
				if (((d15Surf *)surf)->Lock(0x8004))
				{
					((d15Surf *)surf)->Line(w + x, i + mid, h + w + x, i + mid, pair16Ca, pair16Cb);
					((d15Surf *)surf)->Unlock(0x8004);
				}
				if (!item->b44 && ((d15Surf *)surf)->Lock(0x8004))
				{
					uint32_t vx = i + x;
					((d15Surf *)surf)->Line(vx, w + mid, vx, h + w + mid, pair16Ca, pair16Cb);
					((d15Surf *)surf)->Unlock(0x8004);
				}
			}
			else
			{
				w = int130 >> 1;
				if (((d15Surf *)surf)->Lock(0x8004))
				{
					i = w + x;
					w = w + mid;
					((d15Surf *)surf)->Line(i, w, int130 + x, w, pair16Ca, pair16Cb);
					if (GetFlagF(2) || (!GetFlagF(2) && *count > 0))
						((d15Surf *)surf)->Line(i, mid, i, w, pair16Ca, pair16Cb);
					if (!(bool)flag)
						((d15Surf *)surf)->Line(i, w, i, int130 + mid, pair16Ca, pair16Cb);
					w = int130;
					i = w >> 1;
					((d15Surf *)surf)->Line(w + x, i + mid, (GetFlagF(4) ? int134 : int134 + int130) + w + x, i + mid, pair16Ca, pair16Cb);
					if (GetFlagF(2) || (!GetFlagF(2) && *count > 0))
						((d15Surf *)surf)->Line(i + x, y, i + x, mid, pair16Ca, pair16Cb);
					if (!(bool)flag)
					{
						flag = i + x;
						((d15Surf *)surf)->Line(flag, int130 + mid, flag, int128 + y, pair16Ca, pair16Cb);
					}
					((d15Surf *)surf)->Unlock(0x8004);
				}
			}
		}
		w = int134 + int130;
	}
	if (*count >= pos158)
	{
		if (GetFlagF(8) && item->kidCount != 0 && item->b44 && ((d15Surf *)surf)->Lock(0x8004))
		{
			uint32_t hh = int128 >> 1;
			uint32_t ym = hh + y;
			uint32_t vx = (int130 >> 1) + w + x + v8;
			((d15Surf *)surf)->Line(vx, ym, vx, hh + ym, pair16Ca, pair16Cb);
			((d15Surf *)surf)->Unlock(0x8004);
		}
		((d15Cell *)this)->DrawCell(surf, item, w + x, y);
	}
	++*count;
	if (*count > pad15C)
		return;
	if (!item->b44)
		return;
	flag = item->kidCount;
	if (flag == 0)
		return;
	if (!item->b45)
		depth++;
	std::list<cItemF2 *>::iterator it = item->kids.begin();
	for (; it != item->kids.end(); ++it, --flag)
	{
		if (flag == 1)
		{
			bits->PushBack(false);
			DrawItem(*it, count, depth, vb, 1);
		}
		else
		{
			bits->PushBack(true);
			DrawItem(*it, count, depth, vb, 0);
		}
		bits->finish.Dec();
	}
}
#undef x
#undef y
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 009D17A8
