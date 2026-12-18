// The OpenGL graphics driver ("Maxis 3D GDriver", window class
// "GDriverClass--OpenGL"): cIGZGDriver over opengl32.dll. The Mac build's
// DirectX 7 driver is nSGLDX7::cGDriver; this is the OpenGL counterpart
// (namespace name inferred). Method order of cIGZGDriver as in gzcom-dll.
// Driver enums are translated to GL enums through tables in .data.

// The OpenGL graphics driver ("Maxis 3D GDriver", window class
// "GDriverClass--OpenGL"): cIGZGDriver over opengl32.dll. The Mac build's
// DirectX 7 driver is nSGLDX7::cGDriver; this is the OpenGL counterpart
// (namespace name inferred). Method order of cIGZGDriver as in gzcom-dll.
// Driver enums are translated to GL enums through tables in .data.
#include <stddef.h>
#include <string.h>
#include <string>
#include <vector>
#include <algorithm>
#include <windows.h>
#include <GL/gl.h>
#include "gzcom.h"
#include "cRZRefCount.h"

#ifndef GL_MAX_TEXTURE_UNITS_ARB
#define GL_MAX_TEXTURE_UNITS_ARB 0x84E2
#endif
#ifndef GL_TEXTURE0_ARB
#define GL_TEXTURE0_ARB 0x84C0
#endif
typedef int intptr_t;

