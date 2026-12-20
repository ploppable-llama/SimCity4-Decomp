// The Direct3D 7 graphics driver (the Mac build's nSGLDX7::cGDriver; the PC
// namespace name and the member names are inferred). The same cIGZGDriver
// interface as the OpenGL driver; the object has the three extension
// interfaces at +0, +4 and +8, the driver interface at +0xC and the
// reference count at +0x10. Members are listed relative to the driver
// interface (cIGZGDriver is a non-primary base, so its methods take that
// pointer). The Direct3D device is called through a declared vtable.
#include "GLDriver.h"
#include "cRZAutoRefCount.h"
#include <math.h>

namespace nSGLDX7
{
using nSGLGL::cIGZGDriver;
// the buffer-region extension as the DX7 driver sees it (Unknown08 returns a word)
class cIGZGBufferRegionExtension : public cIGZUnknown
{
public:
	virtual bool BufferRegionEnabled() = 0;
	virtual uint32_t NewBufferRegion(uint32_t gdRegionType) = 0;
	virtual bool DeleteBufferRegion(uint32_t region) = 0;
	virtual bool ReadBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t, int32_t) = 0;
	virtual bool DrawBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t xDest, int32_t yDest) = 0;
	virtual uint32_t Unknown08(uint32_t) = 0;
	virtual bool IsNVidiaGeForce() = 0;
	virtual bool Unknown10() = 0;
};
using nSGLGL::cIGZGSnapshotExtension;
using nSGLGL::cIGZGLightingExtension;
using nSGLGL::sGDMode;
using nSGLGL::cGDCombiner;
using nSGLGL::eGDTextureStageCombineScaleParamType;
using nSGLGL::eGDTextureStageCombineScaleParam;
using nSGLGL::eGDTextureStageCombineOperandType;
using nSGLGL::eGDBlend;
using nSGLGL::eGDTextureStageCombineSourceParamType;
using nSGLGL::eGDTextureStageCombineSourceParam;
using nSGLGL::eGDTextureStageCombineParamType;
using nSGLGL::eGDTextureStageCombineModeParam;

struct D3DMATERIAL7 { float diffuse[4], ambient[4], specular[4], emissive[4]; float power; };
struct D3DVIEWPORT7 { uint32_t x, y, width, height; float minZ, maxZ; };

