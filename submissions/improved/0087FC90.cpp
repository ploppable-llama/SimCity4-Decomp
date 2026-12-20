// The OpenGL graphics driver ("Maxis 3D GDriver", window class
// "GDriverClass--OpenGL"): cIGZGDriver over opengl32.dll. The Mac build's
// DirectX 7 driver is nSGLDX7::cGDriver; this is the OpenGL counterpart
// (namespace name inferred). Method order of cIGZGDriver as in gzcom-dll.
// Driver enums are translated to GL enums through tables in .data.
#include "GLDriver.h"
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
template <int N> struct SlotIdx96 {};
template <int N> struct Fill96 : Fill96<N - 1> { virtual void f(SlotIdx96<N>) = 0; };
template <> struct Fill96<0> {};
#define IFACE96(name, slot, ret, args) struct name : Fill96<slot> { virtual ret m args = 0; }
struct sFmt96 { uint32_t a, b; };
IFACE96(B39b, 39, bool, ());
IFACE96(B14v, 14, void, (sFmt96 *));
IFACE96(B9i, 9, int, ());
IFACE96(B10i, 10, int, ());
IFACE96(B3c, 3, bool, (int, int, sFmt96));
IFACE96(B6l, 6, bool, (uint32_t));
IFACE96(B7u, 7, void, (uint32_t));
IFACE96(B22p, 22, void, (int, int, uint32_t));
IFACE96(G3v, 3, void, (void **));
struct cGfxSys96;
cGfxSys96 *RZGetGraphicSystem96();   // 0x00913C1A