namespace nSGLGL
{

extern const GLenum kTestFunc[];         // 0x00B12070
extern const GLenum kBlend[];            // 0x00B12090
extern const GLenum kStencilOp[];        // 0x00B120BC
extern const GLenum kShadeModel[];       // 0x00B120D4
extern const GLenum kMatrixMode[];       // 0x00B120DC
extern const GLenum kTextureTarget[];    // 0x00B120E4
extern const GLenum kTexFormat[];        // 0x00B120E8
extern const GLenum kInternalFormat[];   // 0x00B12114
extern const GLenum kType[];             // 0x00B12010
extern const GLenum kPrimType[];         // 0x00B12050
extern const GLenum kTexEnvTarget[];     // 0x00B12134
extern const GLenum kTexEnvParamType[];  // 0x00B12138
extern const GLenum kTexEnvParam[];      // 0x00B12140
extern const GLenum kTexParamType[];     // 0x00B12158
extern const GLenum kTexParam[];         // 0x00B12168
extern const GLenum kFogParamType[];     // 0x00B12188
extern const GLenum kFogParam[];         // 0x00B121A0
extern const GLenum kCapability[];       // 0x00B12238
extern const GLenum kParameter[];        // 0x00B12258

typedef void (APIENTRY *PFNACTIVETEXTUREARB)(GLenum texture);
extern PFNACTIVETEXTUREARB pglActiveTextureARB;        // 0x00B54108
extern PFNACTIVETEXTUREARB pglClientActiveTextureARB;  // 0x00B5410C

enum
{
	kGDCapability_Texture2D = 5
};

enum eGDTextureStageCombineScaleParamType {};
enum eGDTextureStageCombineScaleParam {};
enum eGDTextureStageCombineOperandType {};
enum eGDBlend {};
enum eGDTextureStageCombineSourceParamType {};
enum eGDTextureStageCombineSourceParam {};
enum eGDTextureStageCombineParamType {};
enum eGDTextureStageCombineModeParam {};

extern const GLenum kCombineParamType[];        // 0x00B121B4
extern const GLenum kCombineMode[];             // 0x00B121BC
extern const GLenum kCombineSourceParamType[];  // 0x00B121D4
extern const GLenum kCombineSource[];           // 0x00B121F4
extern const GLenum kCombineOperandType[];      // 0x00B12204
extern const GLenum kCombineScaleParamType[];   // 0x00B12224
extern const GLfloat kCombineScale[];           // 0x00B1222C

// one texture stage's GL_ARB_texture_env_combine set-up
class cGDCombiner
{
public:
	struct Arg
	{
		uint8_t source : 4;   // eGDTextureStageCombineSourceParam
		uint8_t operand : 4;  // index into the stage's operand table
	};
	uint8_t rgbMode;          // eGDTextureStageCombineModeParam
	Arg rgbArgs[3];
	uint8_t alphaMode;
	Arg alphaArgs[3];
	uint8_t rgbScale;         // eGDTextureStageCombineScaleParam
	uint8_t alphaScale;
};

struct sGDMode
{
	uint32_t index;
	uint32_t width;
	uint32_t height;
	uint32_t depth;
	uint32_t alphaColorMask;
	uint32_t redColorMask;
	uint32_t greenColorMask;
	uint32_t blueColorMask;
	bool isFullscreen;                  // +0x20
	bool supportsStencilBuffer;         // +0x21
	bool doubleBuffered;                // +0x22
	uint8_t unknown23;
	uint32_t textureStageCount;         // +0x24
	bool supportsMultitexture;          // +0x28
	bool supportsTextureEnvCombine;     // +0x29
	bool supportsNvTextureEnvCombine4;
	bool supportsFogCoord;
	bool supportsDxtTextures;
	uint8_t unknown2D;
	uint8_t unknown2E;
	bool unknown2F;
	bool unknown30;
	uint8_t unknown31[3];
};

struct sMatrix4
{
	float m[16];
};

struct sTexStage
{
	uint32_t coordSource;        // (also the vertex texture coordinate set)
	const void *arrayPointer;    // as last given to glTexCoordPointer
	bool enabled;
	bool arrayEnabled;
};

uint32_t GDVertexFormatElementOffset(uint32_t format, uint32_t elementType, uint32_t index);  // 0x008D04A0

// Overloads are declared in source order; cl lays each group out reversed.
class cIGZGDriver : public cIGZUnknown
{
public:
	virtual void DrawArrays(uint32_t gdPrimType, int32_t first, int32_t count) = 0;
	virtual void DrawElements(uint32_t gdPrimType, int32_t count, uint32_t gdType, const void *indices) = 0;
	virtual void InterleavedArrays(uint32_t gdVertexFormat, int32_t stride, const void *pointer) = 0;
	virtual uint32_t MakeVertexFormat(uint32_t count, intptr_t gdElementTypes) = 0;
	virtual uint32_t MakeVertexFormat(uint32_t gdVertexFormat) = 0;
	virtual uint32_t VertexFormatStride(uint32_t gdVertexFormat) = 0;
	virtual uint32_t VertexFormatElementOffset(uint32_t format, uint32_t elementType, uint32_t index) = 0;
	virtual uint32_t VertexFormatNumElements(uint32_t format, uint32_t elementType) = 0;
	virtual void Clear(uint32_t gdBufferBits) = 0;
	virtual void ClearColor(float r, float g, float b, float a) = 0;
	virtual void ClearDepth(double depth) = 0;
	virtual void ClearStencil(int32_t s) = 0;
	virtual void ColorMask(bool mask) = 0;
	virtual void DepthFunc(uint32_t gdTestFunc) = 0;
	virtual void DepthMask(bool mask) = 0;
	virtual void StencilFunc(uint32_t gdTestFunc, int32_t ref, uint32_t mask) = 0;
	virtual void StencilMask(uint32_t mask) = 0;
	virtual void StencilOp(uint32_t fail, uint32_t zfail, uint32_t zpass) = 0;
	virtual void BlendFunc(uint32_t src, uint32_t dst) = 0;
	virtual void AlphaFunc(uint32_t gdTestFunc, float ref) = 0;
	virtual void ShadeModel(uint32_t gdShade) = 0;
	virtual void BindTexture(uint32_t gdTextureTarget, uint32_t texture) = 0;
	virtual void TexImage2D(uint32_t target, int32_t level, int32_t internalFormat, int32_t width, int32_t height, int32_t border, uint32_t format, uint32_t type, const void *pixels) = 0;
	virtual void PixelStore(uint32_t gdParameter, int32_t param) = 0;
	virtual void TexEnv(uint32_t target, uint32_t paramType, int32_t param) = 0;
	virtual void TexEnv(uint32_t target, uint32_t paramType, const float *params) = 0;
	virtual void TexParameter(uint32_t target, uint32_t paramType, int32_t param) = 0;
	virtual void Fog(uint32_t paramType, uint32_t param) = 0;
	virtual void Fog(uint32_t paramType, const float *params) = 0;
	virtual void ColorMultiplier(float r, float g, float b) = 0;
	virtual void AlphaMultiplier(float a) = 0;
	virtual void EnableVertexColors(bool ambient, bool diffuse) = 0;
	virtual void GenTextures(int32_t count, uint32_t *textures) = 0;
	virtual void DeleteTextures(int32_t count, const uint32_t *textures) = 0;
	virtual bool IsTexture(uint32_t texture) = 0;
	virtual void PrioritizeTextures(int32_t count, const uint32_t *textures, const float *priorities) = 0;
	virtual bool AreTexturesResident(int32_t count, const uint32_t *textures, bool *residences) = 0;
	virtual void MatrixMode(uint32_t gdMatrixTarget) = 0;
	virtual void LoadMatrix(const float *m) = 0;
	virtual void LoadIdentity() = 0;
	virtual void Flush() = 0;
	virtual void Enable(uint32_t gdDriverState) = 0;
	virtual void Disable(uint32_t gdDriverState) = 0;
	virtual bool IsEnabled(uint32_t gdDriverState) = 0;
	virtual void GetBoolean(uint32_t gdParameter, bool *out) = 0;
	virtual void GetInteger(uint32_t gdParameter, int32_t *out) = 0;
	virtual void GetFloat(uint32_t gdParameter, float *out) = 0;
	virtual uint32_t GetError() = 0;
	virtual void TexStage(uint32_t stage) = 0;
	virtual void TexStageCoord(uint32_t gdTexCoordSource) = 0;
	virtual void TexStageMatrix(const float *m, uint32_t a, uint32_t b, uint32_t gdTexMatFlags) = 0;
	virtual void TexStageCombine(eGDTextureStageCombineParamType type, eGDTextureStageCombineModeParam param) = 0;
	virtual void TexStageCombine(eGDTextureStageCombineSourceParamType type, eGDTextureStageCombineSourceParam param) = 0;
	virtual void TexStageCombine(eGDTextureStageCombineOperandType type, eGDBlend param) = 0;
	virtual void TexStageCombine(eGDTextureStageCombineScaleParamType type, eGDTextureStageCombineScaleParam param) = 0;
	virtual void SetTexture(uint32_t texture, uint32_t stage) = 0;
	virtual intptr_t GetTexture(uint32_t stage) = 0;
	virtual intptr_t CreateTexture(uint32_t internalFormat, uint32_t width, uint32_t height, uint32_t levels, uint32_t gdTexHintFlags) = 0;
	virtual void LoadTextureLevel(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height, uint32_t format, uint32_t type, uint32_t stride, const void *pixels) = 0;
	virtual void SetCombiner(const cGDCombiner &combiner, uint32_t stage) = 0;
	virtual uint32_t CountVideoModes() const = 0;
	virtual void GetVideoModeInfo(uint32_t index, sGDMode &mode) = 0;
	virtual void GetVideoModeInfo(sGDMode &mode) = 0;
	virtual void SetVideoMode(int32_t index, void *window, bool a, bool b) = 0;
	virtual void PolygonOffset(int32_t units) = 0;
	virtual void BitBlt(int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b) = 0;
	virtual void StretchBlt(int32_t x, int32_t y, int32_t width, int32_t height, int32_t srcWidth, int32_t srcHeight, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b) = 0;
	virtual void BitBltAlpha(int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c) = 0;
	virtual void StretchBltAlpha(int32_t x, int32_t y, int32_t width, int32_t height, int32_t srcWidth, int32_t srcHeight, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c) = 0;
	virtual void BitBltAlphaModulate(int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c) = 0;
	virtual void StretchBltAlphaModulate(int32_t x, int32_t y, int32_t width, int32_t height, int32_t srcWidth, int32_t srcHeight, uint32_t format, uint32_t type, const void *pixels, bool a, const void *b, uint32_t c) = 0;
	virtual void SetViewport() = 0;
	virtual void SetViewport(int32_t x, int32_t y, int32_t width, int32_t height) = 0;
	virtual void GetViewport(int32_t rect[4]) = 0;
	virtual const char *GetDriverInfo() const = 0;
	virtual uint32_t GetGZCLSID() const = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool IsDeviceReady() = 0;
	virtual bool Punt(uint32_t code, void *data) = 0;
};

// GL_KTX_buffer_region (interface ID 0x669565FE; name inferred)
class cIGZGBufferRegionExtension : public cIGZUnknown
{
public:
	virtual bool BufferRegionEnabled() = 0;
	virtual uint32_t NewBufferRegion(uint32_t gdRegionType) = 0;
	virtual bool DeleteBufferRegion(uint32_t region) = 0;
	virtual bool ReadBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t, int32_t) = 0;
	virtual bool DrawBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t xDest, int32_t yDest) = 0;
	virtual bool Unknown08(uint32_t) = 0;
	virtual bool IsNVidiaGeForce() = 0;
	virtual bool Unknown10() = 0;
};