// IDirect3DDevice7 (slots as in the DirectX 7 SDK; stdcall with explicit this)
class IDirect3DDevice7
{
public:
	virtual long __stdcall QueryInterface(void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall GetCaps(void *) = 0;
	virtual long __stdcall EnumTextureFormats(void *, void *) = 0;
	virtual long __stdcall BeginScene() = 0;
	virtual long __stdcall EndScene() = 0;
	virtual long __stdcall GetDirect3D(void **) = 0;
	virtual long __stdcall SetRenderTarget(void *, uint32_t) = 0;
	virtual long __stdcall GetRenderTarget(void **) = 0;
	virtual long __stdcall Clear(uint32_t count, void *rects, uint32_t flags, uint32_t color, float z, uint32_t stencil) = 0;
	virtual long __stdcall SetTransform(uint32_t type, const float *m) = 0;
	virtual long __stdcall GetTransform(uint32_t type, float *m) = 0;
	virtual long __stdcall SetViewport(const D3DVIEWPORT7 *vp) = 0;
	virtual long __stdcall MultiplyTransform(uint32_t type, const float *m) = 0;
	virtual long __stdcall GetViewport(D3DVIEWPORT7 *vp) = 0;
	virtual long __stdcall SetMaterial(const float *material) = 0;
	virtual long __stdcall GetMaterial(float *material) = 0;
	virtual long __stdcall SetLight(uint32_t index, const void *light) = 0;
	virtual long __stdcall GetLight(uint32_t index, void *light) = 0;
	virtual long __stdcall SetRenderState(uint32_t state, uint32_t value) = 0;
	virtual long __stdcall GetRenderState(uint32_t state, uint32_t *value) = 0;
	virtual long __stdcall BeginStateBlock() = 0;
	virtual long __stdcall EndStateBlock(uint32_t *) = 0;
	virtual long __stdcall PreLoad(void *) = 0;
	virtual long __stdcall DrawPrimitive(uint32_t type, uint32_t fvf, void *v, uint32_t count, uint32_t flags) = 0;
	virtual long __stdcall DrawIndexedPrimitive(uint32_t type, uint32_t fvf, void *v, uint32_t count, uint16_t *idx, uint32_t idxCount, uint32_t flags) = 0;
	virtual long __stdcall SetClipStatus(void *) = 0;
	virtual long __stdcall GetClipStatus(void *) = 0;
	virtual long __stdcall DrawPrimitiveStrided(uint32_t, uint32_t, void *, uint32_t, uint32_t) = 0;
	virtual long __stdcall DrawIndexedPrimitiveStrided(uint32_t, uint32_t, void *, uint32_t, uint16_t *, uint32_t, uint32_t) = 0;
	virtual long __stdcall DrawPrimitiveVB(uint32_t, void *, uint32_t, uint32_t, uint32_t) = 0;
	virtual long __stdcall DrawIndexedPrimitiveVB(uint32_t, void *, uint32_t, uint32_t, uint16_t *, uint32_t, uint32_t) = 0;
	virtual long __stdcall ComputeSphereVisibility(void *, float *, uint32_t, uint32_t, uint32_t *) = 0;
	virtual long __stdcall GetTexture(uint32_t stage, void **tex) = 0;
	virtual long __stdcall SetTexture(uint32_t stage, void *tex) = 0;
	virtual long __stdcall GetTextureStageState(uint32_t stage, uint32_t type, uint32_t *value) = 0;
	virtual long __stdcall SetTextureStageState(uint32_t stage, uint32_t type, uint32_t value) = 0;
	virtual long __stdcall ValidateDevice(uint32_t *) = 0;
	virtual long __stdcall ApplyStateBlock(uint32_t) = 0;
	virtual long __stdcall CaptureStateBlock(uint32_t) = 0;
	virtual long __stdcall DeleteStateBlock(uint32_t) = 0;
	virtual long __stdcall CreateStateBlock(uint32_t, uint32_t *) = 0;
	virtual long __stdcall Load(void *, void *, void *, void *, uint32_t) = 0;
	virtual long __stdcall LightEnable(uint32_t index, int enable) = 0;
};

struct sTexParams { uint32_t wrapS, wrapT, minFilter, magFilter; };

// IDirectDraw7 (only as far as used here)
class IDirectDraw7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall Compact() = 0;
	virtual long __stdcall CreateClipper(uint32_t, void **, void *) = 0;
	virtual long __stdcall CreatePalette(uint32_t, void *, void **, void *) = 0;
	virtual long __stdcall CreateSurface(void *, void **, void *) = 0;
	virtual long __stdcall DuplicateSurface(void *, void **) = 0;
	virtual long __stdcall EnumDisplayModes(uint32_t flags, void *desc, void *context, long (__stdcall *callback)(void *, void *)) = 0;
	virtual long __stdcall EnumSurfaces(uint32_t, void *, void *, void *) = 0;
	virtual long __stdcall FlipToGDISurface() = 0;
	virtual long __stdcall GetCaps(void *, void *) = 0;
	virtual long __stdcall GetDisplayMode(void *) = 0;
	virtual long __stdcall GetFourCCCodes(uint32_t *, uint32_t *) = 0;
	virtual long __stdcall GetGDISurface(void **) = 0;
	virtual long __stdcall GetMonitorFrequency(uint32_t *) = 0;
	virtual long __stdcall GetScanLine(uint32_t *) = 0;
	virtual long __stdcall GetVerticalBlankStatus(int *) = 0;
	virtual long __stdcall Initialize(void *) = 0;
	virtual long __stdcall RestoreDisplayMode() = 0;
	virtual long __stdcall SetCooperativeLevel(void *, uint32_t) = 0;
	virtual long __stdcall SetDisplayMode(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual long __stdcall WaitForVerticalBlank(uint32_t, void *) = 0;
	virtual long __stdcall GetAvailableVidMem(void *, uint32_t *, uint32_t *) = 0;
	virtual long __stdcall GetSurfaceFromDC(void *, void **) = 0;
	virtual long __stdcall RestoreAllSurfaces() = 0;
};
typedef long (__stdcall *PFNDIRECTDRAWCREATEEX)(void *guid, void **dd, const void *iid, void *outer);
extern const char kIIDDirectDraw7[16];   // 0x00AED0C0
long __stdcall EnumModesCallback(void *desc, void *context);   // 0x008882F0
// COM interface pointer released on destruction (stdcall Release in slot 2)
class IUnk7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <class T> class cComPtr
{
public:
	cComPtr() : p(0) {}
	~cComPtr() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	cComPtr &operator=(T *q) { p = q; return *this; }
	T *p;
};

// helper objects owned by the driver
class cGDriver;
class IDirect3D7;
class cDevState
{
public:
	cDevState();                                     // 0x00889D80
	virtual long QueryInterfaceDS(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t V3(); virtual uint32_t V4(); virtual uint32_t V5(); virtual uint32_t V6();
	virtual uint32_t V7(); virtual uint32_t V8(); virtual uint32_t V9(); virtual uint32_t V10();
	virtual long Method11();
	long Prepare();                                  // 0x00889DE0
	long DrawBatch(uint32_t fmt, uint32_t prim, uint32_t stride, uint32_t first, int32_t count, const void *vertices, uint32_t idxCount, void *indices);   // 0x0088A230 (jumps to 0x00889E00)
	void *IndexSpace(uint32_t count);                // 0x0088A240
	void *Ready() { return *(void **)((char *)this + 0x10); }
	void Reset();   // 0x0088A1A0
	void Init(cGDriver *driver, IDirectDraw7 *dd, IDirect3D7 *d3d, IDirect3DDevice7 *dev);   // 0x0088A2B0
private:
	char body[0x3C];
};
class cTexMgr : public cRZRefCount
{
public:
	cTexMgr();                                       // 0x0088AF30
	uint32_t Create();                               // 0x0088B160
	void Reset();   // 0x0088B0D0
	void InitFormats(IDirectDraw7 *dd, IDirect3DDevice7 *dev, void *list);   // 0x0088B2C0
	void Delete(uint32_t texture);                   // 0x0088ADF0
	bool SetParameter(uint32_t texture, uint32_t paramType, int32_t param);   // 0x0088A610
	bool HasAlpha(uint32_t texture);                 // 0x0088A4F0
	bool GetParams(uint32_t texture, sTexParams *out);   // 0x0088A6B0
	bool IsTexture(uint32_t texture);                // 0x0088A450
	struct sTexObj { char pad[0x2C]; void *surface; };
	sTexObj *GetEntry(uint32_t texture);             // 0x0088A550
	void SetPriority(uint32_t texture, float priority);   // 0x0088A5A0
	bool Init(uint32_t texture, uint32_t hints, uint32_t format, uint32_t width, uint32_t height, uint32_t levels);   // 0x0088A900
	bool Load(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height, uint32_t format, uint32_t type, uint32_t stride, const void *pixels);   // 0x0088ACD0
private:
	char body[0x340];
};

// one video mode as the driver lists it (sGDMode plus a pixel-format word)
struct sDXMode
{
	sGDMode mode;
	uint32_t unknown34;
};

struct sRect4i { int32_t left, top, right, bottom; };
struct sDDPixelFormat { uint32_t data[8]; };
struct sDDSurfaceDesc2
{
	uint32_t size, flags, height, width;   // +0x00
	uint32_t data10[14];                   // +0x10
	sDDPixelFormat pixelFormat;            // +0x48
	uint32_t caps, caps2, caps3, caps4;    // +0x68
	uint32_t textureStage;                 // +0x78
};
// IDirectDrawSurface7 (slots as in the DirectX 7 SDK)
class IDDSurface7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall AddAttachedSurface(void *) = 0;
	virtual long __stdcall AddOverlayDirtyRect(void *) = 0;
	virtual long __stdcall Blt(const sRect4i *dest, IDDSurface7 *src, const sRect4i *srcRect, uint32_t flags, void *fx) = 0;   // 5
	virtual long __stdcall BltBatch(void *, uint32_t, uint32_t) = 0;
	virtual long __stdcall BltFast(uint32_t, uint32_t, void *, void *, uint32_t) = 0;
	virtual long __stdcall DeleteAttachedSurface(uint32_t, void *) = 0;
	virtual long __stdcall EnumAttachedSurfaces(void *, void *) = 0;
	virtual long __stdcall EnumOverlayZOrders(uint32_t, void *, void *) = 0;
	virtual long __stdcall Flip(void *, uint32_t) = 0;
	virtual long __stdcall GetAttachedSurface(void *, void **) = 0;
	virtual long __stdcall GetBltStatus(uint32_t) = 0;
	virtual long __stdcall GetCaps(void *) = 0;
	virtual long __stdcall GetClipper(void **) = 0;
	virtual long __stdcall GetColorKey(uint32_t, void *) = 0;
	virtual long __stdcall GetDC(void **) = 0;
	virtual long __stdcall GetFlipStatus(uint32_t) = 0;
	virtual long __stdcall GetOverlayPosition(long *, long *) = 0;
	virtual long __stdcall GetPalette(void **) = 0;
	virtual long __stdcall GetPixelFormat(sDDPixelFormat *) = 0;   // 21
	virtual long __stdcall GetSurfaceDesc(sDDSurfaceDesc2 *) = 0;  // 22
	virtual long __stdcall Initialize(void *, void *) = 0;
	virtual long __stdcall IsLost() = 0;                          // 24
	virtual long __stdcall Lock(void *, void *, uint32_t, void *) = 0;
	virtual long __stdcall ReleaseDC(void *) = 0;
	virtual long __stdcall Restore() = 0;                         // 27
	virtual long __stdcall SetClipper(void *) = 0;
};
// IDirect3D7 (only as far as used here)
class IDirect3D7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall EnumDevices(void *, void *) = 0;
	virtual long __stdcall CreateDevice(const void *, void *, void **) = 0;
	virtual long __stdcall CreateVertexBuffer(void *, void **, uint32_t) = 0;
	virtual long __stdcall EnumZBufferFormats(const void *, void *, void *) = 0;
	virtual long __stdcall EvictManagedTextures() = 0;
};
uint32_t MapHRSlow(long hr);   // 0x00881A90