namespace nSGLGL
{

// (on the whole object) client arrays back to just the vertex array; ATI's
// drivers get 32-bit textures
#pragma code_seg(".text$0087C120")
void cGDriver::ResetClientState()
{
	force32BitTextures = false;
	const char *vendor = (const char *)glGetString(GL_VENDOR);
	if (vendor && _strnicmp(vendor, "ATI ", 4) == 0)
		force32BitTextures = true;
	glEnableClientState(GL_VERTEX_ARRAY);
	normalArrayEnabled = false;
	colorArrayEnabled = false;
	unknown83 = false;
	unknown96 = false;
	glGetError();
}

// (on the whole object) binds each enabled stage's texture coordinate set
// from the current vertex array
#pragma code_seg(".text$0087C240")
void cGDriver::SetupTexCoordArrays()
{
	VertexFormatNumElements(vertexFormat, 7);
	for (uint32_t i = 0; i < stageCount; i++)
	{
		sTexStage &stage = stages[i];
		if (stage.enabled)
		{
			if (mode.supportsMultitexture)
				pglClientActiveTextureARB(GL_TEXTURE0_ARB + i);
			if (!stage.arrayEnabled)
			{
				glEnableClientState(GL_TEXTURE_COORD_ARRAY);
				stage.arrayEnabled = true;
			}
			const void *pointer = vertexData + VertexFormatElementOffset(vertexFormat, 7, stage.coordSource);
			if (stage.arrayPointer != pointer)
			{
				glTexCoordPointer(2, GL_FLOAT, vertexStride, pointer);
				stage.arrayPointer = pointer;
			}
		}
		else if (stage.arrayEnabled)
		{
			if (mode.supportsMultitexture)
				pglClientActiveTextureARB(GL_TEXTURE0_ARB + i);
			glDisableClientState(GL_TEXTURE_COORD_ARRAY);
			stage.arrayEnabled = false;
			stage.arrayPointer = NULL;
		}
	}
}

// Vertex colours are stored as Direct3D-style ARGB; GL wants the red and
// blue bytes the other way round, so they are swapped around the draw.
#pragma code_seg(".text$0087C330")
void cGDriver::DrawArrays(uint32_t gdPrimType, int32_t first, int32_t count)
{
	SetupTexCoordArrays();
	SwapVertexColors(first, count);
	glDrawArrays(kPrimType[gdPrimType], first, count);
	glGetError();
	SwapVertexColors(first, count);
}

#pragma code_seg(".text$0087C380")
void cGDriver::InterleavedArrays(uint32_t gdVertexFormat, int32_t stride, const void *pointer)
{
	if (stride == 0)
		stride = VertexFormatStride(gdVertexFormat);
	bool hasNormals = VertexFormatNumElements(gdVertexFormat, 3) > 0;
	bool hasColors = VertexFormatNumElements(gdVertexFormat, 5) > 0;
	glVertexPointer(3, GL_FLOAT, stride, pointer);
	if (hasNormals)
	{
		if (!normalArrayEnabled)
		{
			glEnableClientState(GL_NORMAL_ARRAY);
			normalArrayEnabled = true;
		}
		glNormalPointer(GL_FLOAT, stride, (const uint8_t *)pointer + VertexFormatElementOffset(gdVertexFormat, 3, 0));
	}
	else if (normalArrayEnabled)
	{
		glDisableClientState(GL_NORMAL_ARRAY);
		normalArrayEnabled = false;
	}
	if (hasColors)
	{
		if (!colorArrayEnabled)
		{
			glEnableClientState(GL_COLOR_ARRAY);
			colorArrayEnabled = true;
		}
		glColorPointer(4, GL_UNSIGNED_BYTE, stride, (const uint8_t *)pointer + VertexFormatElementOffset(gdVertexFormat, 5, 0));
	}
	else if (colorArrayEnabled)
	{
		glDisableClientState(GL_COLOR_ARRAY);
		colorArrayEnabled = false;
		glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
	}
	vertexFormat = gdVertexFormat;
	vertexStride = stride;
	vertexData = (uint8_t *)pointer;
}

#pragma code_seg(".text$0087C4C0")
uint32_t cGDriver::VertexFormatElementOffset(uint32_t format, uint32_t elementType, uint32_t index)
{
	return GDVertexFormatElementOffset(format, elementType, index);
}

// driver buffer bits: 0x4000 colour (as GL), 0x2000 stencil, 0x1000 depth
#pragma code_seg(".text$0087C4E0")
void cGDriver::Clear(uint32_t gdBufferBits)
{
	glClear(((((gdBufferBits >> 1) & 0x800) | (gdBufferBits & 0x2000)) >> 3) | (gdBufferBits & 0x4000));
}

#pragma code_seg(".text$0087C510")
void cGDriver::ClearColor(float r, float g, float b, float a)
{
	glClearColor(r, g, b, a);
}

#pragma code_seg(".text$0087C520")
void cGDriver::ClearDepth(double depth)
{
	glClearDepth(depth);
}

#pragma code_seg(".text$0087C540")
void cGDriver::ClearStencil(int32_t stencil)
{
	glClearStencil(stencil);
}

#pragma code_seg(".text$0087C550")
void cGDriver::DepthFunc(uint32_t gdTestFunc)
{
	glDepthFunc(kTestFunc[gdTestFunc]);
}

#pragma code_seg(".text$0087C570")
void cGDriver::ColorMask(bool mask)
{
	glColorMask(mask, mask, mask, mask);
}

#pragma code_seg(".text$0087C590")
void cGDriver::DepthMask(bool mask)
{
	glDepthMask(mask);
}

#pragma code_seg(".text$0087C5A0")
void cGDriver::StencilFunc(uint32_t gdTestFunc, int32_t ref, uint32_t mask)
{
	if (mode.supportsStencilBuffer)
		glStencilFunc(kTestFunc[gdTestFunc], ref, mask);
}

#pragma code_seg(".text$0087C5D0")
void cGDriver::StencilMask(uint32_t mask)
{
	if (mode.supportsStencilBuffer)
		glStencilMask(mask);
}

#pragma code_seg(".text$0087C5F0")
void cGDriver::StencilOp(uint32_t fail, uint32_t zfail, uint32_t zpass)
{
	if (mode.supportsStencilBuffer)
		glStencilOp(kStencilOp[fail], kStencilOp[zfail], kStencilOp[zpass]);
}

#pragma code_seg(".text$0087C630")
void cGDriver::BlendFunc(uint32_t src, uint32_t dst)
{
	glBlendFunc(kBlend[src], kBlend[dst]);
}

#pragma code_seg(".text$0087C660")
void cGDriver::AlphaFunc(uint32_t gdTestFunc, float ref)
{
	glAlphaFunc(kTestFunc[gdTestFunc], ref);
}

#pragma code_seg(".text$0087C680")
void cGDriver::ShadeModel(uint32_t gdShade)
{
	glShadeModel(kShadeModel[gdShade]);
}

#pragma code_seg(".text$0087C6A0")
void cGDriver::BindTexture(uint32_t gdTextureTarget, uint32_t texture)
{
	glBindTexture(kTextureTarget[gdTextureTarget], texture);
}

// with force32BitTextures every format becomes RGB8 or RGBA8
#pragma code_seg(".text$0087C6C0")
void cGDriver::TexImage2D(uint32_t target, int32_t level, int32_t internalFormat, int32_t width, int32_t height, int32_t border, uint32_t format, uint32_t type, const void *pixels)
{
	if (force32BitTextures)
	{
		switch (internalFormat)
		{
		case 0:
		case 1:
			internalFormat = 1;
			break;
		case 2:
		case 3:
		case 4:
			internalFormat = 4;
			break;
		}
	}
	glTexImage2D(kTextureTarget[target], level, kInternalFormat[internalFormat], width, height, border, kTexFormat[format], kType[type], pixels);
}

#pragma code_seg(".text$0087C740")
void cGDriver::PixelStore(uint32_t gdParameter, int32_t param)
{
	glPixelStorei(kParameter[gdParameter], param);
}

#pragma code_seg(".text$0087C760")
void cGDriver::TexEnv(uint32_t target, uint32_t paramType, int32_t param)
{
	glTexEnvi(kTexEnvTarget[target], kTexEnvParamType[paramType], kTexEnvParam[param]);
}

#pragma code_seg(".text$0087C7A0")
void cGDriver::TexEnv(uint32_t target, uint32_t paramType, const float *params)
{
	glTexEnvfv(kTexEnvTarget[target], kTexEnvParamType[paramType], params);
}

#pragma code_seg(".text$0087C7D0")
void cGDriver::TexParameter(uint32_t target, uint32_t paramType, int32_t param)
{
	glTexParameteri(kTextureTarget[target], kTexParamType[paramType], kTexParam[param]);
}

#pragma code_seg(".text$0087C810")
void cGDriver::SetTexture(uint32_t texture, uint32_t stage)
{
	pglActiveTextureARB(GL_TEXTURE0_ARB + stage);
	glBindTexture(kTextureTarget[0], texture);
}

#pragma code_seg(".text$0087C840")
intptr_t cGDriver::GetTexture(uint32_t stage)
{
	pglActiveTextureARB(GL_TEXTURE0_ARB + stage);
	glGetIntegerv(GL_TEXTURE_BINDING_2D, (GLint *)&stage);
	return stage;
}

#pragma code_seg(".text$0087CA30")
void cGDriver::SetCombiner(const cGDCombiner &combiner, uint32_t stage)
{
	eGDBlend rgbOperand[4];
	eGDBlend alphaOperand[4];
	rgbOperand[0] = (eGDBlend)2;  // SrcColor
	rgbOperand[1] = (eGDBlend)3;  // OneMinusSrcColor
	rgbOperand[2] = (eGDBlend)4;  // SrcAlpha
	rgbOperand[3] = (eGDBlend)5;  // OneMinusSrcAlpha
	alphaOperand[0] = (eGDBlend)4;
	alphaOperand[1] = (eGDBlend)5;
	alphaOperand[2] = (eGDBlend)4;
	alphaOperand[3] = (eGDBlend)5;
	TexStage(stage);
	TexEnv(0, 0, 4);  // texture environment mode: combine
	TexStageCombine((eGDTextureStageCombineParamType)0, (eGDTextureStageCombineModeParam)combiner.rgbMode);
	TexStageCombine((eGDTextureStageCombineScaleParamType)0, (eGDTextureStageCombineScaleParam)combiner.rgbScale);
	TexStageCombine((eGDTextureStageCombineOperandType)0, rgbOperand[combiner.rgbArgs[0].operand]);
	TexStageCombine((eGDTextureStageCombineSourceParamType)0, (eGDTextureStageCombineSourceParam)combiner.rgbArgs[0].source);
	TexStageCombine((eGDTextureStageCombineOperandType)1, rgbOperand[combiner.rgbArgs[1].operand]);
	TexStageCombine((eGDTextureStageCombineSourceParamType)1, (eGDTextureStageCombineSourceParam)combiner.rgbArgs[1].source);
	TexStageCombine((eGDTextureStageCombineOperandType)2, rgbOperand[combiner.rgbArgs[2].operand]);
	TexStageCombine((eGDTextureStageCombineSourceParamType)2, (eGDTextureStageCombineSourceParam)combiner.rgbArgs[2].source);
	TexStageCombine((eGDTextureStageCombineParamType)1, (eGDTextureStageCombineModeParam)combiner.alphaMode);
	TexStageCombine((eGDTextureStageCombineScaleParamType)1, (eGDTextureStageCombineScaleParam)combiner.alphaScale);
	TexStageCombine((eGDTextureStageCombineOperandType)4, alphaOperand[combiner.alphaArgs[0].operand]);
	TexStageCombine((eGDTextureStageCombineSourceParamType)4, (eGDTextureStageCombineSourceParam)combiner.alphaArgs[0].source);
	TexStageCombine((eGDTextureStageCombineOperandType)5, alphaOperand[combiner.alphaArgs[1].operand]);
	TexStageCombine((eGDTextureStageCombineSourceParamType)5, (eGDTextureStageCombineSourceParam)combiner.alphaArgs[1].source);
	TexStageCombine((eGDTextureStageCombineOperandType)6, alphaOperand[combiner.alphaArgs[2].operand]);
	TexStageCombine((eGDTextureStageCombineSourceParamType)6, (eGDTextureStageCombineSourceParam)combiner.alphaArgs[2].source);
}

#pragma code_seg(".text$0087CBF0")
void cGDriver::Fog(uint32_t paramType, uint32_t param)
{
	glFogi(kFogParamType[paramType], kFogParam[param]);
}

#pragma code_seg(".text$0087CC20")
void cGDriver::Fog(uint32_t paramType, const float *params)
{
	glFogfv(kFogParamType[paramType], params);
}

#pragma code_seg(".text$0087CDB0")
void cGDriver::GenTextures(int32_t count, uint32_t *textures)
{
	glGenTextures(count, textures);
}

#pragma code_seg(".text$0087CDC0")
void cGDriver::DeleteTextures(int32_t count, const uint32_t *textures)
{
	glDeleteTextures(count, textures);
}

#pragma code_seg(".text$0087CDD0")
bool cGDriver::IsTexture(uint32_t texture)
{
	return glIsTexture(texture) != 0;
}

#pragma code_seg(".text$0087CDF0")
void cGDriver::PrioritizeTextures(int32_t count, const uint32_t *textures, const float *priorities)
{
	glPrioritizeTextures(count, textures, priorities);
}

#pragma code_seg(".text$0087CE00")
bool cGDriver::AreTexturesResident(int32_t count, const uint32_t *textures, bool *residences)
{
	return glAreTexturesResident(count, textures, (GLboolean *)residences) != 0;
}

#pragma code_seg(".text$0087CE20")
void cGDriver::MatrixMode(uint32_t gdMatrixTarget)
{
	glMatrixMode(kMatrixMode[gdMatrixTarget]);
}

#pragma code_seg(".text$0087CE40")
void cGDriver::LoadMatrix(const float *m)
{
	glLoadMatrixf(m);
}

#pragma code_seg(".text$0087CE50")
void cGDriver::LoadIdentity()
{
	glLoadIdentity();
}

#pragma code_seg(".text$0087CE60")
void cGDriver::Enable(uint32_t gdDriverState)
{
	GLenum cap = kCapability[gdDriverState];
	if (cap)
		glEnable(cap);
	if (gdDriverState == kGDCapability_Texture2D)
		stages[currentStage].enabled = true;
}

#pragma code_seg(".text$0087CE90")
void cGDriver::Disable(uint32_t gdDriverState)
{
	glDisable(kCapability[gdDriverState]);
	if (gdDriverState == kGDCapability_Texture2D)
		stages[currentStage].enabled = false;
}

#pragma code_seg(".text$0087CEC0")
bool cGDriver::IsEnabled(uint32_t gdDriverState)
{
	gdDriverState = kCapability[gdDriverState];
	return glIsEnabled(gdDriverState) != 0;
}

#pragma code_seg(".text$0087CEE0")
void cGDriver::GetBoolean(uint32_t gdParameter, bool *out)
{
	glGetBooleanv(kParameter[gdParameter], (GLboolean *)out);
}

#pragma code_seg(".text$0087CF00")
void cGDriver::GetInteger(uint32_t gdParameter, int32_t *out)
{
	glGetIntegerv(kParameter[gdParameter], (GLint *)out);
}

#pragma code_seg(".text$0087CF20")
void cGDriver::GetFloat(uint32_t gdParameter, float *out)
{
	glGetFloatv(kParameter[gdParameter], out);
}

// a deferred error (recorded by the driver itself) is reported before GL's
#pragma code_seg(".text$0087CF40")
uint32_t cGDriver::GetError()
{
	GLenum error = pendingError;
	pendingError = 0;
	if (hasPendingError)
		hasPendingError = false;
	else if (error == 0)
		error = glGetError();
	else
		glGetError();
	if (error == 0)
		return 0;
	return error - (GL_INVALID_ENUM - 1);
}

#pragma code_seg(".text$0087C190")
void cGDriver::GetVideoModeInfo(sGDMode &out)
{
	out = mode;
}

// (on the whole object: called from the cIGZGDriver methods below)
#pragma code_seg(".text$0087CC40")
void cGDriver::ApplyColorMultipliers()
{
	glEnable(GL_LIGHTING);
	glEnable(GL_LIGHT0);
	EnableVertexColors(vertexColorAmbient, vertexColorDiffuse);
	float c[4];
	c[0] = colorR;
	c[1] = colorG;
	c[2] = colorB;
	c[3] = 1.0f;
	glLightModelfv(GL_LIGHT_MODEL_AMBIENT, c);
	c[0] = 1.0f;
	c[1] = 0.0f;
	c[2] = 0.0f;
	c[3] = 1.0f;
	glMaterialfv(GL_FRONT, GL_AMBIENT, c);
	c[0] = 0.0f;
	c[1] = 0.0f;
	c[2] = 0.0f;
	c[3] = alpha;
	glMaterialfv(GL_FRONT, GL_DIFFUSE, c);
}

#pragma code_seg(".text$0087CD20")
void cGDriver::EnableVertexColors(bool ambient, bool diffuse)
{
	vertexColorAmbient = ambient;
	vertexColorDiffuse = diffuse;
	if (!ambient && !diffuse)
	{
		glDisable(GL_COLOR_MATERIAL);
		return;
	}
	glEnable(GL_COLOR_MATERIAL);
	if (ambient)
	{
		if (diffuse)
			glColorMaterial(GL_FRONT, GL_AMBIENT_AND_DIFFUSE);
		else
			glColorMaterial(GL_FRONT, GL_AMBIENT);
	}
	else
		glColorMaterial(GL_FRONT, GL_DIFFUSE);
}

#pragma code_seg(".text$0087CF80")
void cGDriver::TexStage(uint32_t stage)
{
	if (mode.supportsMultitexture || stage != 0)
	{
		if (stage >= mode.textureStageCount)
			pendingError = GL_INVALID_VALUE;
		else
		{
			currentStage = stage;
			pglActiveTextureARB(GL_TEXTURE0_ARB + stage);
		}
	}
}

// flag 1 (with a < 4) or flag 2 (with b < 4) leave the matrix alone; with
// flag 1 alone and a 4x2 matrix the third and fourth columns are reset
#pragma code_seg(".text$0087D060")
void cGDriver::TexStageMatrix(const float *m, uint32_t a, uint32_t b, uint32_t gdTexMatFlags)
{
	glMatrixMode(GL_TEXTURE);
	if (m == NULL)
	{
		glLoadIdentity();
		return;
	}
	if ((gdTexMatFlags & 3) == 1 && a == 4 && b == 2)
	{
		float t[16];
		memcpy(t, m, sizeof(t));
		t[2] = 0.0f;
		t[6] = 0.0f;
		t[10] = 1.0f;
		t[14] = 0.0f;
		t[3] = 0.0f;
		t[7] = 0.0f;
		t[11] = 0.0f;
		t[15] = 1.0f;
		glLoadMatrixf(t);
		return;
	}
	if ((gdTexMatFlags & 1) && a < 4)
		return;
	if ((gdTexMatFlags & 2) && b < 4)
		return;
	glLoadMatrixf(m);
}

#pragma code_seg(".text$0087D130")
void cGDriver::TexStageCombine(eGDTextureStageCombineParamType type, eGDTextureStageCombineModeParam param)
{
	if (!mode.supportsTextureEnvCombine)
		pendingError = GL_INVALID_VALUE;
	else
		glTexEnvi(kTexEnvTarget[0], kCombineParamType[type], kCombineMode[param]);
}

#pragma code_seg(".text$0087D170")
void cGDriver::TexStageCombine(eGDTextureStageCombineSourceParamType type, eGDTextureStageCombineSourceParam param)
{
	if (!mode.supportsTextureEnvCombine)
		pendingError = GL_INVALID_VALUE;
	else
		glTexEnvi(kTexEnvTarget[0], kCombineSourceParamType[type], kCombineSource[param]);
}

#pragma code_seg(".text$0087D1B0")
void cGDriver::TexStageCombine(eGDTextureStageCombineOperandType type, eGDBlend param)
{
	if (!mode.supportsTextureEnvCombine)
		pendingError = GL_INVALID_VALUE;
	else
		glTexEnvi(kTexEnvTarget[0], kCombineOperandType[type], kBlend[param]);
}

#pragma code_seg(".text$0087D1F0")
void cGDriver::TexStageCombine(eGDTextureStageCombineScaleParamType type, eGDTextureStageCombineScaleParam param)
{
	if (!mode.supportsTextureEnvCombine)
		pendingError = GL_INVALID_VALUE;
	else
		glTexEnvfv(kTexEnvTarget[0], kCombineScaleParamType[type], &kCombineScale[param]);
}

#pragma code_seg(".text$0087D230")
void cGDriver::PolygonOffset(int32_t units)
{
	glPolygonOffset(0.0f, (float)(uint32_t)units);
}

#pragma code_seg(".text$0087D830")
void cGDriver::ColorMultiplier(float r, float g, float b)
{
	colorR = r;
	colorG = g;
	colorB = b;
	ApplyColorMultipliers();
}

#pragma code_seg(".text$0087D860")
void cGDriver::AlphaMultiplier(float a)
{
	alpha = a;
	ApplyColorMultipliers();
}

// (the original has no return statement: the result is whatever is left in
// eax, i.e. UnregisterClass's result or the null window)
#pragma warning(disable: 4716)
#pragma code_seg(".text$0087ECD0")
bool cGDriver::Shutdown()
{
	if (modeCount)
	{
		if (mode.index != (uint32_t)-1)
			SetVideoMode(-1, NULL, false, false);
		modeCount = 0;
		UnregisterClassA(gWindowClassName, GetModuleHandleA(NULL));
	}
}

// the back buffer is presented on the current window's DC
#pragma code_seg(".text$0087ED20")
void cGDriver::Flush()
{
	glFlush();
	if (mode.doubleBuffered)
	{
		HDC dc = wglGetCurrentDC();
		if (dc)
			SwapBuffers(dc);
	}
}

// The pixel blits are not supported by this driver (the AlphaModulate
// variants share these bodies). Note the error code is a driver error
// number, not a GL enum like the other deferred errors.
// (on the GL_KTX_buffer_region extension when the driver found it)
#pragma code_seg(".text$0087D260")
bool cGDriver::BufferRegionEnabled()
{
	return pglBufferRegionEnabled && pglBufferRegionEnabled();
}

// region types: back buffer, depth, stencil (KTX also has the front buffer)
#pragma code_seg(".text$0087D280")
uint32_t cGDriver::NewBufferRegion(uint32_t gdRegionType)
{
	uint32_t region = 0;
	if (pglNewBufferRegion)
	{
		switch (gdRegionType)
		{
		case 0:
			region = pglNewBufferRegion(1);
			break;
		case 1:
			region = pglNewBufferRegion(2);
			break;
		case 2:
			region = pglNewBufferRegion(3);
			break;
		}
	}
	return region;
}

#pragma code_seg(".text$0087D2C0")
bool cGDriver::DeleteBufferRegion(uint32_t region)
{
	pglDeleteBufferRegion(region);
	return true;
}

#pragma code_seg(".text$0087D2D0")
bool cGDriver::ReadBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t, int32_t)
{
	pglReadBufferRegion(region, x, y, width, height);
	return true;
}

