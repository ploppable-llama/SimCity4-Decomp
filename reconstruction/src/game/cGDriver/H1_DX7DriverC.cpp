// The Direct3D 7 graphics driver (the Mac build's nSGLDX7::cGDriver; the PC
// namespace name and the member names are inferred). The same cIGZGDriver
// interface as the OpenGL driver; the object has the three extension
// interfaces at +0, +4 and +8, the driver interface at +0xC and the
// reference count at +0x10. Members are listed relative to the driver
// interface (cIGZGDriver is a non-primary base, so its methods take that
// pointer). The Direct3D device is called through a declared vtable.
#include "GLDriver.h"

namespace nSGLDX7
{
using nSGLGL::cIGZGDriver;
using nSGLGL::cIGZGBufferRegionExtension;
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

// helper objects owned by the driver (stand-ins; other members not decompiled yet)
class cDevState
{
public:
	long Prepare();                                  // 0x00889DE0
};
class cTexMgr
{
public:
	uint32_t Create();                               // 0x0088B160
	void Delete(uint32_t texture);                   // 0x0088ADF0
	bool SetParameter(uint32_t texture, uint32_t paramType, int32_t param);   // 0x0088A610
	bool HasAlpha(uint32_t texture);                 // 0x0088A4F0
	bool GetParams(uint32_t texture, sTexParams *out);   // 0x0088A6B0
	bool IsTexture(uint32_t texture);                // 0x0088A450
	void SetPriority(uint32_t texture, float priority);   // 0x0088A5A0
	bool Init(uint32_t texture, uint32_t hints, uint32_t format, uint32_t width, uint32_t height, uint32_t levels);   // 0x0088A900
	bool Load(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height, uint32_t format, uint32_t type, uint32_t stride, const void *pixels);   // 0x0088ACD0
};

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
	virtual bool Unknown08(uint32_t);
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
	virtual ~cGDriver();
	virtual uint32_t Destroy();
	bool InitDriver();       // 0x00888A30
	bool ShutdownDriver();   // 0x008880F0
protected:
	void SetRS(uint32_t state, uint32_t value) { long hr = dev->SetRenderState(state, value); if (hr) lastError = MapHR(hr); }
	cTexMgr * texMgr;   // +0xC
	cDevState * devState;   // +0x10
	char pad_0xad14[0xD8];
	uint32_t caps;   // +0xEC
	char pad_0xadf0[0x20];
	uint32_t lastError;   // +0x110
	uint32_t curStage;   // +0x114
	uint32_t stageCount;   // +0x118
	sStage * stages;   // +0x11C
	char pad_0xad120[0x8];
	bool stagesDirty;   // +0x128
	char pad_0xad129[0x3];
	uint32_t unknown12C;   // +0x12C
	bool flag130;   // +0x130
	char pad_0xad131[0x3];
	uint32_t pixelStoreAlign;   // +0x134
	char pad_0xad138[0xC];
	float matrix[16];   // +0x144
	uint32_t clearColor;   // +0x184
	float clearDepth;   // +0x188
	uint32_t clearStencil;   // +0x18C
	char pad_0xad190[0x20];
	uint32_t vertexFormat;   // +0x1B0
	uint32_t vertexStride;   // +0x1B4
	uint32_t vertexFormatSize;   // +0x1B8
	char pad_0xad1bc[0x4];
	bool arraysDirty;   // +0x1C0
	char pad_0xad1c1[0x3];
	const void * vertexPointer;   // +0x1C4
	char pad_0xad1c8[0xC];
	sGDMode mode;   // +0x1D4
	uint32_t matrixMode;   // +0x208
	char pad_0xad20c[0x4];
	void * ptr210;   // +0x210
	char pad_0xad214[0x4];
	IDirect3DDevice7 * dev;   // +0x218
	IDirect3DDevice7 * dev21C;   // +0x21C
	char pad_0xad220[0xC];
	D3DVIEWPORT7 viewport;   // +0x22C
	char pad_0xad244[0x11];
	bool notReady;   // +0x255
	bool initialised;   // +0x256
	bool texturesEnabled;   // +0x257
	char pad_0xad258[0x28];
	D3DMATERIAL7 material;   // +0x280
	char pad_0xad2c4[0xC];
	bool lightingOn;   // +0x2D0
	char pad_0xad2d1[0x1];
	bool vertexColorAmbient;   // +0x2D2
	bool vertexColorDiffuse;   // +0x2D3
};

#pragma code_seg(".text$00884EF0")
void cGDriver::Enable(uint32_t gdDriverState)
{
	switch (gdDriverState)
	{
	case 5:
		stagesDirty = true;
		stages[curStage].enabled = true;
		stages[curStage].dirty = true;
		return;
	case 3:
		devState->Prepare();
		dev->SetRenderState(kEnable[gdDriverState], 2);
		break;
	case 6:
		if (caps & 4)
		{
			devState->Prepare();
			dev->SetRenderState(0x1C, 1);
		}
		break;
	default:
		devState->Prepare();
		dev->SetRenderState(kEnable[gdDriverState], 1);
	case 7:
		break;
	}
}

#pragma code_seg(".text$008850A0")
bool cGDriver::IsEnabled(uint32_t gdDriverState)
{
	if (notReady)
		return false;
	switch (gdDriverState)
	{
	case 3:
		dev->GetRenderState(0x16, &gdDriverState);
		return gdDriverState != 1 ? true : false;
	case 5:
		return (bool)stages[curStage].enabled;
	case 7:
		return true;
	}
	dev->GetRenderState(kEnable[gdDriverState], &gdDriverState);
	return gdDriverState == 1 ? true : false;
}