// interface ID 0xE69BFE2A
class cIGZGSnapshotExtension : public cIGZUnknown
{
public:
	virtual void *Snapshot(int32_t x, int32_t y, int32_t width, int32_t height, void *out) = 0;
};

// fixed-function lighting (interface ID 0x87E2B87D; name inferred)
class cIGZGLightingExtension : public cIGZUnknown
{
public:
	virtual void EnableLighting(bool enable) = 0;
	virtual void EnableLight(uint32_t light, bool enable) = 0;
	virtual void LightModelAmbient(float r, float g, float b, float a) = 0;
	virtual void Light(uint32_t light, uint32_t gdLightParam, const float *params) = 0;
	virtual void Light(uint32_t light, const float *ambient, const float *diffuse, const float *specular) = 0;
	virtual void Unused08(uint32_t, uint32_t) = 0;
	virtual void Unused09(uint32_t, uint32_t) = 0;
	virtual void Material(uint32_t gdMaterialParam, const float *params) = 0;
	virtual void Material(const float *ambient, const float *diffuse, const float *specular, const float *emission, float shininess) = 0;
};

// window set-up hooks (interface ID 0xA455484A; name inferred)
class cIGZGDriverWindowHook : public cIGZUnknown
{
public:
	virtual BOOL PreCreateWindow(CREATESTRUCTA &cs) = 0;
	virtual BOOL PreRegisterClass(WNDCLASSA &wc) = 0;
	virtual bool AttachWindow(HWND window, uint32_t modeIndex, WNDPROC prevProc) = 0;
	virtual WNDPROC GetPrevWindowProc() = 0;
};


