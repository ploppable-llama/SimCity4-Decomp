// cSTEVolcanoLava::cSTEVolcanoLava (0075E820). Map entry layouts from UpdateSteamEffects (0075EBD0) and TickDecals (0075EA60).
#include <map>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"

class cRZRandom
{
public:
	cRZRandom(uint32_t seed = 0xFFFFFFFF);   // 0x00913A5C

private:
	uint32_t mIntegerSeed;
	uint32_t mDoubleSeed;
	int mbHasSavedGaussianNoise;
	double mSavedGaussianNoise;
};

struct cCellRect
{
	cCellRect() : left(0), top(0), right(0), bottom(0) {}

	int left, top, right, bottom;
};

// Visits the cells of a rectangle in random order; layout from 0x0049C820, 0x0049CB10 and 0x0049D1C0.
class cRandomCellIterator
{
public:
	cRandomCellIterator()
		: mState(1), mbUseStep(true), mbRectChanged(true), mCellCount(0), mIndex(0), mCurrent(0), mStep(1)
	{
	}

private:
	uint8_t mState;                 // 2 = finished
	bool mbUseStep;                 // too many cells for the list
	bool mbRectChanged;
	cCellRect mRect;                // +0x04
	int mCellCount;                 // +0x14
	std::vector<uint16_t> mCells;   // +0x18
	int mIndex;                     // +0x24
	int mCurrent;                   // +0x28
	int mStep;                      // +0x2C
};

class cISTETerrain;
class cIGZTexture;

class cISTEEffect : public cIGZUnknown
{
public:
	virtual bool Update(uint32_t time) = 0;
	virtual bool vfn_0x10(int, int, int, int) = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

struct tSurfacePoint;

struct tLavaVertex
{
	float x, y, z;
	uint8_t color[4];
	float u, v;
};

class cSTEVolcanoLava : public cISTEEffect, public cRZUnknown, public cIGZMessageTarget2
{
public:
	struct tDecalInfo
	{
		cIGZUnknown *mDecal;
		uint32_t mTime;
	};
	struct tSteamInfo
	{
		int mVertex;
		cIGZUnknown *mEffect;
	};

	cSTEVolcanoLava();
	virtual ~cSTEVolcanoLava();

	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Update(uint32_t time);
	virtual bool vfn_0x10(int, int, int, int);
	virtual bool DoMessage(void *message);

private:
	bool mbInitialized;             // +0x10
	bool field_0x11;
	bool field_0x12;
	cISTETerrain *mTerrain;         // +0x14
	cIGZUnknown *field_0x18;
	float field_0x1c;
	int mCellCountX, mCellCountZ;   // +0x20
	int field_0x28, field_0x2c, field_0x30, field_0x34, field_0x38, field_0x3c, field_0x40;
	tSurfacePoint *mSurfacePoints;  // +0x44
	uint8_t *field_0x48;
	uint8_t pad_0x4c[0x40];
	int field_0x8c;
	float field_0x90, field_0x94;
	cRZRandom mRandom;              // +0x98
	tLavaVertex mSideVertices[4];   // +0xb0
	float field_0x110, field_0x114;
	std::map<int, tSteamInfo> mSteamEffects;   // +0x118
	std::map<int, tDecalInfo> mDecals;         // +0x124
	int field_0x130, field_0x134, field_0x138;
	cIGZUnknown *field_0x13c;
	cRandomCellIterator mBurnCells; // +0x140
	int mBurnRadius;                // +0x170
	int field_0x174;
};

#pragma code_seg(".text$0075E820")
cSTEVolcanoLava::cSTEVolcanoLava()
	: mbInitialized(false), field_0x11(false), field_0x12(false), mTerrain(0), field_0x18(0),
	  mSurfacePoints(0), field_0x48(0), field_0x8c(0), field_0x110(5e-6f), field_0x114(0.0f),
	  field_0x134(0), field_0x138(0), field_0x13c(0), mBurnRadius(7), field_0x174(100)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
