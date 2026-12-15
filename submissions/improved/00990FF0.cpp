// cGZBufferSimGLCache::Refresh: copies the dirty tiles of the sim buffer into GL textures.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
void __cdecl RZSTLFree(void *p);   // 0x0090CF63

#define U(n) virtual void vfn_##n();

struct cBufferSim   // TODO(layout): only the slots used here are known
{
	U(0x00) U(0x04) U(0x08) U(0x0c) U(0x10) U(0x14) U(0x18) U(0x1c) U(0x20) U(0x24) U(0x28) U(0x2c)
	U(0x30) U(0x34) U(0x38)
	virtual uint32_t *GetFormat(uint32_t *tmp);   // +0x3C
	U(0x40)
	virtual int GetBytesPerPixel();   // +0x44
	U(0x48) U(0x4c) U(0x50) U(0x54) U(0x58) U(0x5c)
	virtual bool IsTiled();           // +0x60
	U(0x64)
	virtual void GetFlags(uint32_t *out);   // +0x68
	U(0x6c) U(0x70) U(0x74) U(0x78) U(0x7c) U(0x80) U(0x84)
	virtual uint8_t *GetBits();       // +0x88
	virtual int GetPitch();           // +0x8C
	virtual uint32_t GetFrame();      // +0x90
};

struct cIGLTextureMgr   // TODO(layout): only the slot used here is known
{
	U(0x00) U(0x04) U(0x08) U(0x0c) U(0x10) U(0x14) U(0x18) U(0x1c) U(0x20) U(0x24) U(0x28) U(0x2c)
	U(0x30) U(0x34) U(0x38) U(0x3c) U(0x40) U(0x44) U(0x48) U(0x4c) U(0x50) U(0x54) U(0x58) U(0x5c)
	U(0x60) U(0x64) U(0x68) U(0x6c) U(0x70) U(0x74) U(0x78) U(0x7c) U(0x80) U(0x84) U(0x88) U(0x8c)
	U(0x90) U(0x94) U(0x98) U(0x9c) U(0xa0) U(0xa4) U(0xa8) U(0xac) U(0xb0) U(0xb4) U(0xb8) U(0xbc)
	U(0xc0) U(0xc4) U(0xc8) U(0xcc) U(0xd0) U(0xd4) U(0xd8) U(0xdc) U(0xe0) U(0xe4) U(0xe8) U(0xec)
	U(0xf0)
	virtual void SubImage(uint32_t tex, int level, int x, int y, int w, int h, uint32_t format, uint32_t type, int rowLength, const void *pixels);   // +0xF4
};

struct cIGZGL
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGLTextureMgr *GetTextureMgr();   // +0xC
};

struct cIGZGLPtr
{
	cIGZGL *p;
	cIGZGLPtr() : p(0) {}
	~cIGZGLPtr() { if (p) p->Release(); }
	cIGZGL **operator&() { if (p) { cIGZGL *t = p; p = 0; t->Release(); } return &p; }
	cIGZGL *operator->() { return p; }
};

class cIGZGfxSys { public: virtual bool QueryInterface(uint32_t, void **) = 0; };
cIGZGfxSys *RZGetGfxSys();   // 0x00913C1A

template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }

struct sTile { int x, y, dx, dy, w, h; };   // source x,y, destination x,y, size
struct sTileCell
{
	sTile *begin, *end, *cap;
	int w;   // +0xC
	int h;   // +0x10
};
struct cTileGrid
{
	uint32_t d[10];
	int Count();               // 0x00A6CBC0
	sTileCell &At(int i);      // 0x00A6CD10
};

struct sByteVec { uint8_t *b, *e, *c; sByteVec(uint32_t n); ~sByteVec() { if (b) RZSTLFree(b); } };   // 0x00608EC0

void __cdecl Blit1555(void *dst, int dstPitch, const void *src, int srcPitch, int w, int h, uint32_t flags);   // 0x008D0820
void __cdecl Blit4444(void *dst, int dstPitch, const void *src, int srcPitch, int w, int h, uint32_t flags);   // 0x008D0860
void __cdecl Blit8888(void *dst, int dstPitch, const void *src, int srcPitch, int w, int h, uint32_t flags);   // 0x008D08A0

