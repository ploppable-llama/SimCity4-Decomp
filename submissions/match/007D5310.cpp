#include "gzcom.h"
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cIGZGDriver
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	virtual void SetColorMultiplier(float red, float green, float blue);   // +0x80
	virtual void SetAlphaMultiplier(float alpha);                          // +0x84
	SLOT(0x88) SLOT(0x8c) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT(0xc0) SLOT(0xc4) SLOT(0xc8)
	virtual void SetTextureStage(uint32_t stage);                          // +0xcc
	virtual void SetTextureCoordinates(int source);                        // +0xd0
	SLOT(0xd4) SLOT(0xd8) SLOT(0xdc) SLOT(0xe0) SLOT(0xe4)
	virtual void BindTexture(int texture, uint32_t stage);                 // +0xe8
};
struct sDriverCaps
{
	char pad_0x000[0x17c];
	bool multiTexture;                    // +0x17c
};
struct cGDriverHolder
{
	char pad_0x00[0xc];
	sDriverCaps *caps;                    // +0x0c
};
struct sTextureStage
{
	int texture;
	int coordinateSource;
	char pad_0x08[0x60];
};
struct sMaterialTexture                   // 0x14 bytes
{
	int **texture;
	uint8_t wrapU, wrapV;                 // +0x04
	uint8_t magFilter, minFilter;         // +0x06
	uint8_t environmentMode;              // +0x08
	uint8_t coordinateSource;             // +0x09
	uint8_t flags;                        // +0x0a
	uint8_t pad_0x0b;
	float scale;                          // +0x0c
	int field_0x10;
};
struct SC4Material
{
	int field_0x00;
	uint16_t flags;                       // +0x04
	uint8_t depthFunction;                // +0x06
	uint8_t alphaFunction;                // +0x07
	uint8_t alphaReference;               // +0x08
	uint8_t sourceBlend;                  // +0x09
	uint8_t destinationBlend;             // +0x0a
	uint8_t textureCount;                 // +0x0b
	int field_0x0c;
	sMaterialTexture textures[2];         // +0x10
};
struct sDrawFlags
{
	uint8_t flags;
	char pad_0x01[0xf];
	float opacity;                        // +0x10
};
// two words of packed render state bits
struct sPackedRenderState
{
	sPackedRenderState() : low(0), high(0) {}
	void Set(uint8_t lighting, int depthWrite, int cullFace, uint8_t depthTest, int blend, int textureCount,
		uint8_t alphaTest, int depthFunction, int sourceBlend, int destinationBlend, int alphaFunction,
		float alphaReference, int firstEnvironment, int secondEnvironment);   // 0x007D2B50
	int low, high;
};
extern float gZero;                       // 0x00B4E324
// TODO(layout): only the members used here are named.
class SC4DrawContext
{
public:
	void SetRenderState(SC4Material *material, sDrawFlags *draw);
	void ApplyRenderState(sPackedRenderState *state);                // 0x007D4530
	void SetTexWrapModes(int wrapU, int wrapV, uint32_t stage);      // 0x007D41E0
	char SetTexFiltering(int magFilter, int minFilter, uint32_t stage);   // 0x007D4280
	void SetTexCombiner(void *combiner, uint32_t stage);             // 0x007D3030
	void SetTexEnvMode(int mode, uint32_t stage);                    // 0x007D40B0
	void SetTexTransform4(float *matrix, uint32_t stage);            // 0x007D4340
	void ClearTexTransform(uint32_t stage);                          // 0x007D4420
	char pad_0x000[0x30];
	cIGZGDriver *driver;                  // +0x30
	char pad_0x034[4];
	cGDriverHolder *driverHolder;         // +0x38
	char pad_0x03c[0x84];
	char combiner[0x20];                  // +0xc0
	sTextureStage *stages;                // +0xe0
	char pad_0x0e4[0xb8];
	float field_0x19c;
	float field_0x1a0;
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$007D5310")
void SC4DrawContext::SetRenderState(SC4Material *material, sDrawFlags *draw)
{
	uint8_t drawFlags = draw->flags;
	bool noDepth = (drawFlags >> 4) & 1;
	bool transparent = (drawFlags >> 1) & 1;
	bool alwaysPass = (drawFlags >> 5) & 1;
	float alphaReference = material->alphaReference * (1.0 / 255.0);
	float opacity = draw->opacity;
	if (drawFlags & 8)
	{
		driver->SetColorMultiplier(opacity, opacity, opacity);
		transparent = false;
	}
	else if (transparent && opacity < 1.0f)
	{
		alphaReference = opacity * alphaReference;
		driver->SetAlphaMultiplier(opacity);
	}
	uint32_t flags = material->flags;
	sPackedRenderState state;
	int secondEnvironment, firstEnvironment;
	if (material->textureCount < 2)
		secondEnvironment = -1;
	else
		secondEnvironment = material->textures[1].environmentMode;
	if (material->textureCount < 1)
		firstEnvironment = -1;
	else
		firstEnvironment = material->textures[0].environmentMode;
	int sourceBlend, destinationBlend;
	if (transparent)
	{
		destinationBlend = 5;
		sourceBlend = 4;
	}
	else
	{
		destinationBlend = material->destinationBlend;
		sourceBlend = material->sourceBlend;
	}
	int depthFunction, blend, depthTest, depthWrite;
	if (alwaysPass)
		depthFunction = 4;
	else
		depthFunction = material->depthFunction;
	if (transparent)
		blend = 1;
	else
		blend = (flags >> 4) & 1;
	if (noDepth)
		depthTest = 0;
	else if (alwaysPass)
		depthTest = 1;
	else
		depthTest = (flags >> 1) & 1;
	if (noDepth || alwaysPass)
		depthWrite = 0;
	else
		depthWrite = (flags >> 7) & 1;
	state.Set((flags >> 8) & 1, depthWrite, depthTest, static_cast<uint8_t>(flags) & 1, blend, material->textureCount,
		(flags >> 3) & 1, depthFunction, sourceBlend, destinationBlend, material->alphaFunction, alphaReference,
		firstEnvironment, secondEnvironment);
	ApplyRenderState(&state);
	if (flags & 0x20)
	{
		for (uint32_t i = 0; i < material->textureCount; i++)
		{
			int texture = **material->textures[i].texture;
			if (i == 0 || driverHolder->caps->multiTexture)
				driver->BindTexture(texture, i);
			stages[i].texture = texture;
			int coordinateSource = material->textures[i].coordinateSource;
			if ((i == 0 || driverHolder->caps->multiTexture) && stages[i].coordinateSource != coordinateSource)
			{
				driver->SetTextureStage(i);
				driver->SetTextureCoordinates(coordinateSource);
			}
			stages[i].coordinateSource = coordinateSource;
			SetTexWrapModes(material->textures[i].wrapU, material->textures[i].wrapV, i);
			SetTexFiltering(material->textures[i].magFilter, material->textures[i].minFilter, i);
			if (material->textures[i].environmentMode == 4)
				SetTexCombiner(combiner, i);
			SetTexEnvMode(material->textures[i].environmentMode, i);
			if (material->textures[i].flags & 1)
			{
				float scale = 1.0f / material->textures[i].scale;
				float matrix[16] =
				{
					scale, gZero, gZero, gZero,
					gZero, -scale, gZero, gZero,
					gZero, gZero, gZero, gZero,
					-(scale * field_0x19c), scale * field_0x1a0, gZero, gZero
				};
				SetTexTransform4(matrix, i);
			}
			else
				ClearTexTransform(i);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