#pragma code_seg(".text$0087D300")
bool cGDriver::DrawBufferRegion(uint32_t region, int32_t x, int32_t y, int32_t width, int32_t height, int32_t xDest, int32_t yDest)
{
	pglDrawBufferRegion(region, x, y, width, height, xDest, yDest);
	return true;
}

#pragma code_seg(".text$0087D330")
void cGDriver::EnableLighting(bool enable)
{
	if (enable)
		glEnable(GL_LIGHTING);
	else
		glDisable(GL_LIGHTING);
}

#pragma code_seg(".text$0087D350")
void cGDriver::EnableLight(uint32_t light, bool enable)
{
	if (enable)
		glEnable(GL_LIGHT0 + light);
	else
		glDisable(GL_LIGHT0 + light);
}

#pragma code_seg(".text$0087D380")
void cGDriver::LightModelAmbient(float r, float g, float b, float a)
{
	float c[4];
	c[0] = r;
	c[1] = b;  // (sic)
	c[2] = g;
	c[3] = a;
	glLightModelfv(GL_LIGHT_MODEL_AMBIENT, c);
}

#pragma code_seg(".text$0087D3C0")
void cGDriver::Light(uint32_t light, uint32_t gdLightParam, const float *params)
{
	switch (gdLightParam)
	{
	case 0:
		glLightfv(GL_LIGHT0 + light, GL_AMBIENT, params);
		break;
	case 1:
		glLightfv(GL_LIGHT0 + light, GL_DIFFUSE, params);
		break;
	case 2:
		glLightfv(GL_LIGHT0 + light, GL_SPECULAR, params);
		break;
	}
}