// one buffer region (0x1C bytes; id -1 = free slot)
struct sRegion
{
	int32_t id;
	uint32_t type;
	IDDSurface7 *surface;
	uint32_t u0C, u10;
	int32_t width, height;
};

// a Direct3D 7 light (D3DLIGHT7, 0x68 bytes); the default is what the
// out-of-line constructor at 0x00883EC0 sets up
struct sLight7
{
	sLight7();
	uint32_t type;
	float diffuse[4];      // +0x04
	float specular[4];     // +0x14
	float ambient[4];      // +0x24
	float position[3];     // +0x34
	float direction[3];    // +0x40
	float range;           // +0x4C
	float falloff;         // +0x50
	float attenuation[3];  // +0x54
	float theta;           // +0x60
	float phi;             // +0x64
};
// the driver's lights; the game's resize takes the value by reference
class cLightVector : public std::vector<sLight7>
{
public:
	void resize(size_type newSize, const sLight7 &value)
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};
extern const float kViewMatrix[16];   // 0x00AC4618
int IsIdentityMatrix(const float *m);   // 0x00881970

class IUnkT
{
public:
	virtual uint32_t QueryInterfaceT(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t V3(); virtual uint32_t V4(); virtual uint32_t V5(); virtual uint32_t V6();
	virtual uint32_t V7(); virtual uint32_t V8(); virtual uint32_t V9(); virtual uint32_t V10();
	virtual long Method11();
};
typedef const void *voidcp;
void RZMemSet(void *dest, uint8_t value, uint32_t size);   // 0x0090FFB1

// one texture stage's cached state (0x80 bytes)
struct sStage
{
	uint8_t dirty;           // +0x00
	uint8_t enabled;         // +0x01
	uint8_t flag02;
	uint8_t pad03;
	uint32_t texture;        // +0x04
	uint32_t unknown08;
	uint32_t wrapS, wrapT, minFilter, magFilter;   // +0x0C (texture parameters)
	uint32_t texEnvParam;    // +0x1C
	uint32_t combineChanged; // +0x20
	uint32_t rgbMode;        // +0x24
	uint32_t alphaMode;      // +0x28
	uint32_t rgbSource[3];   // +0x2C
	uint32_t alphaSource[3]; // +0x38
	uint32_t rgbOperand[3];  // +0x44
	uint32_t alphaOperand[3];// +0x50
	uint32_t rgbScale;       // +0x5C
	uint32_t alphaScale;     // +0x60
	uint32_t rest[7];        // +0x64
	sStage();                // 0x00882090
	sStage(const sStage &o) { memcpy(this, &o, sizeof(sStage)); }
	bool Update(uint32_t index, IDirect3DDevice7 *dev, cTexMgr *tm);   // 0x00884320
	void Apply(uint32_t index, IDirect3DDevice7 *dev);   // 0x00884500
	long ApplyRgb(uint32_t stage, IDirect3DDevice7 *dev);     // 0x00882100
	long ApplyAlpha(uint32_t stage, IDirect3DDevice7 *dev);   // 0x00882300
};

extern const uint32_t kTestFunc[];       // 0x00AC44EC
extern const uint32_t kStencilOp[];      // 0x00AC450C
extern const uint32_t kBlend[];          // 0x00AC452C
extern const uint32_t kShade[];          // 0x00AC4524
extern const uint32_t kEnable[];         // 0x00AC45DC
extern const uint32_t kPixelStoreMap[];  // 0x00AC45F4
extern const uint32_t kFogMap[];         // 0x00AC45F8
extern float gIdentityMatrix[16];        // 0x00B542F8
extern const char *gDriverInfoDX7;       // 0x00B54340

uint32_t GDMakeVertexFormat(uint32_t count, intptr_t gdElementTypes);   // 0x008D02C0
uint32_t GDVertexFormatNumElements(uint32_t format, uint32_t elementType);   // 0x008D04F0
uint32_t PackColor(float r, float g, float b, float a);                  // 0x00881AB0
uint32_t GDVertexFormatStride(uint32_t format);                          // 0x008D0370

inline uint32_t MapHR(long hr) { if (hr == (long)0x887601C2 || hr == 0) return 0; return 1; }
#define CHECK(expr) do { long hr_ = (expr); if (hr_) lastError = MapHR(hr_); } while (0)

struct sRect4 { int32_t l, t, r, b; void Set(int32_t l_, int32_t t_, int32_t r_, int32_t b_) { l = l_; t = t_; r = r_; b = b_; } };

inline void SetRect4(sRect4 *p, int32_t l, int32_t t, int32_t r, int32_t b) { p->l = l; p->t = t; p->r = r; p->b = b; }

class cStageVector : public std::vector<sStage> { public: void resize(size_type n); };   // 0x00888670
struct sDevCaps { char pad0[0x48]; uint32_t zCmpCaps; char pad4C[0x14]; uint32_t texFilterCaps; char pad64[0x48]; uint32_t stencilCaps; char padB0[8]; uint32_t blendStages; char padBC[0x30]; };   // D3DDEVICEDESC7 (0xEC bytes)
class cGDriver : public cIGZGBufferRegionExtension, public cIGZGSnapshotExtension,
	public cIGZGLightingExtension, public cIGZGDriver, public cRZRefCount
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool BufferRegionEnabled();
	virtual uint32_t NewBufferRegion(uint32_t gdRegionType);
	virtual bool DeleteBufferRegion(uint32_t region);
	virtual bool ReadBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t, int32_t);
	virtual bool DrawBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t xDest, int32_t yDest);
	virtual uint32_t Unknown08(uint32_t);
	virtual bool IsNVidiaGeForce();
	virtual bool Unknown10();
	virtual bool Snapshot(int32_t x, int32_t y, int32_t width, int32_t height, void *out);
	virtual void EnableLighting(bool enable);
	virtual void EnableLight(uint32_t light, bool enable);
	virtual void LightModelAmbient(float r, float g, float b, float a);
	virtual void Light(uint32_t light, uint32_t gdLightParam, const float *params);
	virtual void Light(uint32_t light, const float *ambient, const float *diffuse, const float *specular);
	virtual void Material(uint32_t gdMaterialParam, const float *params);
	virtual void Material(const float *ambient, const float *diffuse, const float *specular, const float *emission, float shininess);
	virtual void Unused08(uint32_t, uint32_t);
	virtual void Unused09(uint32_t, uint32_t);
	virtual void DrawArrays(uint32_t gdPrimType, int32_t first, int32_t count);
	virtual uint32_t MakeVertexFormat(uint32_t count, intptr_t gdElementTypes);
	virtual uint32_t MakeVertexFormat(uint32_t gdVertexFormat);
	virtual uint32_t VertexFormatStride(uint32_t gdVertexFormat);
	virtual uint32_t VertexFormatNumElements(uint32_t format, uint32_t elementType);
	virtual void DrawElements(uint32_t gdPrimType, int32_t count, uint32_t gdType, const void *indices);
	virtual void InterleavedArrays(uint32_t gdVertexFormat, int32_t stride, const void *pointer);
	virtual uint32_t VertexFormatElementOffset(uint32_t format, uint32_t elementType, uint32_t index);
	virtual void Clear(uint32_t gdBufferBits);
	virtual void ClearColor(float r, float g, float b, float a);
	virtual void ClearDepth(double depth);
	virtual void ClearStencil(int32_t s);
	virtual void ColorMask(bool mask);
	virtual void DepthFunc(uint32_t gdTestFunc);
	virtual void DepthMask(bool mask);
	virtual void StencilFunc(uint32_t gdTestFunc, int32_t ref, uint32_t mask);
	virtual void StencilMask(uint32_t mask);
	virtual void StencilOp(uint32_t fail, uint32_t zfail, uint32_t zpass);
	virtual void BlendFunc(uint32_t src, uint32_t dst);
	virtual void AlphaFunc(uint32_t gdTestFunc, float ref);
	virtual void ShadeModel(uint32_t gdShade);
	virtual void BindTexture(uint32_t gdTextureTarget, uint32_t texture);
	virtual void TexImage2D(uint32_t target, int32_t level, int32_t internalFormat, int32_t width, int32_t height, int32_t border, uint32_t format, uint32_t type, const void *pixels);
	virtual void PixelStore(uint32_t gdParameter, int32_t param);
	virtual void TexEnv(uint32_t target, uint32_t paramType, int32_t param);
	virtual void TexEnv(uint32_t target, uint32_t paramType, const float *params);
	virtual void TexParameter(uint32_t target, uint32_t paramType, int32_t param);
	virtual void Fog(uint32_t paramType, uint32_t param);
	virtual void Fog(uint32_t paramType, const float *params);
	virtual void ColorMultiplier(float r, float g, float b);
	virtual void AlphaMultiplier(float a);
	virtual void EnableVertexColors(bool ambient, bool diffuse);
	virtual void GenTextures(int32_t count, uint32_t *textures);
	virtual void DeleteTextures(int32_t count, const uint32_t *textures);
	virtual bool IsTexture(uint32_t texture);
	virtual void PrioritizeTextures(int32_t count, const uint32_t *textures, const float *priorities);
	virtual bool AreTexturesResident(int32_t count, const uint32_t *textures, bool *residences);
	virtual void MatrixMode(uint32_t gdMatrixTarget);
	virtual void LoadMatrix(const float *m);
	virtual void LoadIdentity();
	virtual void Flush();
	virtual void Enable(uint32_t gdDriverState);
	virtual void Disable(uint32_t gdDriverState);
	virtual bool IsEnabled(uint32_t gdDriverState);
	virtual void GetBoolean(uint32_t gdParameter, bool *out);
	virtual void GetInteger(uint32_t gdParameter, int32_t *out);
	virtual void GetFloat(uint32_t gdParameter, float *out);
	virtual uint32_t GetError();
	virtual void TexStage(uint32_t stage);
	virtual void TexStageCoord(uint32_t gdTexCoordSource);
	virtual void TexStageMatrix(const float *m, uint32_t a, uint32_t b, uint32_t gdTexMatFlags);
	virtual void TexStageCombine(eGDTextureStageCombineParamType type, eGDTextureStageCombineModeParam param);
	virtual void TexStageCombine(eGDTextureStageCombineSourceParamType type, eGDTextureStageCombineSourceParam param);
	virtual void TexStageCombine(eGDTextureStageCombineOperandType type, eGDBlend param);
	virtual void TexStageCombine(eGDTextureStageCombineScaleParamType type, eGDTextureStageCombineScaleParam param);
	virtual void SetTexture(uint32_t texture, uint32_t stage);
	virtual intptr_t GetTexture(uint32_t stage);
	virtual intptr_t CreateTexture(uint32_t internalFormat, uint32_t width, uint32_t height, uint32_t levels, uint32_t gdTexHintFlags);
	virtual void LoadTextureLevel(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height, uint32_t format, uint32_t type, uint32_t stride, const void *pixels);
	virtual void SetCombiner(const cGDCombiner &combiner, uint32_t stage);
	virtual uint32_t CountVideoModes() const;
	virtual void GetVideoModeInfo(uint32_t index, sGDMode &mode);
	virtual void GetVideoModeInfo(sGDMode &mode);
	virtual void SetVideoMode(int32_t index, void *window, bool a, bool b);
	virtual void PolygonOffset(int32_t units);
	virtual void BitBlt(int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b);
	virtual void StretchBlt(int32_t x, int32_t y, int32_t width, int32_t height, int32_t srcWidth, int32_t srcHeight, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b);
	virtual void BitBltAlpha(int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c);
	virtual void StretchBltAlpha(int32_t x, int32_t y, int32_t width, int32_t height, int32_t srcWidth, int32_t srcHeight, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c);
	virtual void BitBltAlphaModulate(int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c);
	virtual void StretchBltAlphaModulate(int32_t x, int32_t y, int32_t width, int32_t height, int32_t srcWidth, int32_t srcHeight, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c);
	virtual void SetViewport();
	virtual void SetViewport(int32_t x, int32_t y, int32_t width, int32_t height);
	virtual void GetViewport(int32_t rect[4]);
	virtual const char *GetDriverInfo() const;
	virtual uint32_t GetGZCLSID() const;
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool IsDeviceReady();
	virtual bool Punt(uint32_t code, void *data);
