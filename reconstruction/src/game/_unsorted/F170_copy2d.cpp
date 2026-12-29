// Software GL driver (nSGLDX7::cGDriver, names inferred): copy a rectangle of an off-screen
// slot surface to the frame buffer, and the 2D copy helper they share.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

void __cdecl RZMemSet(void *dst, u8 value, u32 size);   // 0x0090FFB1

void __cdecl FastCopy(const void *src, void *dst, int n);   // 0x008DDFB0 (thunk through [0xB16104])
void __cdecl FastCopyEnd();                                 // 0x008DDFC0 (thunk through [0xB5CA90])

struct cDX7Obj { void Fn8E0100(); };   // 0x008E0100 (flush pending primitives)

struct sSurf
{
	u8 *data;     // +0x00
	u32 id;       // +0x04
	u32 f08, f0c, f10;
	i32 w, h;     // +0x14, +0x18 allocated size
	u32 bpp;      // +0x1c bytes per pixel
	u32 pitch;    // +0x20
	u32 format;   // +0x24 (0 = 32 bit, 1 = 16 bit)
	u32 f28;
};

#pragma code_seg(".text$008EAE90")
static void Copy2D(const u8 *src, int srcPitch, u8 *dst, int dstPitch, int w, int rows)
{
	if (w <= 0 || rows <= 0)
		return;
	if (dstPitch == w && srcPitch == w)
	{
		FastCopy(src, dst, w * rows);
		FastCopyEnd();
		return;
	}
	for (; rows; rows--)
	{
		FastCopy(src, dst, w);
		dst += dstPitch;
		src += srcPitch;
	}
	FastCopyEnd();
}

#pragma code_seg()


struct sGrabDesc   // TODO(layout)
{
	int kind;
	int bits;
	sGrabDesc(int k, int b) : kind(k), bits(b) {}
	sGrabDesc(const sGrabDesc &o) : kind(o.kind), bits(o.bits) {}
};

class cIGZBuffer
{
public:
	virtual bool QueryInterface(u32 iid, void **out);   // +0x0
	virtual u32 AddRef();   // +0x4
	virtual u32 Release();   // +0x8
	virtual bool Init(int w, int h, sGrabDesc desc);   // +0xC
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(u32 flags);   // +0x18
	virtual void Unlock(u32 flags);   // +0x1C
	virtual void vfn_0x20();
	virtual int Width();   // +0x24
	virtual int Height();   // +0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void GetColorType(sGrabDesc *desc);   // +0x38
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual u8 *GetColorSurfaceBits();   // +0x88
	virtual int GetColorSurfaceStride();   // +0x8C
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual bool IsReady();   // +0x9C
};

class cIGZFrameWork
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual bool GetSystemService(u32 clsid, u32 iid, void *out);   // +0xC (TODO: name)
};
cIGZFrameWork *RZGetFramework();   // 0x0090DDF1

class cIGLColorBufferCopy   // vtable 00ACC624 at driver+4
{
public:
	virtual bool QueryInterface(u32 iid, void **out);
	virtual u32 AddRef();
	virtual u32 Release();
	virtual cIGZBuffer *CopyColorBuffer(int x, int y, int w, int h, cIGZBuffer *surface);   // +0xC
};

class cGDriverBase   // buffer-region extension, vtable 00ACC634 at +0; TODO(layout)
{
public:
	virtual bool QueryInterface(u32 iid, void **out);
	virtual u32 AddRef();
	virtual u32 Release();
	virtual bool BufferRegionEnabled();
	virtual u32 NewBufferRegion(u32 regionType);
	virtual bool DeleteBufferRegion(u32 region);
	virtual bool ReadBufferRegion(u32 region, int x, int y, int width, int height, int srcX, int srcY);
	virtual bool DrawBufferRegion(u32 region, int x, int y, int width, int height, int destX, int destY);
};

class cGDriver : public cGDriverBase, public cIGLColorBufferCopy   // TODO(layout)
{
public:
	cIGZBuffer *CopyColorBuffer(int x, int y, int w, int h, cIGZBuffer *surface);
	bool ReadBufferRegion(u32 region, int x, int y, int width, int height, int srcX, int srcY);
	bool DrawBufferRegion(u32 region, int x, int y, int width, int height, int destX, int destY);
	void FlushPrimitives();   // 0x008E0100
	char pad_0x8[0xa8 - 8];
	u8 *colorBits;      // +0xA8 32-bit colour buffer
	int colorPitch;     // +0xAC
	u8 *colorBits16;    // +0xB0 16-bit colour buffer
	int colorPitch16;   // +0xB4
	char pad_0xb8[0x19c - 0xb8];
	int width;          // +0x19C
	int height;         // +0x1A0
	char pad_0x1a4[0x348 - 0x1a4];
	sSurf *regions;     // +0x348 1-based handles
	char pad_0x34c[0x3ec - 0x34c];
	u32 *tiles;         // +0x3EC dirty-tile tags, 16x16 pixel tiles
	char pad_0x3f0[0x410 - 0x3f0];
	int tileStride;     // +0x410
};