typedef GLuint (APIENTRY *PFNGLBUFFERREGIONENABLED)();
typedef GLuint (APIENTRY *PFNGLNEWBUFFERREGION)(GLenum type);
typedef void (APIENTRY *PFNGLDELETEBUFFERREGION)(GLenum region);
typedef void (APIENTRY *PFNGLREADBUFFERREGION)(GLuint region, GLint x, GLint y, GLsizei width, GLsizei height);
typedef void (APIENTRY *PFNGLDRAWBUFFERREGION)(GLuint region, GLint x, GLint y, GLsizei width, GLsizei height, GLint xDest, GLint yDest);
extern PFNGLNEWBUFFERREGION pglNewBufferRegion;          // 0x00B541C0
extern PFNGLDELETEBUFFERREGION pglDeleteBufferRegion;    // 0x00B541C4
extern PFNGLREADBUFFERREGION pglReadBufferRegion;        // 0x00B541C8
extern PFNGLDRAWBUFFERREGION pglDrawBufferRegion;        // 0x00B541CC
extern PFNGLBUFFERREGIONENABLED pglBufferRegionEnabled;  // 0x00B541D0

typedef void (APIENTRY *PFNGLCOMPRESSEDTEXIMAGE2DARB)(GLenum target, GLint level, GLenum internalFormat, GLsizei width, GLsizei height, GLint border, GLsizei imageSize, const void *data);
typedef void (APIENTRY *PFNGLCOMPRESSEDTEXSUBIMAGE2DARB)(GLenum target, GLint level, GLint x, GLint y, GLsizei width, GLsizei height, GLenum format, GLsizei imageSize, const void *data);
extern PFNGLCOMPRESSEDTEXIMAGE2DARB pglCompressedTexImage2DARB;        // 0x00B541D8
extern PFNGLCOMPRESSEDTEXSUBIMAGE2DARB pglCompressedTexSubImage2DARB;  // 0x00B541E4
extern PROC pglMultiTexCoord1dARB;          // 0x00B54110
extern PROC pglMultiTexCoord1dvARB;         // 0x00B54114
extern PROC pglMultiTexCoord1fARB;          // 0x00B54118
extern PROC pglMultiTexCoord1fvARB;         // 0x00B5411C
extern PROC pglMultiTexCoord1iARB;          // 0x00B54120
extern PROC pglMultiTexCoord1ivARB;         // 0x00B54124
extern PROC pglMultiTexCoord1sARB;          // 0x00B54128
extern PROC pglMultiTexCoord1svARB;         // 0x00B5412C
extern PROC pglMultiTexCoord2dARB;          // 0x00B54130
extern PROC pglMultiTexCoord2dvARB;         // 0x00B54134
extern PROC pglMultiTexCoord2fARB;          // 0x00B54138
extern PROC pglMultiTexCoord2fvARB;         // 0x00B5413C
extern PROC pglMultiTexCoord2iARB;          // 0x00B54140
extern PROC pglMultiTexCoord2ivARB;         // 0x00B54144
extern PROC pglMultiTexCoord2sARB;          // 0x00B54148
extern PROC pglMultiTexCoord2svARB;         // 0x00B5414C
extern PROC pglMultiTexCoord3dARB;          // 0x00B54150
extern PROC pglMultiTexCoord3dvARB;         // 0x00B54154
extern PROC pglMultiTexCoord3fARB;          // 0x00B54158
extern PROC pglMultiTexCoord3fvARB;         // 0x00B5415C
extern PROC pglMultiTexCoord3iARB;          // 0x00B54160
extern PROC pglMultiTexCoord3ivARB;         // 0x00B54164
extern PROC pglMultiTexCoord3sARB;          // 0x00B54168
extern PROC pglMultiTexCoord3svARB;         // 0x00B5416C
extern PROC pglMultiTexCoord4dARB;          // 0x00B54170
extern PROC pglMultiTexCoord4dvARB;         // 0x00B54174
extern PROC pglMultiTexCoord4fARB;          // 0x00B54178
extern PROC pglMultiTexCoord4fvARB;         // 0x00B5417C
extern PROC pglMultiTexCoord4iARB;          // 0x00B54180
extern PROC pglMultiTexCoord4ivARB;         // 0x00B54184
extern PROC pglMultiTexCoord4sARB;          // 0x00B54188
extern PROC pglMultiTexCoord4svARB;         // 0x00B5418C
extern PROC pglLockArraysEXT;               // 0x00B54190
extern PROC pglUnlockArraysEXT;             // 0x00B54194
extern PROC pglCullParameterdvEXT;          // 0x00B54198
extern PROC pglCullParameterfvEXT;          // 0x00B5419C
extern PROC pglAddSwapHintRectWIN;          // 0x00B541A0
extern PROC pglPointParameterfEXT;          // 0x00B541A4
extern PROC pglPointParameterfvEXT;         // 0x00B541A8
extern PROC pglFogCoordfvEXT;               // 0x00B541AC
extern PROC pglFogCoordfEXT;                // 0x00B541B0
extern PROC pglFogCoorddvEXT;               // 0x00B541B4
extern PROC pglFogCoorddEXT;                // 0x00B541B8
extern PROC pglFogCoordPointerEXT;          // 0x00B541BC
extern PROC pglCompressedTexImage3DARB;      // 0x00B541D4
extern PROC pglCompressedTexImage1DARB;      // 0x00B541DC
extern PROC pglCompressedTexSubImage3DARB;   // 0x00B541E0
extern PROC pglCompressedTexSubImage1DARB;   // 0x00B541E8
extern PROC pglGetCompressedTexImageARB;     // 0x00B541EC