public:
	cGDriver();
	virtual ~cGDriver();
	virtual uint32_t Destroy();
	virtual bool ClearBufferRegions();
	bool InitDriver();       // 0x00888A30
	void ShutdownDriver();   // 0x008880F0
	void SetClientRect(const sRect4 *r);   // 0x00886DB0
	void ReleaseAll();   // 0x008870B0
	void BeginSceneIfReady();   // 0x008871C0
	void EndSceneIfActive();   // 0x00887260
	void EndSceneInl() { if (b254 && dev) { long hr = dev->EndScene(); if (hr) lastError = MapHR(hr); b254 = false; } }   // the inlined body of EndSceneIfActive
	void InitRenderStates();   // 0x008872A0
	int RefreshWindow(HWND window, int unused);   // 0x008875C0
	bool FindTextureFormat(uint32_t unused, uint32_t format, bool *found);   // 0x00888590
	void MoveWindowRect(int x, int y);   // 0x00886E90
	void FillModeCaps(sDevCaps desc, sDXMode *mode);   // 0x00886E30
	void ReleaseDeviceResources();   // 0x008881D0
	bool EnumModeCaps(void *list);   // 0x008886E0
	bool ResetDevice();   // 0x00888E10
	bool CreateDevice();   // 0x00887A10
	static LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);   // 0x008877A0
	long CreateContext();   // 0x008876C0
	void FlushStages();   // 0x00885DD0

