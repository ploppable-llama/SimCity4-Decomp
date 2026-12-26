#include <hash_map>
#include <vector>
typedef unsigned char uint8_t;

#define VFN4_004B44F0(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

// the path a network occupant offers towards one side
struct tSidePath_004B44F0
{
	std::vector<int> points;
	short width;                                          // +0x0c
};
struct tSidePaths_004B44F0 { tSidePath_004B44F0 sides[4]; };

class cISC4NetworkOccupant_004B44F0
{
public:
	VFN4_004B44F0(0x0) VFN4_004B44F0(0x1) VFN4_004B44F0(0x2) VFN4_004B44F0(0x3) VFN4_004B44F0(0x4) VFN4_004B44F0(0x5) VFN4_004B44F0(0x6) VFN4_004B44F0(0x7) VFN4_004B44F0(0x8)
	virtual void vfn_0x90_004B44F0(); virtual void vfn_0x94_004B44F0();
	virtual bool GetPath(int networkType, uint8_t side, tSidePath_004B44F0 *path);   // +0x98
};
class cISC4Occupant_004B44F0
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void vfn_0x0c_004B44F0();
	VFN4_004B44F0(0x1) VFN4_004B44F0(0x2) VFN4_004B44F0(0x3) VFN4_004B44F0(0x4) VFN4_004B44F0(0x5) VFN4_004B44F0(0x6) VFN4_004B44F0(0x7) VFN4_004B44F0(0x8) VFN4_004B44F0(0x9) VFN4_004B44F0(0xa) VFN4_004B44F0(0xb)
	virtual void vfn_0xc0_004B44F0();
	virtual cISC4NetworkOccupant_004B44F0 *AsNetworkOccupant();    // +0xc4
};
struct cOccupantHash_004B44F0
{
	size_t operator()(cISC4Occupant_004B44F0 *occupant) const { return reinterpret_cast<size_t>(occupant); }
};
typedef std::hash_map<cISC4Occupant_004B44F0 *, tSidePaths_004B44F0, cOccupantHash_004B44F0> OccupantPathMap_004B44F0;

class cPathOwner_004B44F0_004B44F0
{
public:
	void AddOccupant(cISC4Occupant_004B44F0 *occupant);
private:
	char pad_0x00[0x40];
	OccupantPathMap_004B44F0 mPaths;                               // +0x40
};

#pragma code_seg(".text$004B44F0")
// (re)reads the four side paths of an occupant and keeps them when there is at least one
void cPathOwner_004B44F0_004B44F0::AddOccupant(cISC4Occupant_004B44F0 *occupant)
{
	if (!occupant)
		return;
	occupant->AddRef();
	cISC4NetworkOccupant_004B44F0 *network = occupant->AsNetworkOccupant();
	if (!network)
	{
		occupant->Release();
		return;
	}

	{
		// block scope: the side counter and the insert result reuse this iterator's slot
		OccupantPathMap_004B44F0::iterator it = mPaths.find(occupant);
		if (it != mPaths.end())
		{
			mPaths.erase(occupant);
			occupant->Release();
		}
	}
	{
		tSidePaths_004B44F0 paths;
		bool empty = true;
		for (uint8_t side = 0; side < 4; ++side)
		{
			tSidePath_004B44F0 *path = &paths.sides[side];
			if (network->GetPath(3, side, path) || network->GetPath(7, side, path))
			{
				path->width = 0;
				empty = false;
			}
		}
		if (!empty)
		{
			if (mPaths.insert(OccupantPathMap_004B44F0::value_type(occupant, paths)).second)
				occupant->AddRef();
		}
	}
	occupant->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