extern const char *gWindowClassName;  // 0x00B12260 ("GDriverClass--OpenGL")
class cGDriver;
extern cGDriver *gCreatingDriver;     // 0x00B541F0 (the driver whose window is being created)
extern const char *gDriverInfo;       // 0x00B1225C ("Maxis 3D GDriver\nOpenGL\n1.1\n")

template <class T> inline const T &Max(const T &a, const T &b)
{
	return a < b ? b : a;
}

// cIGZGDriver is the base at +0xC, so methods overriding it see `this`
// pointing there; the offsets noted below are relative to it.
class cGDriver : public cIGZGBufferRegionExtension, public cIGZGSnapshotExtension,
	public cIGZGLightingExtension, public cIGZGDriver, public cIGZGDriverWindowHook,
	public cRZRefCount
{
public:
	cGDriver();
	virtual ~cGDriver();

	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool BufferRegionEnabled();
	virtual uint32_t NewBufferRegion(uint32_t gdRegionType);
	virtual bool DeleteBufferRegion(uint32_t region);
	virtual bool ReadBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t, int32_t);
	virtual bool DrawBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t xDest, int32_t yDest);
	virtual bool Unknown08(uint32_t);
	virtual bool IsNVidiaGeForce();
	virtual bool Unknown10();

	virtual void *Snapshot(int32_t x, int32_t y, int32_t width, int32_t height, void *out);

	virtual void EnableLighting(bool enable);
	virtual void EnableLight(uint32_t light, bool enable);
	virtual void LightModelAmbient(float r, float g, float b, float a);
	virtual void Light(uint32_t light, uint32_t gdLightParam, const float *params);
	virtual void Light(uint32_t light, const float *ambient, const float *diffuse, const float *specular);
	virtual void Material(uint32_t gdMaterialParam, const float *params);
	virtual void Material(const float *ambient, const float *diffuse, const float *specular, const float *emission, float shininess);
	virtual void Unused08(uint32_t, uint32_t);
	virtual void Unused09(uint32_t, uint32_t);

	virtual BOOL PreCreateWindow(CREATESTRUCTA &cs);
	virtual BOOL PreRegisterClass(WNDCLASSA &wc);
	virtual bool AttachWindow(HWND window, uint32_t modeIndex, WNDPROC prevProc);
	virtual WNDPROC GetPrevWindowProc();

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

	virtual uint32_t Destroy();

	static cIGZGDriver *Create();

	void ApplyColorMultipliers();
	void ResetClientState();
	void ResetExtensions();
	void LoadExtensions();
	void ParseExtensions();
	bool HasExtension(const char *const &name)
	{
		return std::find(extensions.begin(), extensions.end(), name) != extensions.end();
	}
	void Unknown407990();
	void InitDriver(int32_t modeIndex);
	void SwapVertexColors(int32_t first, int32_t count);
	void SetupTexCoordArrays();
	void SwapVertexColors(int32_t count, uint32_t gdType, const void *indices);