class cGZBufferSimGLCache
{
public:
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool InitCache(uint32_t arg);   // +0x14
	virtual bool ShutdownCache();
	virtual bool IsDirty();                 // +0x1C
	virtual void Invalidate();
	virtual bool IsAllocated();
	virtual bool Refresh(uint32_t arg);     // +0x28

	void *vt4;
	void *vt8;
	uint32_t pad_0xc;
	cBufferSim *buffer;        // +0x10
	uint32_t *texBegin;        // +0x14
	uint32_t *texEnd;          // +0x18
	uint32_t *texCap;          // +0x1C
	uint32_t pad_0x20;
	cTileGrid grid;            // +0x24
	uint32_t pad_0x4c[4];
	bool dirty;                // +0x5C
	uint32_t frame;            // +0x60
	uint32_t lastArg;          // +0x64
};

#pragma code_seg(".text$00990FF0")
bool cGZBufferSimGLCache::Refresh(uint32_t arg)
{
	lastArg = arg;
	if (texBegin == texEnd)
		InitCache(arg);
	if (IsDirty())
	{
		cIGZGfxSys *gfx = RZGetGfxSys();
		cIGZGLPtr gl;
		uint32_t tmp[2];
		uint32_t fmt = *buffer->GetFormat(tmp);
		uint32_t type, format;
		switch (fmt)
		{
		case 4:
		case 6:
			type = 0xa;
			format = 3;
			break;
		case 7:
			type = 0xd;
			format = 3;
			break;
		case 9:
			type = 1;
			format = 3;
			break;
		}
		uint8_t *bits = buffer->GetBits();
		int pitch = buffer->GetPitch();
		int bpp = buffer->GetBytesPerPixel();
		if (gfx->QueryInterface(0xc47b747c, (void **)&gl))
		{
			cIGLTextureMgr *mgr = gl->GetTextureMgr();
			if (buffer->IsTiled())
			{
				int count = grid.Count();
				uint32_t flags = 0;
				uint32_t most = 0;
				buffer->GetFlags(&flags);
				for (int i = 0; i < count; i++)
				{
					sTileCell &cell = grid.At(i);
					uint32_t area = cell.h * cell.w;
					most = Max(area, most);
				}
				sByteVec scratch(most * bpp);
				for (int i = 0; i < count; i++)
				{
					sTileCell &cell = grid.At(i);
					int h = cell.h;
					sTile *t = cell.begin;
					int w = cell.w;
					sTile *end = cell.end;
					for (; t != end; t++)
					{
						uint8_t *src = bits + t->y * pitch + t->x * bpp;
						int dy = t->dy;
						switch (fmt)
						{
						case 4:
						case 6:
							Blit1555(scratch.b + (dy * w + t->dx) * 2, w * 2, src, pitch, t->w, t->h, flags);
							break;
						case 7:
							Blit4444(scratch.b + (dy * w + t->dx) * 2, w * 2, src, pitch, t->w, t->h, flags);
							break;
						case 9:
							Blit8888(scratch.b + (dy * w + t->dx) * 4, w * 4, src, pitch, t->w, t->h, flags);
							break;
						}
					}
					mgr->SubImage(texBegin[i], 0, 0, 0, w, h, format, type, w, scratch.b);
				}
			}
			else
			{
				int count = grid.Count();
				for (int i = 0; i < count; i++)
				{
					sTileCell &cell = grid.At(i);
					sTile *t = cell.begin;
					sTile *end = cell.end;
					for (; t != end; t++)
						mgr->SubImage(texBegin[i], 0, t->dx, t->dy, t->w, t->h, format, type, pitch / bpp,
							bits + t->y * pitch + t->x * bpp);
				}
			}
		}
		dirty = false;
		frame = buffer->GetFrame();
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 00990FF0
