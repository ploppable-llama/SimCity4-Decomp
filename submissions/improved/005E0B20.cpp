//@@block 005E0B20
// the original calls the two-argument range constructor (0x5E0550)
#define _STLP_NEEDS_EXTRA_TEMPLATE_CONSTRUCTORS 1
#include <vector>
#include "gzcom.h"

class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t upper);
};
extern cRZRandom gRandom_005E0B20;   // 0xB23078

int GetFrameCountInLotBaseTexture(uint32_t iid);   // 0x5E08F0

// cISC4LotBaseTextureOccupant::LotBaseTextureSpecification (16 bytes)
struct LotBaseTextureSpecification {
	uint32_t textureIID;
	unsigned char x, z;
	unsigned char b6, b7, b8, b9, ba, bb, bc;
	unsigned char frame;      // +0xD, 0xFF: pick one at random
	unsigned char be, bf;
};

// the original calls the random-access __copy out of line (0x7257C0, shared by
// the 16-byte element vectors) from erase(): declare that instance here
namespace _STL {
template <> LotBaseTextureSpecification *
__copy<LotBaseTextureSpecification *, LotBaseTextureSpecification *, ptrdiff_t>(
	LotBaseTextureSpecification *first, LotBaseTextureSpecification *last,
	LotBaseTextureSpecification *result, const random_access_iterator_tag &, ptrdiff_t *);
}

class cISC4Occupant_5E0B20;
class cIModelSource_5E0B20 {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void *GetModelFor(cISC4Occupant_5E0B20 *occupant);
};
class cIModelSourceHolder_5E0B20 {
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool GetModelSource(cIModelSource_5E0B20 **out);   // +0x48
};
extern cIModelSourceHolder_5E0B20 *DAT_00b43dc4;

class cISC4LotBaseTextureOccupant_5E0B20 {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void *AsOccupant();
	virtual uint32_t GetUsage();
	virtual void SetUsage(uint32_t);
	virtual int GetCellCoverage(void *, void *);
	virtual bool IsCellCovered(int, int, int);
	virtual void SetTextureSpecification(const LotBaseTextureSpecification *specs, uint32_t count, bool b);
	virtual void UpdateVertexAltitudes(int, int, int);
	virtual bool LoadModels(void *source);    // +0x28
	virtual void UnloadModels();              // +0x2c
};
class cISC4Occupant_5E0B20 {
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
};

class cSC4LotBaseTextureOccupant : public cISC4LotBaseTextureOccupant_5E0B20, public cISC4Occupant_5E0B20
{
public:
	virtual void SetTextureSpecification(const LotBaseTextureSpecification *specs, uint32_t count, bool b);
	void UpdateTextures(bool b);              // 0x5DF640
	void UpdateFlags(bool b);                 // 0x5DF370

	char pad_0x08[0x4c];
	std::vector<LotBaseTextureSpecification> mSpecs;   // +0x54
};

#pragma code_seg(".text$005E0B20")
void cSC4LotBaseTextureOccupant::SetTextureSpecification(const LotBaseTextureSpecification *specs, uint32_t count, bool b)
{
	uint32_t oldCount = mSpecs.size();
	if (count == 0)
		return;

	std::vector<LotBaseTextureSpecification> newSpecs(specs, specs + count);
	uint32_t i;
	for (i = 0; i < count; i++) {
		LotBaseTextureSpecification &spec = newSpecs[i];
		if (spec.frame == 0xff) {
			int frames = GetFrameCountInLotBaseTexture(spec.textureIID);
			if (frames > 1)
				spec.frame = (unsigned char)gRandom_005E0B20.RandomUint32Uniform(frames);
			else
				spec.frame = 0;
		}
	}

	if (oldCount == 0) {
		for (i = 0; i < count; i++)
			mSpecs.push_back(newSpecs[i]);
	}
	else {
		bool same = count == oldCount;
		if (same) {
			{
				std::vector<bool> used(count, false);
				for (i = 0; i < count; i++) {
					if (!same)
						break;
					const LotBaseTextureSpecification &spec = newSpecs[i];
					uint32_t x = spec.x;
					uint32_t z = spec.z;
					uint32_t j;
					for (j = 0; j < oldCount; j++) {
						if (!used[j]) {
							LotBaseTextureSpecification &cur = mSpecs[j];
							if (cur.x == x && cur.z == z) {
								cur = newSpecs[i];
								used[j] = true;
								break;
							}
						}
					}
					if (j == oldCount)
						same = false;
				}
			}
			if (same) {
				UpdateTextures(true);
				goto done;
			}
		}
		UnloadModels();
		mSpecs.clear();
		for (i = 0; i < count; i++)
			mSpecs.push_back(newSpecs[i]);
		{
			cIModelSource_5E0B20 *source = 0;
			DAT_00b43dc4->GetModelSource(&source);
			if (source) {
				LoadModels(source->GetModelFor(static_cast<cISC4Occupant_5E0B20 *>(this)));
				source->Release();
			}
		}
	}
done:
	UpdateFlags(b);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005E0B20
