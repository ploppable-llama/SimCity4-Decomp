#include <deque>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// Interfaces: slot numbers from the asm, names after how this function uses them.
struct cPathOwner { V16 V16 V16 V4 V1 virtual bool HasPath(unsigned type, unsigned char from, unsigned char to); };   // +0xd4
struct cNetworkTile { cPathOwner *owner; char pad_0x4[0x54 - 4]; cNetworkTile *next; };   // TODO(layout): next at +0x54
struct cNetworkManager
{
	V4 V4 V4 V1 V1
	virtual cNetworkTile *GetTiles(int x, int z);                                          // +0x38
	virtual cPathOwner **FindTile(int tile, unsigned key, int flag, unsigned type);        // +0x3c
};
struct cCityServices { V16 V16 V4 V4 virtual cNetworkManager *GetNetworkManager(); };      // +0xa0
extern cCityServices *g_b43cec;   // 0x00B43CEC
struct cPathPosition { int tile; unsigned key; };
struct cPathStart
{
	cPathOwner *owner;
	unsigned key;
	bool lastStep;
	void SetOwner(cPathOwner *newOwner);   // 0x005447B0
};
struct cPathStep { unsigned char x, z, flags; };
struct cPathFollower
{
	char pad_0x0[0x22c];
	std::deque<cPathStep> steps;           // +0x22c
	bool GetNextPath(cPathPosition *position, cPathStart *result);
};
inline unsigned MakePathKey(unsigned type, unsigned char from, unsigned char to) { return (((type << 16) | from) << 8) | to; }
#pragma code_seg(".text$005527E0")
bool cPathFollower::GetNextPath(cPathPosition *position, cPathStart *result)
{
	cNetworkManager *manager = g_b43cec->GetNetworkManager();
	unsigned key = position->key;
	unsigned type = (key >> 24) & 0xf;
	unsigned char from = ((unsigned char)key + 2) % 4;
	if (steps.empty())
		return false;
	int x = steps.front().x;
	int z = steps.front().z;
	cNetworkTile *tile = manager->GetTiles(x, z);
	steps.pop_front();
	if (!steps.empty())
	{
		const cPathStep &next = steps.front();
		int dz = next.z - z;
		unsigned char to;
		if (dz < 0)
			to = 1;
		else if (dz > 0)
			to = 3;
		else
			to = next.x - x < 0 ? 0 : 2;
		for (; tile; tile = tile->next)
		{
			cPathOwner *owner = tile->owner;
			if (owner && owner->HasPath(type, from, to))
			{
				result->SetOwner(owner);
				result->key = MakePathKey(type, from, to);
				result->lastStep = false;
				return true;
			}
		}
		return false;
	}
	result->lastStep = true;
	cPathOwner **found = manager->FindTile(position->tile, key, 1, type);
	if (!found)
		return false;
	result->SetOwner(*found);
	unsigned char to = (from + 2) % 4;
	for (unsigned char i = 0; i < 4; i++)
	{
		if (result->owner->HasPath(type, from, to))
		{
			result->key = MakePathKey(type, from, to);
			return true;
		}
		to = (to + 1) % 4;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005527E0
