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
	virtual bool CanDoPartialRegionWrites() = 0;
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
struct sDevCaps { char pad_0xad0[0x48]; uint32_t zCmpCaps; char pad_0xad4c[0x14]; uint32_t texFilterCaps; char pad_0xad64[0x48]; uint32_t stencilCaps; char pad_0xadb0[8]; uint32_t blendStages; char pad_0xadbc[0x30]; };   // D3DDEVICEDESC7 (0xEC bytes)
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
	virtual bool CanDoPartialRegionWrites();
	virtual bool Unknown10();
	virtual bool CopyColorBuffer(int32_t x, int32_t y, int32_t width, int32_t height, void *out);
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

protected:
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
	char pad_0xad129[0x3];
	uint32_t unknown12C;   // +0x12C
	bool flag130;   // +0x130
	char pad_0xad131[0x3];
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
	char pad_0xad1c3[0x1];
	voidcp vertexPointer;   // +0x1C4
	uint32_t modeCount;   // +0x1C8
	uint32_t unknown1CC;   // +0x1CC
	bool unknown1D0;   // +0x1D0
	char pad_0xad1d1[0x3];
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
	char pad_0xad26e[0x2];
	std::vector<sRegion> regions;   // +0x270
	bool b27C;   // +0x27C
	bool b27D;   // +0x27D
	char pad_0xad27e[0x2];
	D3DMATERIAL7 material;   // +0x280
	cLightVector lights;   // +0x2C4
	bool lightingOn;   // +0x2D0
	bool b2D1;
	bool vertexColorAmbient;   // +0x2D2
	bool vertexColorDiffuse;   // +0x2D3
};
template <class T> inline void DevRelease(cComPtr<T> &m) { T *t_ = m.p; if (t_) { m.p = 0; t_->Release(); } }
#define DEVREL(m) DevRelease(m)

#pragma code_seg(".text$00886DB0")
void cGDriver::SetClientRect(const sRect4 *r)
{
	*(sRect4 *)colorC = *r;
}

#pragma code_seg(".text$008870B0")
void cGDriver::ReleaseAll()
{
	if (dev)
	{
		for (int i = 0; i < *(uint16_t *)(zeroBlock + 0xB8); i++)
			dev->SetTexture(i, 0);
	}
	ClearBufferRegions();
	DEVREL(surfA);
	DEVREL(dev2);
	DEVREL(surfB);
	DEVREL(surfC);
	DEVREL(dev);
	DEVREL(d3d);
	DEVREL(dd);
	{ IUnkT *t_ = thisPtr.p; if (t_) { thisPtr.p = 0; t_->Release(); } }
	b250 = false;
	b251 = false;
}

#pragma code_seg(".text$008871C0")
void cGDriver::BeginSceneIfReady()
{
	if (!b254 && dev)
	{
		lastError = 0;
		long hr = dev->BeginScene();
		if (hr)
		{
			lastError = MapHR(hr);
			if (hr < 0 && hr != (long)0x887602F8)
				goto skip;
		}
		b254 = true;
skip:
		std::fill(stages.begin(), stages.end(), sStage());
		if (b2D1)
			static_cast<cIGZGDriver *>(this)->Clear(0x4000);
	}
}

#pragma code_seg(".text$00887260")
void cGDriver::EndSceneIfActive()
{
	if (b254 && dev)
	{
		long hr = dev->EndScene();
		if (hr)
			lastError = MapHR(hr);
		b254 = false;
	}
}

