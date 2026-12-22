typedef unsigned int uint32_t;
struct cS3DVector3 { float x, y, z; };
class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t limit);   // 0x9136B1
	double RandomDoubleRangeGaussian(double low, double high);   // 0x91381F
	uint32_t state[2];   // TODO(layout): size not known here
};
extern cRZRandom gRandom;   // 0xB49AF0
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool IsValid();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetPosition(const cS3DVector3 &position);   // +0x24
	virtual void GetBounds(cS3DVector3 *low, cS3DVector3 *high);   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void SetFlag(uint32_t flag);   // +0x74
};
struct cISC4PropOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();   // +0x08
	virtual cISC4Occupant *AsOccupant();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetOrientation(int orientation);   // +0x28
};
struct cISC4PropManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool CreateProp(uint32_t type, cISC4PropOccupant **out);   // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual bool AddLotProp(void *lot, cISC4Occupant *occupant);   // +0x64
};
extern cISC4PropManager *gPropManager;   // 0xB43D10
extern const uint32_t gLargeRubbleTypes[6];     // 0xAB1AD4
extern const uint32_t gRubbleTypesB[2];         // 0xAB1AEC
extern const uint32_t gCornerTypesB[8];         // 0xAB1AF4
extern const int gCornerUsesHighZ[4];           // 0xAB1B44
extern const int gCornerUsesHighX[4];           // 0xAB1B54
inline cISC4PropManager *PropManager() { return gPropManager; }
#pragma code_seg(".text$006C4BD0")
void __stdcall AddLotRubbleProps(void *lot, const cS3DVector3 &low, const cS3DVector3 &high, bool flag)
{
	float width = high.x - low.x;
	float depth = high.z - low.z;
	float area = depth * width;
	cS3DVector3 position;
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
			if (narrow || !gRandom.RandomUint32Uniform(2))
				continue;
			uint32_t pick = 0;
			if (large)
				pick = gRandom.RandomUint32Uniform(flag ? 2 : 6);
			orientation = i;
			if (pick == 0)
				orientation = (i + 2) % 4;
			if (flag)
				type = gCornerTypesB[pick];
			else
				type = gLargeRubbleTypes[pick];
			if (gCornerUsesHighX[i])
				position.x = high.x;
			else
				position.x = low.x;
			if (gCornerUsesHighZ[i])
				position.z = high.z;
			else
				position.z = low.z;
		}
		else
		{
			orientation = gRandom.RandomUint32Uniform(4);
			if (flag)
				type = gRubbleTypesB[gRandom.RandomUint32Uniform(2)];
			else
				type = gLargeRubbleTypes[gRandom.RandomUint32Uniform(6)];
			position.x = (float)gRandom.RandomDoubleRangeGaussian(low.x, high.x);
			position.z = (float)gRandom.RandomDoubleRangeGaussian(low.z, high.z);
		}
		if (type)
		{
			cISC4PropOccupant *prop;
			if (PropManager()->CreateProp(type, &prop))
			{
				if (prop->AsOccupant()->IsValid())
				{
					prop->AsOccupant()->SetFlag(0x40);
					prop->SetOrientation(orientation);
					prop->AsOccupant()->SetPosition(position);
					cS3DVector3 boundsLow, boundsHigh;
					prop->AsOccupant()->GetBounds(&boundsLow, &boundsHigh);
					if (boundsLow.x < low.x)
						position.x += low.x - boundsLow.x;
					else if (boundsHigh.x > high.x)
						position.x += high.x - boundsHigh.x;
					if (boundsLow.z < low.z)
						position.z += low.z - boundsLow.z;
					else if (boundsHigh.z > high.z)
						position.z += high.z - boundsHigh.z;
					prop->AsOccupant()->SetPosition(position);
					PropManager()->AddLotProp(lot, prop->AsOccupant());
				}
				prop->Release();
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
