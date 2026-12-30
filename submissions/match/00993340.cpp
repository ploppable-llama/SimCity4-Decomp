// cGZDrawContextRenderToSimGL::CollectRects: walks the runs of an item list and collects one batch record per run and one
// textured quad (target and source rectangle) per item. Class name from the Mac symbols, other names inferred.
#include <vector>

struct cRZPoint
{
	int x, y;
};
struct cRZSize_00993340
{
	int width, height;
};
struct cRZRect
{
	cRZRect() {}
	// one axis after the other: with left and top first cl loads the item's fields in another order
	cRZRect(const cRZPoint &position, const cRZSize_00993340 &size)
	{
		left = position.x;
		right = position.x + size.width;
		top = position.y;
		bottom = position.y + size.height;
	}
	int left, top, right, bottom;
};

struct DrawBatch_00993340
{
	DrawBatch_00993340(int newTexture, int newCount, const cRZSize_00993340 &newSize) : texture(newTexture), count(newCount), size(newSize) {}
	int texture;
	int count;
	cRZSize_00993340 size;
};
struct DrawQuad_00993340
{
	cRZRect target;
	cRZRect source;
};
struct DrawItem_00993340
{
	cRZPoint target;
	cRZPoint source;
	cRZSize_00993340 size;
};

struct cIGZDrawTarget_00993340
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetMode(int mode);   // +0x28
};
struct cIGZModeSource_00993340
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetMode();   // +0x28
};
struct cIGZItemList_00993340
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual int GetCount();   // +0x0c
	virtual void vfn_0x10();
	virtual void GetEntry(int index, int *texture, cRZSize_00993340 *size, const DrawItem_00993340 **items, int *count);   // +0x14
};

struct cGZDrawContextRenderToSimGL
{
	char pad_0x00[0xbc];
	cIGZDrawTarget_00993340 *target;   // +0xbc
	cIGZItemList_00993340 *list;       // +0xc0
	char pad_0xc4[4];
	cIGZModeSource_00993340 *modes;    // +0xc8
	void CollectRects(std::vector<DrawBatch_00993340> *batches, std::vector<DrawQuad_00993340> *quads);
};

#pragma code_seg(".text$00993340")
void cGZDrawContextRenderToSimGL::CollectRects(std::vector<DrawBatch_00993340> *batches, std::vector<DrawQuad_00993340> *quads)
{
	cIGZDrawTarget_00993340 *drawTarget = target;
	drawTarget->SetMode(modes->GetMode());
	const DrawItem_00993340 *item;
	int entries = list->GetCount();
	for (int i = 0; i < entries; i++)
	{
		int texture;
		cRZSize_00993340 size;
		int count;
		list->GetEntry(i, &texture, &size, &item, &count);
		batches->push_back(DrawBatch_00993340(texture, count, size));
		for (unsigned j = 0; j < (unsigned)count; j++, item++)
		{
			DrawQuad_00993340 quad;
			quad.target = cRZRect(item->target, item->size);
			quad.source = cRZRect(item->source, item->size);
			quads->push_back(quad);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