#pragma code_seg(".text$008872A0")
void cGDriver::InitRenderStates()
{
	dev->SetRenderState(0x16, 1);
	dev->SetRenderState(0x1A, 1);
	dev->SetRenderState(0x29, 0);
	dev->SetRenderState(0x1D, 0);
	dev->SetRenderState(0x1B, 0);
	dev->SetRenderState(4, 1);
	dev->SetRenderState(0xE, 1);
	dev->SetRenderState(0x17, 4);
	dev->SetRenderState(0xF, 0);
	dev->SetRenderState(0x1C, 0);
	dev->SetRenderState(8, 3);
	dev->SetRenderState(0x34, 0);
	dev->SetRenderState(0x35, 1);
	dev->SetRenderState(0x36, 6);
	dev->SetRenderState(0x37, 1);
	dev->SetRenderState(0x38, 8);
	dev->SetRenderState(0x39, 1);
	dev->SetRenderState(0x3A, 1);
	dev->SetRenderState(0x3B, 1);
	dev->SetRenderState(0x3C, (uint32_t)-1);
	dev->SetRenderState(0x8B, 0);
	dev->SetRenderState(0x89, 0);
	dev->SetRenderState(0x93, 1);
	dev->SetRenderState(0x91, 1);
	dev->SetRenderState(0x92, 0);
	dev->SetRenderState(0x8D, 1);
	lightingOn = false;
	b2D1 = false;
	vertexColorAmbient = true;
	vertexColorDiffuse = true;
	dev->SetTextureStageState(0, 1, 2);
	dev->SetTextureStageState(0, 0xC, 1);
	dev->SetTextureStageState(0, 0xB, 0);
	dev->SetTextureStageState(0, 0x10, 1);
	dev->SetTextureStageState(0, 0x11, 1);
	dev->SetTextureStageState(0, 0x12, 1);
	dev->SetTextureStageState(0, 2, 2);
	dev->SetTextureStageState(0, 3, 0);
	dev->SetTextureStageState(0, 4, 2);
	dev->SetTextureStageState(0, 5, 2);
	dev->SetTextureStageState(0, 6, 0);
	dev->SetTextureStageState(1, 1, 1);
	dev->SetTexture(0, 0);
	stagesDirty = true;
	for (uint32_t i = 0; i < stageCount; i++)
		stages[i].dirty = 1;
}

#pragma code_seg(".text$00887680")
void cGDriver::GetVideoModeInfo(uint32_t index, sGDMode &m)
{
	if (index >= modeCount)
	{
		lastError = 2;
		return;
	}
	m = videoModes[index].mode;
}