protected:
	GLenum pendingError;           // +0x10
	bool hasPendingError;          // +0x14
	uint32_t currentStage;         // +0x18
	uint32_t stageCount;           // +0x1C
	sTexStage stages[8];           // +0x20
	bool force32BitTextures;       // +0x80 (ATI)
	bool normalArrayEnabled;       // +0x81
	bool colorArrayEnabled;        // +0x82
	bool unknown83;
	uint32_t vertexFormat;         // +0x84
	uint32_t vertexStride;         // +0x88
	uint8_t *vertexData;           // +0x8C
	uint32_t unknown90;
	bool unknown94;
	bool unknown95;
	bool unknown96;
	float colorR, colorG, colorB;  // +0x98
	float alpha;                   // +0xA4
	bool vertexColorAmbient;       // +0xA8
	bool vertexColorDiffuse;       // +0xA9
	uint32_t modeCount;            // +0xAC (0 until Init)
	std::vector<sGDMode> videoModes;  // +0xB0
	bool unknownBC;
	sGDMode mode;                  // +0xC0
	uint32_t unknownF4;
	sMatrix4 unknownF8;
	sMatrix4 unknown138;
	uint32_t unknown178;
	WNDPROC prevWindowProc;        // +0x17C
	std::string driverInfo;        // +0x180
	std::vector<std::string> extensions;  // +0x18C
};

}  // namespace nSGLGL
#include <algorithm>
void RZSTLFree(void *p);   // 0x0090CF63
struct sBody96
{
	char *s, *f, *e;
	void RangeInit(const char *first, const char *last, const std::forward_iterator_tag &tag);   // 0x00408420
};
// a cRZString built from a character range (layout: vptr, string body, refcount)
struct sLower96
{
	uint32_t vptr;
	sBody96 b;
	uint32_t ref;
	sLower96(const char *first, const char *last)
	{
		b.s = 0;
		b.f = 0;
		b.e = 0;
		std::forward_iterator_tag tag;
		b.RangeInit(first, last, tag);
		vptr = 0xA80810;
		ref = 0;
	}
	~sLower96()
	{
		vptr = 0xA80810;
		if (b.s)
			RZSTLFree(b.s);
	}
	void MakeLower();   // 0x0090EAC5
};
// The image object Snapshot() fills (names of the slots inferred from their use here).
struct sColorType96
{
	uint32_t type;   // 3 = 24-bit RGB, 9 = 32-bit ARGB (inferred)
	uint32_t bits;
	sColorType96() {}
	sColorType96(uint32_t t, uint32_t b) : type(t), bits(b) {}
	sColorType96(const sColorType96 &o) : type(o.type), bits(o.bits) {}
};
class cIGZBuffer96 : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, sColorType96 colorType) = 0;   // 3
	virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual bool Lock(uint32_t flags) = 0;   // 6
	virtual void Unlock(uint32_t flags) = 0;   // 7
	virtual void vfn_0x20() = 0;
	virtual int32_t Width() = 0;    // 9
	virtual int32_t Height() = 0;   // 10
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0;
	virtual void GetColorType(sColorType96 *colorType) = 0;   // 14
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0;
	virtual void SetPixel(int32_t x, int32_t y, uint32_t color) = 0;   // 22
	virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0;
	virtual bool IsInitialized() = 0;   // 39
};
class cGfxSys96 : public cIGZUnknown
{
public:
	virtual void CreateBuffer(cIGZBuffer96 **buffer) = 0;   // 3
};
cGfxSys96 *RZGetGraphicSystem96();   // 0x00913C1A

