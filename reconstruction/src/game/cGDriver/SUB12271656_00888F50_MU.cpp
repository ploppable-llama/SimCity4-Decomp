// The Direct3D 7 graphics driver (the Mac build's nSGLDX7::cGDriver; the PC
// namespace name and the member names are inferred). The same cIGZGDriver
// interface as the OpenGL driver; the object has the three extension
// interfaces at +0, +4 and +8, the driver interface at +0xC and the
// reference count at +0x10. Members are listed relative to the driver
// interface (cIGZGDriver is a non-primary base, so its methods take that
// pointer). The Direct3D device is called through a declared vtable.
#include "GLDriver.h"
#include "cRZAutoRefCount.h"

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

struct D3DMATERIAL7_00888F50 { float diffuse[4], ambient[4], specular[4], emissive[4]; float power; };
struct D3DVIEWPORT7_00888F50 { uint32_t x, y, width, height; float minZ, maxZ; };

// IDirect3DDevice7_00888F50 (slots as in the DirectX 7 SDK; stdcall with explicit this)
class IDirect3DDevice7_00888F50
{
public:
	virtual long __stdcall QueryInterface(void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall GetCaps_00888F50(void *) = 0;
	virtual long __stdcall EnumTextureFormats_00888F50(void *, void *) = 0;
	virtual long __stdcall BeginScene_00888F50() = 0;
	virtual long __stdcall EndScene() = 0;
	virtual long __stdcall GetDirect3D_00888F50(void **) = 0;
	virtual long __stdcall SetRenderTarget_00888F50(void *, uint32_t) = 0;
	virtual long __stdcall GetRenderTarget_00888F50(void **) = 0;
	virtual long __stdcall Clear(uint32_t count, void *rects, uint32_t flags, uint32_t color, float z, uint32_t stencil) = 0;
	virtual long __stdcall SetTransform_00888F50(uint32_t type, const float *m) = 0;
	virtual long __stdcall GetTransform_00888F50(uint32_t type, float *m) = 0;
	virtual long __stdcall SetViewport(const D3DVIEWPORT7_00888F50 *vp) = 0;
	virtual long __stdcall MultiplyTransform_00888F50(uint32_t type, const float *m) = 0;
	virtual long __stdcall GetViewport(D3DVIEWPORT7_00888F50 *vp) = 0;
	virtual long __stdcall SetMaterial_00888F50(const float *material) = 0;
	virtual long __stdcall GetMaterial_00888F50(float *material) = 0;
	virtual long __stdcall SetLight_00888F50(uint32_t index, const void *light) = 0;
	virtual long __stdcall GetLight_00888F50(uint32_t index, void *light) = 0;
	virtual long __stdcall SetRenderState_00888F50(uint32_t state, uint32_t value) = 0;
	virtual long __stdcall GetRenderState_00888F50(uint32_t state, uint32_t *value) = 0;
	virtual long __stdcall BeginStateBlock_00888F50() = 0;
	virtual long __stdcall EndStateBlock_00888F50(uint32_t *) = 0;
	virtual long __stdcall PreLoad_00888F50(void *) = 0;
	virtual long __stdcall DrawPrimitive_00888F50(uint32_t type, uint32_t fvf, void *v, uint32_t count, uint32_t flags) = 0;
	virtual long __stdcall DrawIndexedPrimitive_00888F50(uint32_t type, uint32_t fvf, void *v, uint32_t count, uint16_t *idx, uint32_t idxCount, uint32_t flags) = 0;
	virtual long __stdcall SetClipStatus_00888F50(void *) = 0;
	virtual long __stdcall GetClipStatus_00888F50(void *) = 0;
	virtual long __stdcall DrawPrimitiveStrided_00888F50(uint32_t, uint32_t, void *, uint32_t, uint32_t) = 0;
	virtual long __stdcall DrawIndexedPrimitiveStrided_00888F50(uint32_t, uint32_t, void *, uint32_t, uint16_t *, uint32_t, uint32_t) = 0;
	virtual long __stdcall DrawPrimitiveVB_00888F50(uint32_t, void *, uint32_t, uint32_t, uint32_t) = 0;
	virtual long __stdcall DrawIndexedPrimitiveVB_00888F50(uint32_t, void *, uint32_t, uint32_t, uint16_t *, uint32_t, uint32_t) = 0;
	virtual long __stdcall ComputeSphereVisibility_00888F50(void *, float *, uint32_t, uint32_t, uint32_t *) = 0;
	virtual long __stdcall GetTexture(uint32_t stage, void **tex) = 0;
	virtual long __stdcall SetTexture(uint32_t stage, void *tex) = 0;
	virtual long __stdcall GetTextureStageState_00888F50(uint32_t stage, uint32_t type, uint32_t *value) = 0;
	virtual long __stdcall SetTextureStageState_00888F50(uint32_t stage, uint32_t type, uint32_t value) = 0;
	virtual long __stdcall ValidateDevice_00888F50(uint32_t *) = 0;
	virtual long __stdcall ApplyStateBlock_00888F50(uint32_t) = 0;
	virtual long __stdcall CaptureStateBlock_00888F50(uint32_t) = 0;
	virtual long __stdcall DeleteStateBlock_00888F50(uint32_t) = 0;
	virtual long __stdcall CreateStateBlock_00888F50(uint32_t, uint32_t *) = 0;
	virtual long __stdcall Load(void *, void *, void *, void *, uint32_t) = 0;
	virtual long __stdcall LightEnable_00888F50(uint32_t index, int enable) = 0;
};

struct sTexParams_00888F50 { uint32_t wrapS, wrapT, minFilter, magFilter; };

// IDirectDraw7_00888F50 (only as far as used here)
class IDirectDraw7_00888F50
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall Compact_00888F50() = 0;
	virtual long __stdcall CreateClipper_00888F50(uint32_t, void **, void *) = 0;
	virtual long __stdcall CreatePalette_00888F50(uint32_t, void *, void **, void *) = 0;
	virtual long __stdcall CreateSurface(void *, void **, void *) = 0;
	virtual long __stdcall DuplicateSurface_00888F50(void *, void **) = 0;
	virtual long __stdcall EnumDisplayModes_00888F50(uint32_t flags, void *desc, void *context, long (__stdcall *callback)(void *, void *)) = 0;
	virtual long __stdcall EnumSurfaces_00888F50(uint32_t, void *, void *, void *) = 0;
	virtual long __stdcall FlipToGDISurface_00888F50() = 0;
	virtual long __stdcall GetCaps_00888F50(void *, void *) = 0;
	virtual long __stdcall GetDisplayMode_00888F50(void *) = 0;
	virtual long __stdcall GetFourCCCodes_00888F50(uint32_t *, uint32_t *) = 0;
	virtual long __stdcall GetGDISurface_00888F50(void **) = 0;
	virtual long __stdcall GetMonitorFrequency_00888F50(uint32_t *) = 0;
	virtual long __stdcall GetScanLine_00888F50(uint32_t *) = 0;
	virtual long __stdcall GetVerticalBlankStatus_00888F50(int *) = 0;
	virtual long __stdcall Initialize(void *) = 0;
	virtual long __stdcall RestoreDisplayMode_00888F50() = 0;
	virtual long __stdcall SetCooperativeLevel_00888F50(void *, uint32_t) = 0;
	virtual long __stdcall SetDisplayMode_00888F50(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual long __stdcall WaitForVerticalBlank_00888F50(uint32_t, void *) = 0;
	virtual long __stdcall GetAvailableVidMem_00888F50(void *, uint32_t *, uint32_t *) = 0;
	virtual long __stdcall GetSurfaceFromDC_00888F50(void *, void **) = 0;
	virtual long __stdcall RestoreAllSurfaces_00888F50() = 0;
};
// COM interface pointer released on destruction (stdcall Release in slot 2)
class IUnk7_00888F50
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
template <class T> class cComPtr_00888F50
{
public:
	cComPtr_00888F50() : p(0) {}
	~cComPtr_00888F50() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	cComPtr_00888F50 &operator=(T *q) { p = q; return *this; }
	T *p;
};

// helper objects owned by the driver
class cGDriver;
class IDirect3D7_00888F50;
class cDevState_00888F50
{
public:
	cDevState_00888F50();                                     // 0x00889D80
	virtual long QueryInterfaceDS_00888F50(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t V3_00888F50(); virtual uint32_t V4_00888F50(); virtual uint32_t V5_00888F50(); virtual uint32_t V6_00888F50();
	virtual uint32_t V7_00888F50(); virtual uint32_t V8_00888F50(); virtual uint32_t V9_00888F50(); virtual uint32_t V10_00888F50();
	virtual long Method11_00888F50();
	long Prepare_00888F50();                                  // 0x00889DE0
	long DrawBatch_00888F50(uint32_t fmt, uint32_t prim, uint32_t stride, uint32_t first, int32_t count, const void *vertices, uint32_t idxCount, void *indices);   // 0x0088A230 (jumps to 0x00889E00)
	void *IndexSpace_00888F50(uint32_t count);                // 0x0088A240
	void *Ready_00888F50() { return *(void **)((char *)this + 0x10); }
	void Reset();   // 0x0088A1A0
	void Init(cGDriver *driver, IDirectDraw7_00888F50 *dd, IDirect3D7_00888F50 *d3d, IDirect3DDevice7_00888F50 *dev);   // 0x0088A2B0
private:
	char body[0x3C];
};
class cTexMgr_00888F50 : public cRZRefCount
{
public:
	cTexMgr_00888F50();                                       // 0x0088AF30
	uint32_t Create();                               // 0x0088B160
	void Reset();   // 0x0088B0D0
	void InitFormats_00888F50(IDirectDraw7_00888F50 *dd, IDirect3DDevice7_00888F50 *dev, void *list);   // 0x0088B2C0
	void Delete(uint32_t texture);                   // 0x0088ADF0
	bool SetParameter_00888F50(uint32_t texture, uint32_t paramType, int32_t param);   // 0x0088A610
	bool HasAlpha_00888F50(uint32_t texture);                 // 0x0088A4F0
	bool GetParams_00888F50(uint32_t texture, sTexParams_00888F50 *out);   // 0x0088A6B0
	bool IsTexture(uint32_t texture);                // 0x0088A450
	struct sTexObj_00888F50 { char pad[0x2C]; void *surface; };
	sTexObj_00888F50 *GetEntry_00888F50(uint32_t texture);             // 0x0088A550
	void SetPriority_00888F50(uint32_t texture, float priority);   // 0x0088A5A0
	bool Init(uint32_t texture, uint32_t hints, uint32_t format, uint32_t width, uint32_t height, uint32_t levels);   // 0x0088A900
	bool Load(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height, uint32_t format, uint32_t type, uint32_t stride, const void *pixels);   // 0x0088ACD0
private:
	char body[0x340];
};

// one video mode as the driver lists it (sGDMode plus a pixel-format word)
struct sDXMode_00888F50
{
	sGDMode mode;
	uint32_t unknown34;
};

struct sRect4i_00888F50 { int32_t left, top, right, bottom; };
struct sDDPixelFormat_00888F50 { uint32_t data[8]; };
struct sDDSurfaceDesc2_00888F50
{
	uint32_t size, flags, height, width;   // +0x00
	uint32_t data10[14];                   // +0x10
	sDDPixelFormat_00888F50 pixelFormat;            // +0x48
	uint32_t caps, caps2, caps3, caps4;    // +0x68
	uint32_t textureStage;                 // +0x78
};
// IDirectDrawSurface7 (slots as in the DirectX 7 SDK)
class IDDSurface7_00888F50
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall AddAttachedSurface_00888F50(void *) = 0;
	virtual long __stdcall AddOverlayDirtyRect_00888F50(void *) = 0;
	virtual long __stdcall Blt_00888F50(const sRect4i_00888F50 *dest, IDDSurface7_00888F50 *src, const sRect4i_00888F50 *srcRect, uint32_t flags, void *fx) = 0;   // 5
	virtual long __stdcall BltBatch_00888F50(void *, uint32_t, uint32_t) = 0;
	virtual long __stdcall BltFast_00888F50(uint32_t, uint32_t, void *, void *, uint32_t) = 0;
	virtual long __stdcall DeleteAttachedSurface_00888F50(uint32_t, void *) = 0;
	virtual long __stdcall EnumAttachedSurfaces_00888F50(void *, void *) = 0;
	virtual long __stdcall EnumOverlayZOrders_00888F50(uint32_t, void *, void *) = 0;
	virtual long __stdcall Flip_00888F50(void *, uint32_t) = 0;
	virtual long __stdcall GetAttachedSurface_00888F50(void *, void **) = 0;
	virtual long __stdcall GetBltStatus_00888F50(uint32_t) = 0;
	virtual long __stdcall GetCaps_00888F50(void *) = 0;
	virtual long __stdcall GetClipper_00888F50(void **) = 0;
	virtual long __stdcall GetColorKey_00888F50(uint32_t, void *) = 0;
	virtual long __stdcall GetDC_00888F50(void **) = 0;
	virtual long __stdcall GetFlipStatus_00888F50(uint32_t) = 0;
	virtual long __stdcall GetOverlayPosition_00888F50(long *, long *) = 0;
	virtual long __stdcall GetPalette_00888F50(void **) = 0;
	virtual long __stdcall GetPixelFormat_00888F50(sDDPixelFormat_00888F50 *) = 0;   // 21
	virtual long __stdcall GetSurfaceDesc_00888F50(sDDSurfaceDesc2_00888F50 *) = 0;  // 22
	virtual long __stdcall Initialize(void *, void *) = 0;
	virtual long __stdcall IsLost_00888F50() = 0;                          // 24
	virtual long __stdcall Lock(void *, void *, uint32_t, void *) = 0;
	virtual long __stdcall ReleaseDC_00888F50(void *) = 0;
	virtual long __stdcall Restore() = 0;                         // 27
	virtual long __stdcall SetClipper_00888F50(void *) = 0;
};
// IDirect3D7_00888F50 (only as far as used here)
class IDirect3D7_00888F50
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall EnumDevices_00888F50(void *, void *) = 0;
	virtual long __stdcall CreateDevice_00888F50(const void *, void *, void **) = 0;
	virtual long __stdcall CreateVertexBuffer_00888F50(void *, void **, uint32_t) = 0;
	virtual long __stdcall EnumZBufferFormats_00888F50(const void *, void *, void *) = 0;
	virtual long __stdcall EvictManagedTextures_00888F50() = 0;
};
uint32_t MapHRSlow_00888F50(long hr);   // 0x00881A90