struct s28 { uint32_t d[10]; };
template class std::vector<sDXMode>;
template class std::vector<sStage>;
template class std::vector<s28>;
// @place 00886F50 ??$__uninitialized_copy@PBUsDXMode@nSGLDX7@@PAU12@@_STL@@YAPAUsDXMode@nSGLDX7@@PBU12@0PAU12@ABU__false_type@0@@Z
// @place 00887650 ??$__uninitialized_fill_n@PAUsStage@nSGLDX7@@IU12@@_STL@@YAPAUsStage@nSGLDX7@@PAU12@IABU12@ABU__false_type@0@@Z
// @place 00887650 ??$uninitialized_fill_n@PAUsStage@nSGLDX7@@IU12@@_STL@@YAPAUsStage@nSGLDX7@@PAU12@IABU12@@Z
// @place 00887610 ??$__uninitialized_copy@PBUsStage@nSGLDX7@@PAU12@@_STL@@YAPAUsStage@nSGLDX7@@PBU12@0PAU12@ABU__false_type@0@@Z
// @place 00886F80 ??$__uninitialized_copy@PBUs28@nSGLDX7@@PAU12@@_STL@@YAPAUs28@nSGLDX7@@PBU12@0PAU12@ABU__false_type@0@@Z
// @place 00886F20 ??$fill@PAUsStage@nSGLDX7@@U12@@_STL@@YAXPAUsStage@nSGLDX7@@0ABU12@@Z
// @place 00886FB0 ??$__copy@PAUsDXMode@nSGLDX7@@PAU12@H@_STL@@YAPAUsDXMode@nSGLDX7@@PAU12@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00887050 ??$__copy_backward@PAUsStage@nSGLDX7@@PAU12@H@_STL@@YAPAUsStage@nSGLDX7@@PAU12@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00887000 ??$__copy@PAUsStage@nSGLDX7@@PAU12@H@_STL@@YAPAUsStage@nSGLDX7@@PAU12@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00886FB0 ??$__copy@PBUsDXMode@nSGLDX7@@PAU12@H@_STL@@YAPAUsDXMode@nSGLDX7@@PBU12@0PAU12@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00887000 ??$__copy@PBUsStage@nSGLDX7@@PAU12@H@_STL@@YAPAUsStage@nSGLDX7@@PBU12@0PAU12@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00886F50 ??$__uninitialized_copy@PAUsDXMode@nSGLDX7@@PAU12@@_STL@@YAPAUsDXMode@nSGLDX7@@PAU12@00ABU__false_type@0@@Z
// @place 00887610 ??$__uninitialized_copy@PAUsStage@nSGLDX7@@PAU12@@_STL@@YAPAUsStage@nSGLDX7@@PAU12@00ABU__false_type@0@@Z
// @place 00886F80 ??$__uninitialized_copy@PAUs28@nSGLDX7@@PAU12@@_STL@@YAPAUs28@nSGLDX7@@PAU12@00ABU__false_type@0@@Z
// @place 00887D80 ?_M_insert_overflow@?$vector@UsDXMode@nSGLDX7@@V?$allocator@UsDXMode@nSGLDX7@@@_STL@@@_STL@@IAEXPAUsDXMode@nSGLDX7@@ABU34@ABU__false_type@2@I_N@Z
// @place 00887C80 ?_M_insert_overflow@?$vector@UsStage@nSGLDX7@@V?$allocator@UsStage@nSGLDX7@@@_STL@@@_STL@@IAEXPAUsStage@nSGLDX7@@ABU34@ABU__false_type@2@I_N@Z
// @place 00887EA0 ?_M_insert_overflow@?$vector@Us28@nSGLDX7@@V?$allocator@Us28@nSGLDX7@@@_STL@@@_STL@@IAEXPAUs28@nSGLDX7@@ABU34@ABU__false_type@2@I_N@Z
// @place 008882B0 ?push_back@?$vector@Us28@nSGLDX7@@V?$allocator@Us28@nSGLDX7@@@_STL@@@_STL@@QAEXABUs28@nSGLDX7@@@Z
// @place 00887FD0 ?_M_fill_insert@?$vector@UsStage@nSGLDX7@@V?$allocator@UsStage@nSGLDX7@@@_STL@@@_STL@@QAEXPAUsStage@nSGLDX7@@IABU34@@Z


// callback of EnumTextureFormats (0x008883F0)
long __stdcall EnumTexFormatsCallback(void *format, void *context);

struct sEnumTexCtx
{
	uint32_t format;
	bool found;
};

uint32_t CountSetBits(uint32_t value);   // 0x00886DE0
extern const uint32_t kPixTab[9][5];   // 0x00AC49F0

struct sEnumTexCtx2
{
	std::vector<s28> *list;
	bool found;
};

#pragma code_seg(".text$008883F0")
long __stdcall EnumTexFormatsCallback(void *fmtp, void *context)
{
	sDDPixelFormat *fmt = (sDDPixelFormat *)fmtp;
	sEnumTexCtx2 *ctx = (sEnumTexCtx2 *)context;
	if (fmt->data[1] & 4)
	{
		uint32_t fc = fmt->data[2];
		if ((fc & 0xFFFFFF) != 0x545844)
			return 1;
		int idx = (int)(fc >> 24) - 0x31;
		if (idx < 0 || idx > 4)
			return 1;
		ctx->found = true;
		s28 e;
		e.d[6] = fmt->data[3];
		e.d[4] = fmt->data[1];
		e.d[5] = fmt->data[2];
		e.d[0] = fmt->data[7];
		e.d[3] = fmt->data[6];
		e.d[1] = fmt->data[4];
		e.d[2] = fmt->data[5];
		e.d[7] = CountSetBits(e.d[1] | e.d[2] | e.d[3]);
		e.d[8] = CountSetBits(e.d[0]);
		e.d[9] = idx + 9;
		ctx->list->push_back(e);
	}
	if ((fmt->data[1] & 0xEBE3A) != 0 || !(fmt->data[1] & 0x40) || fmt->data[3] <= 8)
		return 1;
	int i;
	for (i = 8; i >= 0; i--)
	{
		if (fmt->data[3] == kPixTab[i][0] && fmt->data[7] == kPixTab[i][1] && fmt->data[4] == kPixTab[i][2]
			&& fmt->data[5] == kPixTab[i][3] && fmt->data[6] == kPixTab[i][4])
			break;
	}
	if (i < 0)
		return 1;
	s28 e;
	e.d[6] = fmt->data[3];
	e.d[4] = fmt->data[1];
	e.d[5] = fmt->data[2];
	e.d[0] = fmt->data[7];
	e.d[3] = fmt->data[6];
	e.d[1] = fmt->data[4];
	e.d[2] = fmt->data[5];
	uint32_t v = e.d[1] | e.d[2] | e.d[3];
	uint32_t n = 0;
	while (v) { v &= v - 1; n++; }
	e.d[7] = n;
	uint32_t a = e.d[0];
	n = 0;
	while (a) { a &= a - 1; n++; }
	e.d[8] = n;
	e.d[9] = i;
	ctx->list->push_back(e);
	return 1;
}
#pragma code_seg()