#pragma code_seg(".text$0087D430")
void cGDriver::Light(uint32_t light, const float *ambient, const float *diffuse, const float *specular)
{
	if (ambient)
		glLightfv(GL_LIGHT0 + light, GL_AMBIENT, ambient);
	if (diffuse)
		glLightfv(GL_LIGHT0 + light, GL_DIFFUSE, ambient);  // (sic)
	if (specular)
		glLightfv(GL_LIGHT0 + light, GL_SPECULAR, ambient);  // (sic)
}

#pragma code_seg(".text$0087D490")
void cGDriver::Material(uint32_t gdMaterialParam, const float *params)
{
	switch (gdMaterialParam)
	{
	case 0:
		glMaterialfv(GL_FRONT, GL_AMBIENT, params);
		break;
	case 1:
		glMaterialfv(GL_FRONT, GL_DIFFUSE, params);
		break;
	case 2:
		glMaterialfv(GL_FRONT, GL_SPECULAR, params);
		break;
	case 3:
		glMaterialfv(GL_FRONT, GL_EMISSION, params);
		break;
	case 4:
		glMaterialfv(GL_FRONT, GL_SHININESS, params);
		break;
	}
}

#pragma code_seg(".text$0087D530")
void cGDriver::Material(const float *ambient, const float *diffuse, const float *specular, const float *emission, float shininess)
{
	if (ambient)
		glMaterialfv(GL_FRONT, GL_AMBIENT, ambient);
	if (diffuse)
		glMaterialfv(GL_FRONT, GL_DIFFUSE, diffuse);
	if (specular)
		glMaterialfv(GL_FRONT, GL_SPECULAR, specular);
	if (emission)
		glMaterialfv(GL_FRONT, GL_EMISSION, emission);
	if (shininess >= 0.0f)
		glMaterialfv(GL_FRONT, GL_SHININESS, &shininess);
}

