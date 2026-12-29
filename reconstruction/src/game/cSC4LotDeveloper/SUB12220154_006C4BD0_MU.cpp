typedef unsigned int uint32_t;
struct cS3DVector3_006C4BD0 { float x, y, z; };
class cRZRandom_006C4BD0
{
public:
	uint32_t RandomUint32Uniform(uint32_t limit);   // 0x9136B1
	double RandomDoubleRangeGaussian(double low, double high);   // 0x91381F
	uint32_t state[2];   // TODO(layout): size not known here
};
extern cRZRandom_006C4BD0 gRandom_006C4BD0;   // 0xB49AF0
struct cISC4Occupant_006C4BD0
{
	virtual void vfn_0x00_006C4BD0(); virtual void vfn_0x04_006C4BD0(); virtual void vfn_0x08_006C4BD0();
	virtual bool Init();   // +0x0c
	virtual void vfn_0x10_006C4BD0(); virtual void vfn_0x14_006C4BD0(); virtual void vfn_0x18_006C4BD0(); virtual void vfn_0x1c_006C4BD0(); virtual void vfn_0x20_006C4BD0();
	virtual void SetPosition(const cS3DVector3_006C4BD0 &position);   // +0x24
	virtual void GetBoundingBox(cS3DVector3_006C4BD0 *low, cS3DVector3_006C4BD0 *high);   // +0x28
	virtual void vfn_0x2c_006C4BD0(); virtual void vfn_0x30_006C4BD0(); virtual void vfn_0x34_006C4BD0(); virtual void vfn_0x38_006C4BD0(); virtual void vfn_0x3c_006C4BD0(); virtual void vfn_0x40_006C4BD0(); virtual void vfn_0x44_006C4BD0(); virtual void vfn_0x48_006C4BD0(); virtual void vfn_0x4c_006C4BD0(); virtual void vfn_0x50_006C4BD0(); virtual void vfn_0x54_006C4BD0(); virtual void vfn_0x58_006C4BD0(); virtual void vfn_0x5c_006C4BD0(); virtual void vfn_0x60_006C4BD0(); virtual void vfn_0x64_006C4BD0(); virtual void vfn_0x68_006C4BD0(); virtual void vfn_0x6c_006C4BD0(); virtual void vfn_0x70_006C4BD0();
	virtual void SetFlag(uint32_t flag);   // +0x74
};
struct cISC4PropOccupant_006C4BD0
{
	virtual void vfn_0x00_006C4BD0(); virtual void vfn_0x04_006C4BD0();
	virtual void Release();   // +0x08
	virtual cISC4Occupant_006C4BD0 *AsOccupant();   // +0x0c
	virtual void vfn_0x10_006C4BD0(); virtual void vfn_0x14_006C4BD0(); virtual void vfn_0x18_006C4BD0(); virtual void vfn_0x1c_006C4BD0(); virtual void vfn_0x20_006C4BD0(); virtual void vfn_0x24_006C4BD0();
	virtual void SetOrientation(int orientation);   // +0x28
};
struct cISC4PropManager_006C4BD0
{
	virtual void vfn_0x00_006C4BD0(); virtual void vfn_0x04_006C4BD0(); virtual void vfn_0x08_006C4BD0(); virtual void vfn_0x0c_006C4BD0(); virtual void vfn_0x10_006C4BD0(); virtual void vfn_0x14_006C4BD0(); virtual void vfn_0x18_006C4BD0(); virtual void vfn_0x1c_006C4BD0(); virtual void vfn_0x20_006C4BD0(); virtual void vfn_0x24_006C4BD0(); virtual void vfn_0x28_006C4BD0(); virtual void vfn_0x2c_006C4BD0(); virtual void vfn_0x30_006C4BD0(); virtual void vfn_0x34_006C4BD0(); virtual void vfn_0x38_006C4BD0();
	virtual bool CreateProp(uint32_t type, cISC4PropOccupant_006C4BD0 **out);   // +0x3c
	virtual void vfn_0x40_006C4BD0(); virtual void vfn_0x44_006C4BD0(); virtual void vfn_0x48_006C4BD0(); virtual void vfn_0x4c_006C4BD0(); virtual void vfn_0x50_006C4BD0(); virtual void vfn_0x54_006C4BD0(); virtual void vfn_0x58_006C4BD0(); virtual void vfn_0x5c_006C4BD0(); virtual void vfn_0x60_006C4BD0();
	virtual bool AddLotProp(void *lot, cISC4Occupant_006C4BD0 *occupant);   // +0x64
};
extern cISC4PropManager_006C4BD0 *gPropManager_006C4BD0;   // 0xB43D10
extern const uint32_t gLargeRubbleTypes_006C4BD0[6];     // 0xAB1AD4
extern const uint32_t gRubbleTypesB_006C4BD0[2];         // 0xAB1AEC
extern const uint32_t gCornerTypesB_006C4BD0[8];         // 0xAB1AF4
extern const int gCornerUsesHighZ_006C4BD0[4];           // 0xAB1B44
extern const int gCornerUsesHighX_006C4BD0[4];           // 0xAB1B54
inline cISC4PropManager_006C4BD0 *PropManager_006C4BD0() { return gPropManager_006C4BD0; }
#pragma code_seg(".text$006C4BD0")
void __stdcall AddLotRubbleProps_006C4BD0(void *lot, const cS3DVector3_006C4BD0 &low, const cS3DVector3_006C4BD0 &high, bool flag)
{
	float width = high.x - low.x;
	float depth = high.z - low.z;
	float area = depth * width;
	cS3DVector3_006C4BD0 position;
	position.y = low.y;
	bool narrow = width < 10.0f || depth < 10.0f;
	bool large = width > 12.0f && depth > 12.0f;
	int extraCount = (int)(area * 0.0078125);
	for (int i = 0; i < extraCount + 4; i++)
	{
		int orientation;
		uint32_t type;
		if (i < 4)
		{
			if (narrow || !gRandom_006C4BD0.RandomUint32Uniform(2))
				continue;
			uint32_t pick = 0;
			if (large)
				pick = gRandom_006C4BD0.RandomUint32Uniform(flag ? 2 : 6);
			orientation = i;
			if (pick == 0)
				orientation = (i + 2) % 4;
			if (flag)
				type = gCornerTypesB_006C4BD0[pick];
			else
				type = gLargeRubbleTypes_006C4BD0[pick];
			if (gCornerUsesHighX_006C4BD0[i])
				position.x = high.x;
			else
				position.x = low.x;
			if (gCornerUsesHighZ_006C4BD0[i])
				position.z = high.z;
			else
				position.z = low.z;
		}
		else
		{
			orientation = gRandom_006C4BD0.RandomUint32Uniform(4);
			if (flag)
				type = gRubbleTypesB_006C4BD0[gRandom_006C4BD0.RandomUint32Uniform(2)];
			else
				type = gLargeRubbleTypes_006C4BD0[gRandom_006C4BD0.RandomUint32Uniform(6)];
			position.x = (float)gRandom_006C4BD0.RandomDoubleRangeGaussian(low.x, high.x);
			position.z = (float)gRandom_006C4BD0.RandomDoubleRangeGaussian(low.z, high.z);
		}
		if (type)
		{
			cISC4PropOccupant_006C4BD0 *prop;
			if (PropManager_006C4BD0()->CreateProp(type, &prop))
			{
				if (prop->AsOccupant()->Init())
				{
					prop->AsOccupant()->SetFlag(0x40);
					prop->SetOrientation(orientation);
					prop->AsOccupant()->SetPosition(position);
					cS3DVector3_006C4BD0 boundsLow, boundsHigh;
					prop->AsOccupant()->GetBoundingBox(&boundsLow, &boundsHigh);
					if (boundsLow.x < low.x)
						position.x += low.x - boundsLow.x;
					else if (boundsHigh.x > high.x)
						position.x += high.x - boundsHigh.x;
					if (boundsLow.z < low.z)
						position.z += low.z - boundsLow.z;
					else if (boundsHigh.z > high.z)
						position.z += high.z - boundsHigh.z;
					prop->AsOccupant()->SetPosition(position);
					PropManager_006C4BD0()->AddLotProp(lot, prop->AsOccupant());
				}
				prop->Release();
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