#pragma code_seg(".text$00888590")
bool cGDriver::FindTextureFormat(uint32_t unused, uint32_t format, bool *found)
{
	sEnumTexCtx ctx;
	ctx.format = format;
	ctx.found = false;
	long hr = dev->EnumTextureFormats((void *)EnumTexFormatsCallback, &ctx);
	if (hr < 0)
	{
		lastError = MapHR(hr);
		return false;
	}
	*found = ctx.found;
	return true;
}


extern const char *gWindowClassName;   // 0x00B12288

#pragma code_seg(".text$008880F0")
void cGDriver::ShutdownDriver()
{
	SetVideoMode(-1, 0, false, false);
	videoModes.clear();
	modeCount = 0;
	UnregisterClassA(gWindowClassName, GetModuleHandleA(NULL));
	DEVREL(dd);
	DEVREL(d3d);
	DEVREL(dev);
	DEVREL(dev2);
	DEVREL(surfA);
	DEVREL(surfB);
}

#pragma code_seg(".text$008881D0")
void cGDriver::ReleaseDeviceResources()
{
	if (b254 && dev)
	{
		long hr = dev->EndScene();
		if (hr)
			lastError = MapHR(hr);
		b254 = false;
	}
	for (uint32_t i = 0; i < stageCount; i++)
	{
		if (dev)
			dev->SetTexture(i, 0);
	}
	stageCount = 0;
	stages.clear();
	texMgr->Reset();
	devState->Reset();
	ReleaseAll();
	texturesEnabled = false;
}

#pragma code_seg(".text$008886E0")
bool cGDriver::EnumModeCaps(void *list)
{
	IDirect3DDevice7 *d3dDev = (IDirect3DDevice7 *)thisPtr->V5();
	d3dDev->GetCaps(zeroBlock);
	stageCount = *(uint16_t *)(zeroBlock + 0xB8);
	stages.resize(stageCount);
	sDDPixelFormat pf;
	pf.data[0] = 0x20;
	long hr = surfA->GetPixelFormat(&pf);
	if (hr)
		lastError = MapHR(hr);
	FillModeCaps(*(sDevCaps *)zeroBlock, &videoModes[mode.index]);
	videoModes[mode.index].mode.alphaColorMask = pf.data[7];
	videoModes[mode.index].mode.redColorMask = pf.data[4];
	videoModes[mode.index].mode.blueColorMask = pf.data[6];
	videoModes[mode.index].mode.greenColorMask = pf.data[5];
	bool found = false;
	bool ok = FindTextureFormat(videoModes[mode.index].unknown34, (uint32_t)list, &found);
	if (found)
		videoModes[mode.index].mode.supportsDxtTextures = true;
	return ok;
}