#pragma code_seg(".text$0087D670")
bool cGDriver::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xA4554849:  // GZIID_cIGZGDriver
	case 1:           // GZIID_cIGZUnknown
		*out = static_cast<cIGZGDriver *>(this);
		AddRef();
		return true;
	case 0x669565FE:
		*out = static_cast<cIGZGBufferRegionExtension *>(this);
		AddRef();
		return true;
	case 0x87E2B87D:
		*out = static_cast<cIGZGLightingExtension *>(this);
		cRZRefCount::AddRef();
		return true;
	case 0xE69BFE2A:  // GZIID_cIGZGSnapshotExtension
		*out = static_cast<cIGZGSnapshotExtension *>(this);
		AddRef();
		return true;
	case 0xA455484A:
		*out = static_cast<cIGZGDriverWindowHook *>(this);
		AddRef();
		return true;
	}
	return false;
}

// (identical code from other classes was folded into this one copy)
#pragma code_seg(".text$004186E0")
uint32_t cGDriver::AddRef()
{
	return cRZRefCount::AddRef();
}

#pragma code_seg(".text$0087D740")
uint32_t cGDriver::Release()
{
	return cRZRefCount::Release();
}

#pragma code_seg(".text$0087D750")
uint32_t cGDriver::Destroy()
{
	Shutdown();
	delete this;
	return 0;
}