namespace nSGLGL
{

// (on the whole object) client arrays back to just the vertex array; ATI's
// drivers get 32-bit textures

// (on the whole object) binds each enabled stage's texture coordinate set
// from the current vertex array

// Vertex colours are stored as Direct3D-style ARGB; GL wants the red and
// blue bytes the other way round, so they are swapped around the draw.



// driver buffer bits: 0x4000 colour (as GL), 0x2000 stencil, 0x1000 depth














// with force32BitTextures every format becomes RGB8 or RGBA8
























// a deferred error (recorded by the driver itself) is reported before GL's


// (on the whole object: called from the cIGZGDriver methods below)



// flag 1 (with a < 4) or flag 2 (with b < 4) leave the matrix alone; with
// flag 1 alone and a 4x2 matrix the third and fourth columns are reset








// (the original has no return statement: the result is whatever is left in
// eax, i.e. UnregisterClass's result or the null window)
#pragma warning(disable: 4716)

// the back buffer is presented on the current window's DC

// The pixel blits are not supported by this driver (the AlphaModulate
// variants share these bodies). Note the error code is a driver error
// number, not a GL enum like the other deferred errors.
// (on the GL_KTX_buffer_region extension when the driver found it)

// region types: back buffer, depth, stencil (KTX also has the front buffer)












// (identical code from other classes was folded into this one copy)



// a texture object with every mip level allocated (as RGBA bytes)





// the whole window, without scissoring






// WM_SIZE: the projection maps window pixels, y down





// ---------------------------------------------------------------------------
// Additions from dec/w1_gldriver_add.cpp: append at the end of namespace
// nSGLGL in GLDriver.cpp (they match there, after the existing functions).
// InitPixelFormat and ReleaseContext use custom register conventions that
// depend on AttachWindow being in the same file.

// (matches once it follows the rest of GLDriver.cpp)



// releases the current GL context and the window's DC

// mode index -1 releases the window's GL context



#pragma code_seg(".text$0087D880")

void *cGDriver::Snapshot(int32_t x, int32_t y, int32_t width, int32_t height, void *out)
{
	GLint vp[4];
	glGetIntegerv(GL_VIEWPORT, vp);
	int32_t vh = vp[3];
	int32_t x2 = x + width;
	int32_t y2 = y + height;
	if (x < 0)
		x = 0;
	if (y < 0)
		y = 0;
	if (x2 > vp[2])
		x2 = vp[2];
	if (y2 > vp[3])
		y2 = vp[3];
	x2 -= x;
	y2 -= y;
	uint32_t bytes = x2 * y2 * 3;
	uint8_t *pixels = (uint8_t *)operator new(bytes);
	if (!pixels)
		return out;
	RZGetGraphicSystem96();
	if (out && static_cast<cIGZBuffer96 *>(out)->IsInitialized())
	{
		sColorType96 info(3, 0x10);
		static_cast<cIGZBuffer96 *>(out)->GetColorType(&info);
		if (info.type != 9)
			return 0;
		int32_t bw = static_cast<cIGZBuffer96 *>(out)->Width();
		int32_t bh = static_cast<cIGZBuffer96 *>(out)->Height();
		if (x2 > bw)
			x2 = bw;
		if (y2 > bh)
			y2 = bh;
	}
	if (!out)
	{
		cGfxSys96 *gs = RZGetGraphicSystem96();
		if (gs)
			gs->CreateBuffer(reinterpret_cast<cIGZBuffer96 **>(&out));
	}
	if (out)
	{
		memset(pixels, 0, bytes);
		glReadBuffer(GL_BACK);
		glPixelStorei(GL_PACK_ALIGNMENT, 1);
		glReadPixels(x, vh - y - y2, x2, y2, GL_RGB, GL_UNSIGNED_BYTE, pixels);
		if ((static_cast<cIGZBuffer96 *>(out)->IsInitialized() || static_cast<cIGZBuffer96 *>(out)->Init(x2, y2, sColorType96(9, 0x20))) && static_cast<cIGZBuffer96 *>(out)->Lock(0x8080))
		{
			uint8_t *p = pixels;
			for (int32_t yy = y2 - 1; yy >= 0; yy--)
			{
				for (int32_t xx = 0; xx < x2; xx++)
				{
					static_cast<cIGZBuffer96 *>(out)->SetPixel(xx, yy, ((p[0] + 0xFF00u) * 256 + p[1]) * 256 + p[2]);
					p += 3;
				}
			}
			static_cast<cIGZBuffer96 *>(out)->Unlock(0x8080);
		}
	}
	operator delete(pixels);
	return out;
}




#pragma code_seg()
}  // namespace nSGLGL
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0087D880