#pragma code_seg(".text$00885130")
void cGDriver::TexStageCombine(eGDTextureStageCombineParamType type, eGDTextureStageCombineModeParam param)
{
	if (!mode.supportsTextureEnvCombine)
	{
		lastError = 2;
		return;
	}
	sStage &s = stages[curStage];
	stagesDirty = true;
	s.dirty = 1;
	s.combineChanged = (uint32_t)-1;
	switch ((int)type)
	{
	case 0:
		s.rgbMode = (int)param;
		break;
	case 1:
		s.alphaMode = (int)param;
	}
}

#pragma code_seg(".text$00885190")
void cGDriver::TexStageCombine(eGDTextureStageCombineSourceParamType type, eGDTextureStageCombineSourceParam param)
{
	sStage &s = stages[curStage];
	stagesDirty = true;
	s.dirty = 1;
	s.combineChanged = (uint32_t)-1;
	switch ((int)type)
	{
	case 0:
		s.rgbSource[0] = (int)param;
		break;
	case 1:
		s.rgbSource[1] = (int)param;
		break;
	case 2:
		s.rgbSource[2] = (int)param;
		break;
	case 4:
		s.alphaSource[0] = (int)param;
		break;
	case 5:
		s.alphaSource[1] = (int)param;
		break;
	case 6:
		s.alphaSource[2] = (int)param;
	}
}

#pragma code_seg(".text$00885220")
void cGDriver::TexStageCombine(eGDTextureStageCombineOperandType type, eGDBlend param)
{
	if (!mode.supportsTextureEnvCombine)
	{
		lastError = 2;
		return;
	}
	sStage &s = stages[curStage];
	stagesDirty = true;
	s.dirty = 1;
	s.combineChanged = (uint32_t)-1;
	switch ((int)type)
	{
	case 0:
		s.rgbOperand[0] = (int)param;
		break;
	case 1:
		s.rgbOperand[1] = (int)param;
		break;
	case 2:
		s.rgbOperand[2] = (int)param;
		break;
	case 4:
		s.alphaOperand[0] = (int)param;
		break;
	case 5:
		s.alphaOperand[1] = (int)param;
		break;
	case 6:
		s.alphaOperand[2] = (int)param;
	}
}

#pragma code_seg(".text$008852D0")
void cGDriver::TexStageCombine(eGDTextureStageCombineScaleParamType type, eGDTextureStageCombineScaleParam param)
{
	if (!mode.supportsTextureEnvCombine)
	{
		lastError = 2;
		return;
	}
	sStage &s = stages[curStage];
	stagesDirty = true;
	s.dirty = 1;
	s.combineChanged = (uint32_t)-1;
	if ((int)type == 0)
		s.rgbScale = (int)param;
	else if ((int)type == 1)
		s.alphaScale = (int)param;
}

#pragma code_seg(".text$00884A70")
void cGDriver::SetCombiner(const cGDCombiner &combiner, uint32_t stage)
{
	uint32_t map[8] = { 2, 3, 4, 5, 4, 5, 4, 5 };
	devState->Prepare();
	sStage &s = stages[stage];
	s.texEnvParam = 4;
	s.dirty = 1;
	stagesDirty = true;
	if (combiner.rgbMode != 0xFF)
	{
		s.rgbMode = combiner.rgbMode;
		s.alphaMode = combiner.alphaMode;
		s.rgbSource[0] = combiner.rgbArgs[0].source;
		s.rgbSource[1] = combiner.rgbArgs[1].source;
		s.rgbSource[2] = combiner.rgbArgs[2].source;
		s.alphaSource[0] = combiner.alphaArgs[0].source;
		s.alphaSource[1] = combiner.alphaArgs[1].source;
		s.alphaSource[2] = combiner.alphaArgs[2].source;
		s.rgbOperand[0] = map[combiner.rgbArgs[0].operand];
		s.rgbOperand[1] = map[combiner.rgbArgs[1].operand];
		s.rgbOperand[2] = map[combiner.rgbArgs[2].operand];
		s.alphaOperand[0] = map[4 + combiner.alphaArgs[0].operand];
		s.alphaOperand[1] = map[4 + combiner.alphaArgs[1].operand];
		s.alphaOperand[2] = map[4 + combiner.alphaArgs[2].operand];
		s.rgbScale = combiner.rgbScale;
		s.alphaScale = combiner.alphaScale;
	}
}

#pragma code_seg(".text$00884990")
void cGDriver::TexParameter(uint32_t target, uint32_t paramType, int32_t param)
{
	uint32_t texture = stages[curStage].texture;
	if (flag130 && !texMgr->SetParameter(texture, paramType, param))
	{
		lastError = 1;
		return;
	}
	sStage &s = stages[curStage];
	switch (paramType)
	{
	case 0:
		if (s.wrapS == (uint32_t)param)
			return;
		s.wrapS = param;
		break;
	case 1:
		if (s.wrapT == (uint32_t)param)
			return;
		s.wrapT = param;
		break;
	case 2:
		if (s.minFilter == (uint32_t)param)
			return;
		s.minFilter = param;
		break;
	case 3:
		if (s.magFilter == (uint32_t)param)
			return;
		s.magFilter = param;
		break;
	}
	stagesDirty = true;
	s.dirty = 1;
}


}  // namespace nSGLDX7
#pragma code_seg()