// a texture object with every mip level allocated (as RGBA bytes)
#pragma code_seg(".text$0087D770")
intptr_t cGDriver::CreateTexture(uint32_t internalFormat, uint32_t width, uint32_t height, uint32_t levels, uint32_t gdTexHintFlags)
{
	GLuint texture;
	glGenTextures(1, &texture);
	GLint format = kInternalFormat[internalFormat];
	glBindTexture(GL_TEXTURE_2D, texture);
	levels = Max(levels, (uint32_t)1);
	for (uint32_t level = 0; level < levels; level++)
	{
		glTexImage2D(GL_TEXTURE_2D, level, format, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
		width = width > 1 ? width >> 1 : 1;
		height = height > 1 ? height >> 1 : 1;
	}
	return texture;
}

#pragma code_seg(".text$0087D5C0")
void cGDriver::BitBlt(int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, const void *, bool, const void *)
{
	pendingError = 3;
}

#pragma code_seg(".text$0087D5D0")
void cGDriver::StretchBlt(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, const void *, bool, const void *)
{
	pendingError = 3;
}

#pragma code_seg(".text$0087D5E0")
void cGDriver::BitBltAlpha(int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, const void *, bool, const void *, uint32_t)
{
	pendingError = 3;
}

#pragma code_seg(".text$0087D5F0")
void cGDriver::StretchBltAlpha(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, const void *, bool, const void *, uint32_t)
{
	pendingError = 3;
}

// the whole window, without scissoring
#pragma code_seg(".text$0087D600")
void cGDriver::SetViewport()
{
	glViewport(0, 0, mode.width, mode.height);
	glDisable(GL_SCISSOR_TEST);
}

#pragma code_seg(".text$0087D630")
void cGDriver::SetViewport(int32_t x, int32_t y, int32_t width, int32_t height)
{
	glViewport(x, y, width, height);
	glScissor(x, y, width, height);
	glEnable(GL_SCISSOR_TEST);
}

#pragma code_seg(".text$0087DEE0")
cGDriver::cGDriver()
	: pendingError(0), hasPendingError(false), currentStage(0), stageCount(1),
	  force32BitTextures(false), normalArrayEnabled(false), colorArrayEnabled(false), unknown83(false),
	  vertexFormat(0), vertexStride(0), vertexData(NULL), unknown90(0),
	  unknown94(false), unknown95(false), unknown96(false),
	  alpha(0.5f), vertexColorAmbient(true), vertexColorDiffuse(true), modeCount(0),
	  unknownBC(false), mode(), unknownF4(0), unknownF8(), unknown138(), unknown178(0), prevWindowProc(NULL), driverInfo(gDriverInfo)
{
	memset(&mode, 0, sizeof(mode));
	mode.index = (uint32_t)-1;
	for (int i = 0; i < 8; i++)
	{
		stages[i].coordSource = 0;
		stages[i].arrayPointer = NULL;
		stages[i].enabled = false;
		stages[i].arrayEnabled = false;
	}
	colorR = 1.0f;
	colorG = 1.0f;
	colorB = 1.0f;
}

#pragma code_seg(".text$0087DE80")
void cGDriver::DrawElements(uint32_t gdPrimType, int32_t count, uint32_t gdType, const void *indices)
{
	SetupTexCoordArrays();
	SwapVertexColors(count, gdType, indices);
	glDrawElements(kPrimType[gdPrimType], count, kType[gdType], indices);
	SwapVertexColors(count, gdType, indices);
}

#pragma code_seg(".text$0087E160")
cGDriver::~cGDriver()
{
}

#pragma code_seg(".text$0087E1D0")
cIGZGDriver *cGDriver::Create()
{
	cGDriver *driver = new cGDriver;
	return driver;
}

// WM_SIZE: the projection maps window pixels, y down
#pragma code_seg(".text$0087ED50")
static bool HandleMessage(cGDriver *driver, UINT message)
{
	if (message == WM_SIZE)
	{
		sGDMode mode;
		driver->GetVideoModeInfo(mode);
		glViewport(0, 0, mode.width, mode.height);
		glMatrixMode(GL_PROJECTION);
		glLoadIdentity();
		glOrtho(0.0, mode.width, mode.height, 0.0, 1.0, -1.0);
		glMatrixMode(GL_MODELVIEW);
	}
	return false;
}

#pragma code_seg(".text$0087EE10")
static LRESULT CALLBACK WindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam)
{
	cGDriver *driver = gCreatingDriver;
	if (driver == NULL)
		driver = (cGDriver *)GetWindowLongA(window, GWL_USERDATA);
	else
		SetWindowLongA(window, GWL_USERDATA, (LONG)driver);
	if (!HandleMessage(driver, message))
	{
		WNDPROC proc = driver->GetPrevWindowProc();
		if (proc)
			return proc(window, message, wParam, lParam);
	}
	return 0;
}