public:
	cRZAutoRefCount<cTexMgr> texMgr;   // +0xC
	cRZAutoRefCount<cDevState> devState;   // +0x10
	char zeroBlock[0xEC];   // +0x14
	std::vector<sDXMode> videoModes;   // +0x100
	uint32_t unknown10C;   // +0x10C
	uint32_t lastError;   // +0x110
	uint32_t curStage;   // +0x114
	uint32_t stageCount;   // +0x118
	cStageVector stages;   // +0x11C
	bool stagesDirty;   // +0x128
	char pad129[0x3];
	uint32_t unknown12C;   // +0x12C
	bool flag130;   // +0x130
	char pad131[0x3];
	uint32_t pixelStoreAlign;   // +0x134
	WNDPROC prevProc;   // +0x138
	float f13C;   // +0x13C
	float f140;   // +0x140
	float matrix[16];   // +0x144
	uint32_t clearColor;   // +0x184
	float clearDepth;   // +0x188
	uint32_t clearStencil;   // +0x18C
	uint32_t colorA[4];   // +0x190
	uint32_t colorB[4];   // +0x1A0
	uint32_t vertexFormat;   // +0x1B0
	uint32_t vertexStride;   // +0x1B4
	uint32_t vertexFormatSize;   // +0x1B8
	uint32_t unknown1BC;   // +0x1BC
	bool arraysDirty;   // +0x1C0
	bool unknown1C1;   // +0x1C1
	bool unknown1C2;   // +0x1C2
	char pad1C3[0x1];
	voidcp vertexPointer;   // +0x1C4
	uint32_t modeCount;   // +0x1C8
	uint32_t unknown1CC;   // +0x1CC
	bool unknown1D0;   // +0x1D0
	char pad1D1[0x3];
	sGDMode mode;   // +0x1D4
	uint32_t matrixMode;   // +0x208
	uint32_t unknown20C;   // +0x20C
	cComPtr<IDirectDraw7> dd;   // +0x210
	cComPtr<IDirect3D7> d3d;   // +0x214
	cComPtr<IDirect3DDevice7> dev;   // +0x218
	cComPtr<IDirect3DDevice7> dev2;   // +0x21C
	cComPtr<IDDSurface7> surfA;   // +0x220
	cComPtr<IDDSurface7> surfB;   // +0x224
	cComPtr<IDDSurface7> surfC;   // +0x228
	D3DVIEWPORT7 viewport;   // +0x22C
	uint32_t unknown244;   // +0x244
	uint32_t unknown248;   // +0x248
	cRZAutoRefCount<IUnkT> thisPtr;   // +0x24C
	bool b250;   // +0x250
	bool b251;   // +0x251
	bool b252;   // +0x252
	bool b253;   // +0x253
	bool b254;   // +0x254
	bool notReady;   // +0x255
	bool initialised;   // +0x256
	bool texturesEnabled;   // +0x257
	uint32_t colorC[4];   // +0x258
	int32_t unknown268;   // +0x268
	bool b26C;   // +0x26C
	bool b26D;   // +0x26D
	char pad26E[0x2];
	std::vector<sRegion> regions;   // +0x270
	bool b27C;   // +0x27C
	bool b27D;   // +0x27D
	char pad27E[0x2];
	D3DMATERIAL7 material;   // +0x280
	cLightVector lights;   // +0x2C4
	bool lightingOn;   // +0x2D0
	bool b2D1;
	bool vertexColorAmbient;   // +0x2D2
	bool vertexColorDiffuse;   // +0x2D3
};
template <class T> inline void DevRelease(cComPtr<T> &m) { T *t_ = m.p; if (t_) { m.p = 0; t_->Release(); } }
#define DEVREL(m) DevRelease(m)

