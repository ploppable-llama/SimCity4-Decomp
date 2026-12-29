#include "gzcom.h"
#define SLOT_007D5310(n) virtual void vfn_##n();
#define SLOT4_007D5310(n) SLOT_007D5310(n##0) SLOT_007D5310(n##4) SLOT_007D5310(n##8) SLOT_007D5310(n##c)
class cIGZGDriver
{
public:
	SLOT4_007D5310(0x0) SLOT4_007D5310(0x1) SLOT4_007D5310(0x2) SLOT4_007D5310(0x3) SLOT4_007D5310(0x4) SLOT4_007D5310(0x5) SLOT4_007D5310(0x6) SLOT4_007D5310(0x7)
	virtual void ColorMultiplier(float red, float green, float blue);   // +0x80
	virtual void AlphaMultiplier(float alpha);                          // +0x84
	SLOT_007D5310(0x88) SLOT_007D5310(0x8c) SLOT4_007D5310(0x9) SLOT4_007D5310(0xa) SLOT4_007D5310(0xb) SLOT_007D5310(0xc0) SLOT_007D5310(0xc4) SLOT_007D5310(0xc8)
	virtual void TexStage(uint32_t stage);                          // +0xcc
	virtual void TexStageCoord(int source);                        // +0xd0
	SLOT_007D5310(0xd4) SLOT_007D5310(0xd8) SLOT_007D5310(0xdc) SLOT_007D5310(0xe0) SLOT_007D5310(0xe4)
	virtual void SetTexture(int texture, uint32_t stage);                 // +0xe8
};
struct sDriverCaps_007D5310
{
	char pad_0x000[0x17c];
	bool multiTexture;                    // +0x17c
};
struct cGDriverHolder_007D5310
{
	char pad_0x00[0xc];
	sDriverCaps_007D5310 *caps;                    // +0x0c
};
struct sTextureStage_007D5310
{
	int texture;
	int coordinateSource;
	char pad_0x08[0x60];
};
struct sMaterialTexture_007D5310                   // 0x14 bytes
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
struct SC4Material_007D5310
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
	sMaterialTexture_007D5310 textures[2];         // +0x10
};
struct sDrawFlags_007D5310
{
	uint8_t flags;
	char pad_0x01[0xf];
	float opacity;                        // +0x10
};
// two words of packed render state bits
struct sPackedRenderState_007D5310
{
	sPackedRenderState_007D5310() : low(0), high(0) {}
	void Set(uint8_t lighting, int depthWrite, int cullFace, uint8_t depthTest, int blend, int textureCount,
		uint8_t alphaTest, int depthFunction, int sourceBlend, int destinationBlend, int alphaFunction,
		float alphaReference, int firstEnvironment, int secondEnvironment);   // 0x007D2B50
	int low, high;
};
extern float gZero_007D5310;                       // 0x00B4E324
// TODO(layout): only the members used here are named.
class SC4DrawContext_007D5310
{
public:
	void SetRenderState(SC4Material_007D5310 *material, sDrawFlags_007D5310 *draw);
	void ApplyRenderState_007D5310(sPackedRenderState_007D5310 *state);                // 0x007D4530
	void SetTexWrapModes_007D5310(int wrapU, int wrapV, uint32_t stage);      // 0x007D41E0
	char SetTexFiltering_007D5310(int magFilter, int minFilter, uint32_t stage);   // 0x007D4280
	void SetTexCombiner_007D5310(void *combiner, uint32_t stage);             // 0x007D3030
	void SetTexEnvMode_007D5310(int mode, uint32_t stage);                    // 0x007D40B0
	void SetTexTransform4_007D5310(float *matrix, uint32_t stage);            // 0x007D4340
	void ClearTexTransform_007D5310(uint32_t stage);                          // 0x007D4420
	char pad_0x000[0x30];
	cIGZGDriver *driver;                  // +0x30
	char pad_0x034[4];
	cGDriverHolder_007D5310 *driverHolder;         // +0x38
	char pad_0x03c[0x84];
	char combiner[0x20];                  // +0xc0
	sTextureStage_007D5310 *stages;                // +0xe0
	char pad_0x0e4[0xb8];
	float field_0x19c;
	float field_0x1a0;
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$007D5310")
void SC4DrawContext_007D5310::SetRenderState(SC4Material_007D5310 *material, sDrawFlags_007D5310 *draw)
{
	uint8_t drawFlags = draw->flags;
	bool noDepth = (drawFlags >> 4) & 1;
	bool transparent = (drawFlags >> 1) & 1;
	bool alwaysPass = (drawFlags >> 5) & 1;
	float alphaReference = material->alphaReference * (1.0 / 255.0);
	float opacity = draw->opacity;
	if (drawFlags & 8)
	{
		driver->ColorMultiplier(opacity, opacity, opacity);
		transparent = false;
	}
	else if (transparent && opacity < 1.0f)
	{
		alphaReference = opacity * alphaReference;
		driver->AlphaMultiplier(opacity);
	}
	uint32_t flags = material->flags;
	sPackedRenderState_007D5310 state;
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
	ApplyRenderState_007D5310(&state);
	if (flags & 0x20)
	{
		for (uint32_t i = 0; i < material->textureCount; i++)
		{
			int texture = **material->textures[i].texture;
			if (i == 0 || driverHolder->caps->multiTexture)
				driver->SetTexture(texture, i);
			stages[i].texture = texture;
			int coordinateSource = material->textures[i].coordinateSource;
			if ((i == 0 || driverHolder->caps->multiTexture) && stages[i].coordinateSource != coordinateSource)
			{
				driver->TexStage(i);
				driver->TexStageCoord(coordinateSource);
			}
			stages[i].coordinateSource = coordinateSource;
			SetTexWrapModes_007D5310(material->textures[i].wrapU, material->textures[i].wrapV, i);
			SetTexFiltering_007D5310(material->textures[i].magFilter, material->textures[i].minFilter, i);
			if (material->textures[i].environmentMode == 4)
				SetTexCombiner_007D5310(combiner, i);
			SetTexEnvMode_007D5310(material->textures[i].environmentMode, i);
			if (material->textures[i].flags & 1)
			{
				float scale = 1.0f / material->textures[i].scale;
				float matrix[16] =
				{
					scale, gZero_007D5310, gZero_007D5310, gZero_007D5310,
					gZero_007D5310, -scale, gZero_007D5310, gZero_007D5310,
					gZero_007D5310, gZero_007D5310, gZero_007D5310, gZero_007D5310,
					-(scale * field_0x19c), scale * field_0x1a0, gZero_007D5310, gZero_007D5310
				};
				SetTexTransform4_007D5310(matrix, i);
			}
			else
				ClearTexTransform_007D5310(i);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
