// cSTEVolcanoLava_0075E820::cSTEVolcanoLava_0075E820 (0075E820). Map entry layouts from UpdateSteamEffects (0075EBD0) and TickDecals (0075EA60).
#include <map>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"

class cRZRandom_0075E820
{
public:
	cRZRandom_0075E820(uint32_t seed = 0xFFFFFFFF);   // 0x00913A5C

private:
	uint32_t mIntegerSeed;
	uint32_t mDoubleSeed;
	int mbHasSavedGaussianNoise;
	double mSavedGaussianNoise;
};

struct cCellRect_0075E820
{
	cCellRect_0075E820() : left(0), top(0), right(0), bottom(0) {}

	int left, top, right, bottom;
};

// Visits the cells of a rectangle in random order; layout from 0x0049C820, 0x0049CB10 and 0x0049D1C0.
class cRandomCellIterator_0075E820
{
public:
	cRandomCellIterator_0075E820()
		: mState_0075E820(1), mbUseStep_0075E820(true), mbRectChanged_0075E820(true), mCellCount_0075E820(0), mIndex_0075E820(0), mCurrent_0075E820(0), mStep_0075E820(1)
	{
	}

private:
	uint8_t mState_0075E820;                 // 2 = finished
	bool mbUseStep_0075E820;                 // too many cells for the list
	bool mbRectChanged_0075E820;
	cCellRect_0075E820 mRect;                // +0x04
	int mCellCount_0075E820;                 // +0x14
	std::vector<uint16_t> mCells;   // +0x18
	int mIndex_0075E820;                     // +0x24
	int mCurrent_0075E820;                   // +0x28
	int mStep_0075E820;                      // +0x2C
};

class cISTETerrain_0075E820;
class cIGZTexture_0075E820;

class cISTEEffect_0075E820 : public cIGZUnknown
{
public:
	virtual bool Update_0075E820(uint32_t time) = 0;
	virtual bool vfn_0x10_0075E820(int, int, int, int) = 0;
};

class cIGZMessageTarget2_0075E820 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

struct tSurfacePoint_0075E820;

struct tLavaVertex_0075E820
{
	float x, y, z;
	uint8_t color[4];
	float u, v;
};

class cSTEVolcanoLava_0075E820 : public cISTEEffect_0075E820, public cRZUnknown, public cIGZMessageTarget2_0075E820
{
public:
	struct tDecalInfo_0075E820
	{
		cIGZUnknown *mDecal;
		uint32_t mTime;
	};
	struct tSteamInfo_0075E820
	{
		int mVertex;
		cIGZUnknown *mEffect;
	};

	cSTEVolcanoLava_0075E820();
	virtual ~cSTEVolcanoLava_0075E820();

	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Update_0075E820(uint32_t time);
	virtual bool vfn_0x10_0075E820(int, int, int, int);
	virtual bool DoMessage(void *message);

private:
	bool mbInitialized_0075E820;             // +0x10
	bool field_0x11_0075E820;
	bool field_0x12_0075E820;
	cISTETerrain_0075E820 *mTerrain_0075E820;         // +0x14
	cIGZUnknown *field_0x18_0075E820;
	float field_0x1c;
	int mCellCountX, mCellCountZ;   // +0x20
	int field_0x28, field_0x2c, field_0x30, field_0x34, field_0x38, field_0x3c, field_0x40;
	tSurfacePoint_0075E820 *mSurfacePoints_0075E820;  // +0x44
	uint8_t *field_0x48_0075E820;
	uint8_t pad_0x4c[0x40];
	int field_0x8c_0075E820;
	float field_0x90, field_0x94;
	cRZRandom_0075E820 mRandom;              // +0x98
	tLavaVertex_0075E820 mSideVertices[4];   // +0xb0
	float field_0x110_0075E820, field_0x114_0075E820;
	std::map<int, tSteamInfo_0075E820> mSteamEffects;   // +0x118
	std::map<int, tDecalInfo_0075E820> mDecals;         // +0x124
	int field_0x130, field_0x134_0075E820, field_0x138_0075E820;
	cIGZUnknown *field_0x13c_0075E820;
	cRandomCellIterator_0075E820 mBurnCells; // +0x140
	int mBurnRadius_0075E820;                // +0x170
	int field_0x174_0075E820;
};

#pragma code_seg(".text$0075E820")
cSTEVolcanoLava_0075E820::cSTEVolcanoLava_0075E820()
	: mbInitialized_0075E820(false), field_0x11_0075E820(false), field_0x12_0075E820(false), mTerrain_0075E820(0), field_0x18_0075E820(0),
	  mSurfacePoints_0075E820(0), field_0x48_0075E820(0), field_0x8c_0075E820(0), field_0x110_0075E820(5e-6f), field_0x114_0075E820(0.0f),
	  field_0x134_0075E820(0), field_0x138_0075E820(0), field_0x13c_0075E820(0), mBurnRadius_0075E820(7), field_0x174_0075E820(100)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
