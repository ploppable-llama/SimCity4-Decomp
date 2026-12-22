// RZDrawBltEdge_008D8800 (Mac name, 0x008D8800): draws a frame from a 3x3 grid of source tiles
// with the edge buffer's pixel colour set first. The first tile is srcRect (its size
// is the corner size); the corners are blitted once, the edges (and, if asked, the
// centre) stretched over dstRect. Same shape as RZDrawBltEdge_008D9550.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef int int32_t;

struct cRZRect
{
	void Offset(int32_t dx, int32_t dy)
	{
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	void MoveTo(int32_t x, int32_t y)
	{
		int32_t dx = x - left;
		int32_t dy = y - top;
		left += dx;
		right += dx;
		top += dy;
		bottom += dy;
	}
	int32_t left, top, right, bottom;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();                               // +0x04
	virtual uint32_t Release();                              // +0x08
};

class cIGZPixelRead_008D8800 : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c_008D8800();
	virtual bool GetPixel(uint8_t *r, uint8_t *g, uint8_t *b, uint8_t *a);   // +0x10
};

class cIGZEdgeBuffer_008D8800 : public cIGZUnknown
{
};

class cIGZEdgeDraw_008D8800   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x00_008D8800(); virtual void vfn_0x04_008D8800(); virtual void vfn_0x08_008D8800(); virtual void vfn_0x0c_008D8800();
	virtual void vfn_0x10_008D8800(); virtual void vfn_0x14_008D8800(); virtual void vfn_0x18_008D8800(); virtual void vfn_0x1c_008D8800();
	virtual void vfn_0x20_008D8800(); virtual void vfn_0x24_008D8800();
	virtual void BeginDrawing();   // +0x28
	virtual void EndDrawing();     // +0x2c
	virtual void vfn_0x30_008D8800(); virtual void vfn_0x34_008D8800(); virtual void vfn_0x38_008D8800(); virtual void vfn_0x3c_008D8800();
	virtual void vfn_0x40_008D8800(); virtual void vfn_0x44_008D8800(); virtual void vfn_0x48_008D8800(); virtual void vfn_0x4c_008D8800();
	virtual void vfn_0x50_008D8800();
	virtual void SetColor(uint32_t color);   // +0x54
	virtual void vfn_0x58_008D8800(); virtual void vfn_0x5c_008D8800();
	virtual void vfn_0x60_008D8800(); virtual void vfn_0x64_008D8800(); virtual void vfn_0x68_008D8800(); virtual void vfn_0x6c_008D8800();
	virtual void vfn_0x70_008D8800(); virtual void vfn_0x74_008D8800(); virtual void vfn_0x78_008D8800(); virtual void vfn_0x7c_008D8800();
	virtual void vfn_0x80_008D8800(); virtual void vfn_0x84_008D8800(); virtual void vfn_0x88_008D8800(); virtual void vfn_0x8c_008D8800();
	virtual void vfn_0x90_008D8800(); virtual void vfn_0x94_008D8800();
	virtual void Blt(cIGZEdgeBuffer_008D8800 *image, cRZRect *src, cRZRect *dst);   // +0x98
	virtual void BltStretch(cIGZEdgeBuffer_008D8800 *image, cRZRect *src, cRZRect *dst, int32_t a, int32_t b);   // +0x9c
};

void RZDrawBltEdge_008D8800(cIGZEdgeDraw_008D8800 *draw, cIGZEdgeBuffer_008D8800 *image, cRZRect *srcRect, cRZRect *dstRect, bool fillCenter);   // 0x008D8800

#pragma code_seg(".text$008D8800")
void RZDrawBltEdge_008D8800(cIGZEdgeDraw_008D8800 *draw, cIGZEdgeBuffer_008D8800 *image, cRZRect *srcRect, cRZRect *dstRect, bool fillCenter)
{
	cRZRect src = *srcRect;
	cRZRect dst = *srcRect;
	int32_t w = srcRect->right - srcRect->left;
	int32_t h = srcRect->bottom - srcRect->top;
	draw->BeginDrawing();

	cIGZPixelRead_008D8800 *pixels = 0;
	if (image->QueryInterface(0x86d72b57, (void **)&pixels))
	{
		uint8_t r, g, b, a;
		if (pixels->GetPixel(&r, &g, &b, &a))
			draw->SetColor((((((a << 8) + r) << 8) + g) << 8) + b);
		else
			draw->SetColor(0xffffffff);
	}
	else
		draw->SetColor(0xffffffff);

	dst.MoveTo(dstRect->left, dstRect->top);
	draw->Blt(image, &src, &dst);

	src.Offset(w, 0);
	dst.left = dstRect->left + w;
	dst.right = dstRect->right - w;
	if (dst.left < dst.right)
		draw->BltStretch(image, &src, &dst, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	draw->Blt(image, &src, &dst);

	src.MoveTo(srcRect->left, srcRect->top + h);
	dst.left = dstRect->left;
	dst.right = dst.left + w;
	dst.top = dst.bottom;
	dst.bottom = dstRect->bottom - h;
	if (dst.top < dst.bottom)
		draw->BltStretch(image, &src, &dst, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right - w;
	if (fillCenter && dst.left < dst.right && dst.top < dst.bottom)
		draw->BltStretch(image, &src, &dst, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	if (dst.top < dst.bottom)
		draw->BltStretch(image, &src, &dst, 0, 0);

	src.MoveTo(srcRect->left, src.bottom);
	dst.left = dstRect->left;
	dst.right = dst.left + w;
	dst.top = dst.bottom;
	dst.bottom = dst.top + h;
	draw->Blt(image, &src, &dst);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right - w;
	if (dst.left < dst.right)
		draw->BltStretch(image, &src, &dst, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	draw->Blt(image, &src, &dst);

	draw->EndDrawing();
	if (pixels)
		pixels->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