#pragma code_seg(".text$0087F120")
BOOL cGDriver::PreRegisterClass(WNDCLASSA &wc)
{
	const char *className = gWindowClassName;
	wc.style = CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
	wc.lpfnWndProc = WindowProc;
	wc.lpszClassName = className;
	return TRUE;
}

#pragma code_seg(".text$0087E0A0")
uint32_t cGDriver::GetGZCLSID() const
{
	return 0xC4554841;
}


// ---------------------------------------------------------------------------
// Additions from dec/w1_gldriver_add.cpp: append at the end of namespace
// nSGLGL in GLDriver.cpp (they match there, after the existing functions).
// InitPixelFormat and ReleaseContext use custom register conventions that
// depend on AttachWindow being in the same file.

// (matches once it follows the rest of GLDriver.cpp)
#pragma code_seg(".text$0087DB00")
void cGDriver::GetVideoModeInfo(uint32_t index, sGDMode &out)
{
	if (index >= CountVideoModes())
	{
		pendingError = GL_INVALID_VALUE;
		return;
	}
	out = videoModes[index];
}


#pragma code_seg(".text$0087EE80")
static bool InitPixelFormat(cGDriver *driver, HWND window)
{
	sGDMode mode;
	driver->GetVideoModeInfo(mode);
	PIXELFORMATDESCRIPTOR pfd;
	memset(&pfd, 0, sizeof(pfd));
	pfd.nSize = sizeof(pfd);
	pfd.nVersion = 1;
	pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_GENERIC_ACCELERATED
		| (mode.doubleBuffered ? PFD_DOUBLEBUFFER | PFD_SWAP_COPY : 0);
	pfd.iPixelType = PFD_TYPE_RGBA;
	pfd.cColorBits = (BYTE)mode.depth;
	pfd.cDepthBits = 16;
	pfd.cStencilBits = mode.supportsStencilBuffer ? 8 : 0;
	pfd.iLayerType = PFD_MAIN_PLANE;
	HDC dc = GetDC(window);
	int format = ChoosePixelFormat(dc, &pfd);
	SetPixelFormat(dc, format, &pfd);
	HGLRC context = wglCreateContext(dc);
	wglMakeCurrent(dc, context);
	RECT client;
	GetClientRect(window, &client);
	GLint maxSize[2];
	glGetIntegerv(GL_MAX_VIEWPORT_DIMS, maxSize);
	if (maxSize[0] >= client.right - client.left && maxSize[1] >= client.bottom - client.top)
	{
		driver->ResetClientState();
		gCreatingDriver = NULL;
		return true;
	}
	wglMakeCurrent(dc, NULL);
	ReleaseDC(window, dc);
	wglDeleteContext(context);
	return false;
}

// releases the current GL context and the window's DC
#pragma code_seg(".text$0087EFD0")
static bool ReleaseContext(cGDriver *driver, HWND window)
{
	driver->Unknown407990();
	HDC dc = wglGetCurrentDC();
	HGLRC context = wglGetCurrentContext();
	wglMakeCurrent(dc, NULL);
	wglDeleteContext(context);
	ReleaseDC(window, dc);
	return true;
}

// mode index -1 releases the window's GL context
#pragma code_seg(".text$0087FBD0")
bool cGDriver::AttachWindow(HWND window, uint32_t modeIndex, WNDPROC prevProc)
{
	if (modeIndex == (uint32_t)-1)
	{
		if (mode.index != (uint32_t)-1)
		{
			ResetExtensions();
			ReleaseContext(this, window);
			mode.index = (uint32_t)-1;
		}
		return true;
	}
	if (prevProc)
		prevWindowProc = prevProc;
	SetWindowLongA(window, GWL_USERDATA, (LONG)this);
	GetVideoModeInfo(modeIndex, mode);
	InitPixelFormat(this, window);
	InitDriver(modeIndex);
	return true;
}


