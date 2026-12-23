#include <hash_map>
#include <vector>
typedef unsigned char uint8_t;

#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

// the path a network occupant offers towards one side
struct tSidePath
{
	std::vector<int> points;
	short width;                                          // +0x0c
};
struct tSidePaths { tSidePath sides[4]; };

class cISC4NetworkOccupant
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8)
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual bool GetPath(int networkType, uint8_t side, tSidePath *path);   // +0x98
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void vfn_0x0c();
	VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8) VFN4(0x9) VFN4(0xa) VFN4(0xb)
	virtual void vfn_0xc0();
	virtual cISC4NetworkOccupant *AsNetworkOccupant();    // +0xc4
};
struct cOccupantHash
{
	size_t operator()(cISC4Occupant *occupant) const { return reinterpret_cast<size_t>(occupant); }
};
typedef std::hash_map<cISC4Occupant *, tSidePaths, cOccupantHash> OccupantPathMap;

class cPathOwner_004B44F0
{
public:
	void AddOccupant(cISC4Occupant *occupant);
private:
	char pad_0x00[0x40];
	OccupantPathMap mPaths;                               // +0x40
};

#pragma code_seg(".text$004B44F0")
// (re)reads the four side paths of an occupant and keeps them when there is at least one
void cPathOwner_004B44F0::AddOccupant(cISC4Occupant *occupant)
{
	if (!occupant)
		return;
	occupant->AddRef();
	cISC4NetworkOccupant *network = occupant->AsNetworkOccupant();
	if (!network)
	{
		occupant->Release();
		return;
	}

	{
		// block scope: the side counter and the insert result reuse this iterator's slot
		OccupantPathMap::iterator it = mPaths.find(occupant);
		if (it != mPaths.end())
		{
			mPaths.erase(occupant);
			occupant->Release();
		}
	}
	{
		tSidePaths paths;
		bool empty = true;
		for (uint8_t side = 0; side < 4; ++side)
		{
			tSidePath *path = &paths.sides[side];
			if (network->GetPath(3, side, path) || network->GetPath(7, side, path))
			{
				path->width = 0;
				empty = false;
			}
		}
		if (!empty)
		{
			if (mPaths.insert(OccupantPathMap::value_type(occupant, paths)).second)
				occupant->AddRef();
		}
	}
	occupant->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