#pragma code_seg(".text$008877A0")
LRESULT CALLBACK cGDriver::WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
	cGDriver *drv = (cGDriver *)GetWindowLongA(hwnd, GWL_USERDATA);
	switch (msg)
	{
	case WM_MOVE:
		if (!drv)
			break;
		if (drv->b250 && drv->b252)
		{
			drv->EndSceneIfActive();
			RECT rc;
			GetClientRect(hwnd, &rc);
			ClientToScreen(hwnd, (POINT *)&rc.left);
			drv->MoveWindowRect((short)rc.left, (short)rc.top);
			drv->BeginSceneIfReady();
		}
		break;
	case WM_SIZE:
		if (!drv)
			break;
		if (wParam == 4 || wParam == 1)
			drv->b250 = false;
		else
			drv->b250 = true;
		if (drv->b250 && drv->b251 && drv->b252)
		{
			drv->b251 = false;
			drv->EndSceneIfActive();
			RECT rc;
			GetClientRect(hwnd, &rc);
			ClientToScreen(hwnd, (POINT *)&rc.left);
			ClientToScreen(hwnd, (POINT *)&rc.right);
			drv->SetClientRect((sRect4 *)&rc);
			drv->b251 = true;
		}
		break;
	case WM_PAINT:
		if (!drv)
			break;
		if (drv->dev && !drv->b251 && !drv->b252)
		{
			drv->RefreshWindow(hwnd, 1);
			return 1;
		}
		break;
	case WM_GETMINMAXINFO:
	{
		MINMAXINFO *info = (MINMAXINFO *)lParam;
		info->ptMinTrackSize.x = 100;
		info->ptMinTrackSize.y = 100;
		if (!drv)
			break;
		if ((int)drv->mode.index >= 0)
		{
			RECT rc;
			rc.left = 0;
			rc.top = 0;
			rc.right = drv->mode.width;
			rc.bottom = drv->mode.height;
			if (AdjustWindowRect(&rc, GetWindowLongA(hwnd, GWL_STYLE), GetMenu(hwnd) != NULL))
			{
				info->ptMaxSize.x = rc.right - rc.left;
				info->ptMaxSize.y = rc.bottom - rc.top;
				info->ptMaxTrackSize.x = info->ptMaxSize.x;
				info->ptMaxTrackSize.y = info->ptMaxSize.y;
			}
		}
		break;
	}
	case WM_COMMAND:
		if ((WORD)wParam == 0xF170)
			return 1;
		break;
	}
	if (drv)
	{
		WNDPROC proc = drv->prevProc;
		return proc(hwnd, msg, wParam, lParam);
	}
	return DefWindowProcA(hwnd, msg, wParam, lParam);
}

long CreateDXContextEx(int32_t choice, bool fullscreen, bool flag, HWND hwnd, int32_t a5, int32_t a6, int32_t w, int32_t h, IUnkT **out);   // 0x0088C5F0

#pragma code_seg(".text$008876C0")
long cGDriver::CreateContext()
{
	RECT windowRect, clientRect;
	GetWindowRect((HWND)unknown10C, &windowRect);
	GetClientRect((HWND)unknown10C, &clientRect);
	{ IUnkT *t_ = thisPtr.p; if (t_) { thisPtr.p = 0; t_->Release(); } }
	long hr = CreateDXContextEx(unknown268, !b252, b253, (HWND)unknown10C, 0x10, mode.doubleBuffered ? 2 : 0,
		clientRect.right - clientRect.left, clientRect.bottom - clientRect.top, &thisPtr.p);
	if (hr)
		return hr;
	b250 = b251 = true;
	cRZAutoRefCount<IDirect3DDevice7> d3dDev((IDirect3DDevice7 *)thisPtr->V5());
	d3dDev->GetCaps(zeroBlock);
	return 0;
}


#pragma code_seg(".text$00885DD0")
void cGDriver::FlushStages()
{
	if (stagesDirty)
	{
		uint32_t i = 0;
		while (i < stages.size())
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
			i++;
		}
		stagesDirty = false;
	}
}


}  // namespace nSGLDX7
#pragma code_seg()