extern const uint32_t kPrimType[];   // 0x00AC44CC
void QuadListToTriangles(int count, uint16_t *out);       // 0x0088B460
void QuadStripToTriangles(int count, uint16_t *out);      // 0x0088B4C0
void TriangleStripToTriangles(int count, uint16_t *out);  // 0x0088B510
void TriangleFanToTriangles(int count, uint16_t *out);    // 0x0088B570

// index converters (cdecl): convert `count` indices of one element type into 16-bit indices in `out`, returning the range
void IdxPlain8(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088BC60
void IdxPlain16(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088BC00
void IdxPlain32(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088BBA0
void IdxQuad8(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088B7B0
void IdxQuad16(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088B6C0
void IdxQuad32(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088B5C0
void IdxQStrip8(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088BAA0
void IdxQStrip16(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088B980
void IdxQStrip32(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x0088B8B0
void IdxTStrip8(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x00882690
void IdxTStrip16(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x008824F0
void IdxTStrip32(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x008825D0
void IdxFan8(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x00882890
void IdxFan16(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x00882760
void IdxFan32(int count, const void *idx, uint16_t *out, uint32_t *minV, uint32_t *maxV);   // 0x00882800

#pragma code_seg(".text$00885A00")
void cGDriver::DrawElements(uint32_t gdPrimType, int32_t count, uint32_t gdType, const void *indices)
{
	long hr;
	uint32_t minV, maxV;
	if (devState->Ready())
	{
		if (stagesDirty)
		{
			devState->Prepare();
			for (uint32_t i = 0; i < stages.size(); i++)
			{
				if (stages[i].dirty)
				{
					IDirect3DDevice7 *d = dev.p;
					cTexMgr *tm = texMgr;
					sStage *s = &stages[i];
					s->dirty = 0;
					if (s->Update(i, d, tm) && s->combineChanged != s->texEnvParam)
					{
						s->combineChanged = s->texEnvParam;
						s->Apply(i, d);
					}
				}
			}
			stagesDirty = false;
		}
		if (count > 0)
		{
			const char *ptr = (const char *)vertexPointer;
			uint16_t n;
			uint16_t *idx;
			switch (gdPrimType)
			{
			case 0: case 3: case 4: case 5:
				idx = (uint16_t *)devState->IndexSpace(count);
				switch (gdType)
				{
				case 1: IdxPlain8(count, indices, idx, &minV, &maxV); break;
				case 3: IdxPlain16(count, indices, idx, &minV, &maxV); break;
				case 5: IdxPlain32(count, indices, idx, &minV, &maxV); break;
				}
				hr = devState->DrawBatch(vertexFormat, kPrimType[gdPrimType], vertexStride, minV, maxV - minV + 1, ptr, count, idx);
				break;
			case 6:
				n = (uint16_t)(count / 2 * 3);
				idx = (uint16_t *)devState->IndexSpace(n);
				switch (gdType)
				{
				case 1: IdxQuad8(count, indices, idx, &minV, &maxV); break;
				case 3: IdxQuad16(count, indices, idx, &minV, &maxV); break;
				case 5: IdxQuad32(count, indices, idx, &minV, &maxV); break;
				}
				hr = devState->DrawBatch(vertexFormat, 4, vertexStride, minV, maxV - minV + 1, ptr, n, idx);
				break;
			case 7:
				n = (uint16_t)(count * 3 - 6);
				idx = (uint16_t *)devState->IndexSpace(n);
				switch (gdType)
				{
				case 1: IdxQStrip8(count, indices, idx, &minV, &maxV); break;
				case 3: IdxQStrip16(count, indices, idx, &minV, &maxV); break;
				case 5: IdxQStrip32(count, indices, idx, &minV, &maxV); break;
				}
				hr = devState->DrawBatch(vertexFormat, 4, vertexStride, minV, maxV - minV + 1, ptr, n, idx);
				break;
			case 1:
				n = (uint16_t)(count * 3 - 6);
				idx = (uint16_t *)devState->IndexSpace(n);
				switch (gdType)
				{
				case 1: IdxTStrip8(count, indices, idx, &minV, &maxV); break;
				case 3: IdxTStrip16(count, indices, idx, &minV, &maxV); break;
				case 5: IdxTStrip32(count, indices, idx, &minV, &maxV); break;
				}
				hr = devState->DrawBatch(vertexFormat, 4, vertexStride, minV, maxV - minV + 1, ptr, n, idx);
				break;
			case 2:
				n = (uint16_t)(count * 3 - 6);
				idx = (uint16_t *)devState->IndexSpace(n);
				switch (gdType)
				{
				case 1: IdxFan8(count, indices, idx, &minV, &maxV); break;
				case 3: IdxFan16(count, indices, idx, &minV, &maxV); break;
				case 5: IdxFan32(count, indices, idx, &minV, &maxV); break;
				}
				hr = devState->DrawBatch(vertexFormat, 4, vertexStride, minV, maxV - minV + 1, ptr, n, idx);
				break;
			}
			if (hr)
				lastError = MapHR(hr);
		}
	}
}
}  // namespace nSGLDX7
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00885A00
