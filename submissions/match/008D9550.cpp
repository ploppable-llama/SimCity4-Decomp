// RZDrawBltEdge (Mac name): draws a frame from a 3x3 grid of source tiles.
// The first tile is srcRect (its size is the corner size); the corners are
// blitted once, the edges (and, if asked, the centre) tiled over dstRect.
typedef unsigned int uint32_t;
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

class cIGZBuffer;
class cIGZWinDraw   // TODO(layout): only the slot used here
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual bool Blt(cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, int32_t flags);   // +0x74
};

bool RZDrawBltTiled(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, int32_t a, int32_t b, int32_t c);   // 0x008D8BC0

#pragma code_seg(".text$008D9550")
bool RZDrawBltEdge(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *srcRect, const cRZRect *dstRect, bool fillCenter)
{
	cRZRect src = *srcRect;
	cRZRect dst = *srcRect;
	int32_t w = srcRect->right - srcRect->left;
	int32_t h = srcRect->bottom - srcRect->top;
	dst.MoveTo(dstRect->left, dstRect->top);
	draw->Blt(image, &src, &dst, 0);

	src.Offset(w, 0);
	dst.left = dstRect->left + w;
	dst.right = dstRect->right - w;
	if (dst.left < dst.right)
		RZDrawBltTiled(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	draw->Blt(image, &src, &dst, 0);

	src.MoveTo(srcRect->left, srcRect->top + h);
	dst.left = dstRect->left;
	dst.right = dst.left + w;
	dst.top = dst.bottom;
	dst.bottom = dstRect->bottom - h;
	if (dst.top < dst.bottom)
		RZDrawBltTiled(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right - w;
	if (fillCenter && dst.left < dst.right && dst.top < dst.bottom)
		RZDrawBltTiled(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	if (dst.top < dst.bottom)
		RZDrawBltTiled(draw, image, &src, &dst, 0, 0, 0);

	src.MoveTo(srcRect->left, src.bottom);
	dst.left = dstRect->left;
	dst.right = dst.left + w;
	dst.top = dst.bottom;
	dst.bottom = dst.top + h;
	draw->Blt(image, &src, &dst, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right - w;
	if (dst.left < dst.right)
		RZDrawBltTiled(draw, image, &src, &dst, 0, 0, 0);
	src.Offset(w, 0);
	dst.left = dst.right;
	dst.right = dstRect->right;
	draw->Blt(image, &src, &dst, 0);
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