#pragma code_seg(".text$008EB180")
bool cGDriver::ReadBufferRegion(u32 region, int x, int y, int width, int height, int srcX, int srcY)
{
	region--;
	sSurf *buffer = &regions[region];
	int right, bottom;
	if (x < 0 || y < 0 || srcX < 0 || srcY < 0 || (right = x + width) > this->width || (bottom = y + height) > this->height ||
		srcX + width > this->width || srcY + height > this->height ||
		(buffer->data && (right > buffer->w || bottom > buffer->h)))
		return false;
	FlushPrimitives();
	if (!buffer->data)
	{
		u32 size = this->width * buffer->bpp * this->height + 8;
		buffer->data = new u8[size];
		RZMemSet(buffer->data, 0, size);
		buffer->pitch = this->width * buffer->bpp;
		buffer->f08 = 0;
		buffer->f0c = 0;
		buffer->f10 = 0;
		buffer->w = this->width;
		buffer->h = this->height;
	}
	buffer->f08++;
	u8 *dst = buffer->data + buffer->bpp * x + buffer->pitch * y;
	switch (regions[region].format)
	{
	case 0:
		Copy2D(dst, buffer->pitch, colorBits + colorPitch * srcY + srcX * 4, colorPitch, width * 4, height);
		break;
	case 1:
		Copy2D(dst, buffer->pitch, colorBits16 + colorPitch16 * srcY + srcX * 2, colorPitch16, width * 2, height);
		break;
	default:
		return false;
	}
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$008EB340")
cIGZBuffer *cGDriver::CopyColorBuffer(int x, int y, int w, int h, cIGZBuffer *surface)
{
	int right = x + w;
	int bottom = y + h;
	if (x < 0)
		x = 0;
	if (y < 0)
		y = 0;
	if (right > width)
		right = width;
	if (bottom > height)
		bottom = height;
	w = right - x;
	h = bottom - y;
	FlushPrimitives();
	if (surface && surface->IsReady())
	{
		sGrabDesc desc(3, 0x10);
		surface->GetColorType(&desc);
		if (desc.kind != 9)
			return 0;
		int sw = surface->Width();
		int sh = surface->Height();
		if (w > sw)
			w = sw;
		if (h > sh)
			h = sh;
	}
	if (!surface)
		RZGetFramework()->GetSystemService(0xc470d325, 0x20732180, &surface);
	if (surface)
	{
		bool ready = surface->IsReady();
		if (!ready)
			ready = surface->Init(w, h, sGrabDesc(9, 0x20));
		if (ready)
		{
			if (surface->Lock(0x8040))
			{
				Copy2D(surface->GetColorSurfaceBits(), surface->GetColorSurfaceStride(), colorBits + y * colorPitch + x * 4, colorPitch, w * 4, h);
				surface->Unlock(0x8040);
			}
			else
			{
				surface->Release();
				surface = 0;
			}
		}
		else
		{
			surface->Release();
			surface = 0;
		}
	}
	return surface;
}
#pragma code_seg()


#pragma code_seg(".text$008EB500")
bool cGDriver::DrawBufferRegion(u32 region, int x, int y, int width, int height, int destX, int destY)
{
	region--;
	int relX = destX - regions[region].f0c;
	int relY = destY - regions[region].f10;
	int right, bottom;
	if (destX < 0 || destY < 0 || (right = destX + width) > this->width || (bottom = destY + height) > this->height ||
		relX < 0 || relY < 0 || relX + width > regions[region].w || relY + height > regions[region].h)
		return false;
	FlushPrimitives();
	if (regions[region].format == 0)
	{
		int left = destX >> 4;
		int top = destY >> 4;
		int last = (right - 1) >> 4;
		int lastRow = (bottom - 1) >> 4;
		u32 tag = (((destX - x) << 18) & 0xffc0000) + (((destY - y) << 8) & 0x3ff00) + (regions[region].id << 28) + (regions[region].f08 & 0xff);
		for (int ty = top; ty <= lastRow; ty++)
			for (int tx = left; tx <= last; tx++)
				tiles[tileStride * ty + tx] = tag;
		if (destX & 0xf)
			for (int ty = top; ty <= lastRow; ty++)
				tiles[tileStride * ty + left] = 0;
		if (right & 0xf)
			for (int ty = top; ty <= lastRow; ty++)
				tiles[tileStride * ty + last] = 0;
		if (destY & 0xf)
			for (int tx = left; tx <= last; tx++)
				tiles[tileStride * top + tx] = 0;
		if (bottom & 0xf)
			for (int tx = left; tx <= last; tx++)
				tiles[tileStride * lastRow + tx] = 0;
	}
	u8 *src = regions[region].data + regions[region].bpp * x + regions[region].pitch * y;
	switch (regions[region].format)
	{
	case 0:
		Copy2D(colorBits + colorPitch * destY + destX * 4, colorPitch, src, regions[region].pitch, width * 4, height);
		break;
	case 1:
		Copy2D(colorBits16 + colorPitch16 * destY + destX * 2, colorPitch16, src, regions[region].pitch, width * 2, height);
		break;
	}
	return true;
}
#pragma code_seg()

// Anchor: keeps the register-convention static Copy2D referenced (its real callers are not in this file).
template<int N> struct cF170CopyAnchor
{
	static __declspec(noinline) void Run(const u8 *src, u8 *dst, int w, int sp, int dp, int rows)
	{
		Copy2D(src, sp, dst, dp, w, rows);
	}
};
template struct cF170CopyAnchor<0>;
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/F170_copy2d.cpp
// merge-vas: 008EB180