// one buffer region (0x1C bytes; id -1 = free slot)
struct sRegion_00888F50
{
	int32_t id;
	uint32_t type;
	IDDSurface7_00888F50 *surface;
	uint32_t u0C, u10;
	int32_t width, height;
};

// a Direct3D 7 light (D3DLIGHT7, 0x68 bytes); the default is what the
// out-of-line constructor at 0x00883EC0 sets up
struct sLight7_00888F50
{
	sLight7_00888F50();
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
class cLightVector_00888F50 : public std::vector<sLight7_00888F50>
{
public:
	void resize(size_type newSize, const sLight7_00888F50 &value)
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};

class IUnkT_00888F50
{
public:
	virtual uint32_t QueryInterfaceT_00888F50(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t V3_00888F50(); virtual uint32_t V4_00888F50(); virtual uint32_t V5_00888F50(); virtual uint32_t V6_00888F50();
	virtual uint32_t V7_00888F50(); virtual uint32_t V8_00888F50(); virtual uint32_t V9_00888F50(); virtual uint32_t V10_00888F50();
	virtual long Method11_00888F50();
};
typedef const void *voidcp_00888F50;
void RZMemSet_00888F50(void *dest, uint8_t value, uint32_t size);   // 0x0090FFB1

// one texture stage's cached state (0x80 bytes)
struct sStage_00888F50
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
	sStage_00888F50();                // 0x00882090
	sStage_00888F50(const sStage_00888F50 &o) { memcpy(this, &o, sizeof(sStage_00888F50)); }
	bool Update_00888F50(uint32_t index, IDirect3DDevice7_00888F50 *dev, cTexMgr_00888F50 *tm);   // 0x00884320
	void Apply(uint32_t index, IDirect3DDevice7_00888F50 *dev);   // 0x00884500
	long ApplyRgb_00888F50(uint32_t stage, IDirect3DDevice7_00888F50 *dev);     // 0x00882100
	long ApplyAlpha_00888F50(uint32_t stage, IDirect3DDevice7_00888F50 *dev);   // 0x00882300
};

uint32_t GDVertexFormatNumElements_00888F50(uint32_t format, uint32_t elementType);   // 0x008D04F0
uint32_t GDVertexFormatStride_00888F50(uint32_t format);                          // 0x008D0370

inline uint32_t MapHR_00888F50(long hr) { if (hr == (long)0x887601C2 || hr == 0) return 0; return 1; }

struct sRect4_00888F50 { int32_t l, t, r, b; void Set(int32_t l_, int32_t t_, int32_t r_, int32_t b_) { l = l_; t = t_; r = r_; b = b_; } };

class cStageVector_00888F50 : public std::vector<sStage_00888F50> { public: void resize(size_type n); };   // 0x00888670
struct sDevCaps_00888F50 { char pad0[0x48]; uint32_t zCmpCaps; char pad4C[0x14]; uint32_t texFilterCaps; char pad64[0x48]; uint32_t stencilCaps; char padB0[8]; uint32_t blendStages; char padBC[0x30]; };   // D3DDEVICEDESC7 (0xEC bytes)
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
	virtual bool ClearBufferRegions_00888F50();
	bool InitDriver();       // 0x00888A30
	void ShutdownDriver_00888F50();   // 0x008880F0
	void SetClientRect_00888F50(const sRect4_00888F50 *r);   // 0x00886DB0
	void ReleaseAll_00888F50();   // 0x008870B0
	void BeginSceneIfReady_00888F50();   // 0x008871C0
	void EndSceneIfActive_00888F50();   // 0x00887260
	void EndSceneInl_00888F50() { if (b254 && dev) { long hr = dev->EndScene(); if (hr) lastError = MapHR_00888F50(hr); b254 = false; } }   // the inlined body of EndSceneIfActive_00888F50
	void InitRenderStates_00888F50();   // 0x008872A0
	int RefreshWindow_00888F50(HWND window, int unused);   // 0x008875C0
	bool FindTextureFormat_00888F50(uint32_t unused, uint32_t format, bool *found);   // 0x00888590
	void MoveWindowRect_00888F50(int x, int y);   // 0x00886E90
	void FillModeCaps_00888F50(sDevCaps_00888F50 desc, sDXMode_00888F50 *mode);   // 0x00886E30
	void ReleaseDeviceResources_00888F50();   // 0x008881D0
	bool EnumModeCaps_00888F50(void *list);   // 0x008886E0
	bool ResetDevice_00888F50();   // 0x00888E10
	bool CreateDevice_00888F50();   // 0x00887A10
	static LRESULT CALLBACK WndProc_00888F50(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);   // 0x008877A0
	long CreateContext_00888F50();   // 0x008876C0
	void FlushStages_00888F50();   // 0x00885DD0

public:
	cRZAutoRefCount<cTexMgr_00888F50> texMgr;   // +0xC
	cRZAutoRefCount<cDevState_00888F50> devState;   // +0x10
	char zeroBlock[0xEC];   // +0x14
	std::vector<sDXMode_00888F50> videoModes;   // +0x100
	uint32_t unknown10C;   // +0x10C
	uint32_t lastError;   // +0x110
	uint32_t curStage;   // +0x114
	uint32_t stageCount;   // +0x118
	cStageVector_00888F50 stages;   // +0x11C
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
	voidcp_00888F50 vertexPointer;   // +0x1C4
	uint32_t modeCount;   // +0x1C8
	uint32_t unknown1CC;   // +0x1CC
	bool unknown1D0;   // +0x1D0
	char pad1D1[0x3];
	sGDMode mode;   // +0x1D4
	uint32_t matrixMode;   // +0x208
	uint32_t unknown20C;   // +0x20C
	cComPtr_00888F50<IDirectDraw7_00888F50> dd;   // +0x210
	cComPtr_00888F50<IDirect3D7_00888F50> d3d;   // +0x214
	cComPtr_00888F50<IDirect3DDevice7_00888F50> dev;   // +0x218
	cComPtr_00888F50<IDirect3DDevice7_00888F50> dev2;   // +0x21C
	cComPtr_00888F50<IDDSurface7_00888F50> surfA;   // +0x220
	cComPtr_00888F50<IDDSurface7_00888F50> surfB;   // +0x224
	cComPtr_00888F50<IDDSurface7_00888F50> surfC;   // +0x228
	D3DVIEWPORT7_00888F50 viewport;   // +0x22C
	uint32_t unknown244;   // +0x244
	uint32_t unknown248;   // +0x248
	cRZAutoRefCount<IUnkT_00888F50> thisPtr;   // +0x24C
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
	std::vector<sRegion_00888F50> regions;   // +0x270
	bool b27C;   // +0x27C
	bool b27D;   // +0x27D
	char pad27E[0x2];
	D3DMATERIAL7_00888F50 material;   // +0x280
	cLightVector_00888F50 lights;   // +0x2C4
	bool lightingOn;   // +0x2D0
	bool b2D1;
	bool vertexColorAmbient;   // +0x2D2
	bool vertexColorDiffuse;   // +0x2D3
};