#pragma code_seg(".text$0087DBC0")
bool cGDriver::IsNVidiaGeForce()
{
	sLower96 s(driverInfo.begin(), driverInfo.end());
	s.MakeLower();
	const char *b = s.b.s;
	const char *e = s.b.f;
	if ((size_t)(e - b) >= 6)
	{
		const char *r = std::search(b, e, "nvidia", "nvidia" + 6, std::_Eq_traits<std::char_traits<char> >());
		size_t p1 = r != e ? r - b : (size_t)-1;
		if (p1 == 0 && (size_t)(e - b) >= 7)
		{
			r = std::search(b, e, "geforce", "geforce" + 7, std::_Eq_traits<std::char_traits<char> >());
			size_t p2 = r != e ? r - b : (size_t)-1;
			if (p2 == 0)
				return true;
		}
	}
	return false;
}

// the driver's window and the display mode saved before going full screen
extern HWND gDriverWindow;           // 0x00B54294
extern DEVMODEA gSavedDisplayMode;   // 0x00B541F8
extern const char *gWindowTitle;     // 0x00B12264

// index -1 destroys the window and restores the display mode
#pragma code_seg(".text$0087FC90")
void cGDriver::SetVideoMode(int32_t index, void *windowProc, bool showWindow, bool)
{
	if (index == -1)
	{
		if (mode.index != (uint32_t)-1 && gDriverWindow)
		{
			ResetExtensions();
			ReleaseContext(this, gDriverWindow);
			DestroyWindow(gDriverWindow);
			gDriverWindow = NULL;
			mode.index = index;
		}
		if (unknownBC)
		{
			gSavedDisplayMode.dmFields = DM_BITSPERPEL | DM_PELSWIDTH | DM_PELSHEIGHT | DM_DISPLAYFLAGS | DM_DISPLAYFREQUENCY;
			ChangeDisplaySettingsA(&gSavedDisplayMode, CDS_RESET);
			unknownBC = false;
		}
		return;
	}
	int frameWidth;
	int frameHeight;
	HINSTANCE instance = GetModuleHandleA(NULL);
	if (index >= (int32_t)CountVideoModes())
	{
		pendingError = GL_INVALID_VALUE;
		return;
	}
	if (mode.index != (uint32_t)-1)
		SetVideoMode(-1, NULL, false, false);
	if (windowProc)
		prevWindowProc = (WNDPROC)windowProc;
	else
		prevWindowProc = DefWindowProcA;
	GetVideoModeInfo(index, mode);
	if (mode.isFullscreen)
	{
		gSavedDisplayMode.dmSize = sizeof(DEVMODEA);
		EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &gSavedDisplayMode);
		DEVMODEA display = gSavedDisplayMode;
		display.dmPelsWidth = mode.width;
		display.dmPelsHeight = mode.height;
		display.dmFields = DM_PELSWIDTH | DM_PELSHEIGHT;
		if (ChangeDisplaySettingsA(&display, CDS_FULLSCREEN) == DISP_CHANGE_SUCCESSFUL)
		{
			unknownBC = true;
			gCreatingDriver = this;
			gDriverWindow = CreateWindowExA(0, gWindowClassName, gWindowTitle, WS_POPUP | WS_MAXIMIZE | WS_CLIPSIBLINGS | WS_CLIPCHILDREN,
				0, 0, mode.width, mode.height, NULL, NULL, instance, NULL);
			if (!InitPixelFormat(this, gDriverWindow))
			{
				ResetExtensions();
				ReleaseContext(this, gDriverWindow);
				DestroyWindow(gDriverWindow);
				gDriverWindow = NULL;
			}
			if (!gDriverWindow)
			{
				gSavedDisplayMode.dmFields = DM_BITSPERPEL | DM_PELSWIDTH | DM_PELSHEIGHT | DM_DISPLAYFLAGS | DM_DISPLAYFREQUENCY;
				ChangeDisplaySettingsA(&gSavedDisplayMode, CDS_RESET);
				unknownBC = false;
			}
		}
		else
			gDriverWindow = NULL;
	}
	else
	{
		frameWidth = GetSystemMetrics(SM_CXBORDER) * 2;
		frameWidth += GetSystemMetrics(SM_CXEDGE) * 2;
		frameHeight = GetSystemMetrics(SM_CYBORDER) * 2;
		frameHeight += GetSystemMetrics(SM_CYEDGE) * 2;
		frameHeight += GetSystemMetrics(SM_CYCAPTION);
		gCreatingDriver = this;
		gDriverWindow = CreateWindowExA(0, gWindowClassName, gWindowTitle, WS_CLIPSIBLINGS | WS_CLIPCHILDREN | WS_SYSMENU,
			0, 0, mode.width + frameWidth, mode.height + frameHeight, NULL, NULL, instance, NULL);
		if (!InitPixelFormat(this, gDriverWindow))
		{
			ResetExtensions();
			ReleaseContext(this, gDriverWindow);
			DestroyWindow(gDriverWindow);
			gDriverWindow = NULL;
		}
	}
	if (!gDriverWindow)
	{
		pendingError = GL_OUT_OF_MEMORY;
		mode.index = (uint32_t)-1;
		return;
	}
	if (showWindow)
	{
		ShowWindow(gDriverWindow, SW_SHOW);
		UpdateWindow(gDriverWindow);
	}
	InitDriver(index);
}

#pragma code_seg()
}  // namespace nSGLGL
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0087FC90
// needs-merge-with: src/game/cGDriver/GLDriver.cpp
