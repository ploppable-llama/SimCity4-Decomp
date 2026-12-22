#include <vector>
struct Rect
{
	Rect() {}
	Rect(int left, int top, int right, int bottom) : l(left), t(top), r(right), b(bottom) {}
	void Set(int left, int top, int right, int bottom) { l = left; t = top; r = right; b = bottom; }
	void SetSize(int x, int y, int w, int h) { l = x; t = y; r = x + w; b = y + h; }
	int l, t, r, b;
};
struct S32_91_006915E0
{
	S32_91_006915E0() {}
	S32_91_006915E0(const Rect &target, const Rect &source) : dst(target), src(source) {}
	Rect dst;
	Rect src;
};
struct Item { int x, y, u, v, w, h; };

struct cIGZDrawTarget
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetMode(int mode);
};
struct cIGZModeSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetMode();
};
struct cIGZItemList
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual int GetCount();
	virtual void vfn_0x10();
	virtual void GetEntry(int index, int *x, int *pos, Item **items, int *count);
};

struct cGZDrawContextRenderToSimGL
{
	char pad_0x00[0xbc];
	cIGZDrawTarget *target;
	cIGZItemList *list;
	char pad_0xc4[4];
	cIGZModeSource *modes;
	void CollectRects(std::vector<Rect> *rects, std::vector<S32_91_006915E0> *quads);
};

#pragma code_seg(".text$00993340")
void cGZDrawContextRenderToSimGL::CollectRects(std::vector<Rect> *rects, std::vector<S32_91_006915E0> *quads)
{
	cIGZDrawTarget *t = target;
	t->SetMode(modes->GetMode());
	int n = list->GetCount();
	for (int i = 0; i < n; i++)
	{
		int x;
		int pos[2];
		Item *items;
		int count;
		list->GetEntry(i, &x, pos, &items, &count);
		Rect area(x, count, pos[0], pos[1]);
		rects->push_back(area);
		for (unsigned j = 0; j < (unsigned)count; j++, items++)
		{
			S32_91_006915E0 q;
			q.dst.SetSize(items->x, items->y, items->w, items->h);
			q.src.SetSize(items->u, items->v, items->w, items->h);
			quads->push_back(q);
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00993340