static const char *gWindowClassName = "GDriverClass--DirectX";   // 0x00B12288
static const char *gWindowTitle = "GDriverWindow--DirectX";   // 0x00B1228C

#pragma code_seg(".text$00888F50")
void cGDriver::SetVideoMode(int32_t index, void *window, bool show, bool b)
{
	EndSceneInl_00888F50();
	if (index == -1)
	{
		if (mode.index != -1 && unknown10C != 0)
		{
			ReleaseDeviceResources_00888F50();
			DestroyWindow((HWND)unknown10C);
			unknown10C = 0;
			mode.index = (uint32_t)-1;
		}
		return;
	}
	b253 = b;
	HINSTANCE instance = GetModuleHandleA(NULL);
	if (index >= (int32_t)modeCount)
	{
		lastError = 2;
		return;
	}
	if (mode.index != (uint32_t)-1)
		SetVideoMode(-1, 0, false, false);
	prevProc = window ? (WNDPROC)window : DefWindowProcA;
	GetVideoModeInfo((uint32_t)index, mode);
	// the reset is written out in both branches; the compiler merges the tails
	if (mode.isFullscreen)
	{
		b252 = false;
		unknown10C = (uint32_t)CreateWindowExA(0, gWindowClassName, gWindowTitle, WS_POPUP | WS_CLIPSIBLINGS | WS_CLIPCHILDREN, 0, 0, mode.width, mode.height, NULL, NULL, instance, NULL);
		SetWindowLongA((HWND)unknown10C, GWL_USERDATA, (LONG)this);
		SetWindowPos((HWND)unknown10C, NULL, 0, 0, mode.width, mode.height, SWP_NOMOVE | SWP_NOZORDER);
		if (!ResetDevice_00888F50())
		{
			ReleaseDeviceResources_00888F50();
			DestroyWindow((HWND)unknown10C);
			unknown10C = 0;
		}
	}
	else
	{
		b252 = true;
		RECT rc;
		rc.left = 0;
		rc.top = 0;
		rc.right = mode.width;
		rc.bottom = mode.height;
		AdjustWindowRect(&rc, WS_OVERLAPPEDWINDOW | WS_VISIBLE, FALSE);
		unknown10C = (uint32_t)CreateWindowExA(0, gWindowClassName, gWindowTitle, WS_OVERLAPPEDWINDOW | WS_VISIBLE, 0, 0, 0, 0, NULL, NULL, instance, NULL);
		SetWindowLongA((HWND)unknown10C, GWL_USERDATA, (LONG)this);
		SetWindowPos((HWND)unknown10C, NULL, 0, 0, rc.right - rc.left, rc.bottom - rc.top, SWP_NOMOVE | SWP_NOZORDER);
		if (!ResetDevice_00888F50())
		{
			ReleaseDeviceResources_00888F50();
			DestroyWindow((HWND)unknown10C);
			unknown10C = 0;
		}
	}
	if (unknown10C == 0)
	{
		lastError = 6;
		mode.index = (uint32_t)-1;
		return;
	}
	if (show)
	{
		ShowWindow((HWND)unknown10C, SW_SHOW);
		UpdateWindow((HWND)unknown10C);
	}
}
}  // namespace nSGLDX7
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
