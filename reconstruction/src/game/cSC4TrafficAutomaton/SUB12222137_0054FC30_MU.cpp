//@@block 0054FC30
#include <list>
#include <algorithm>
#include <float.h>
#include <math.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cS3DVector3_0054FC30
{
	float x, y, z;
	cS3DVector3_0054FC30() {}
	cS3DVector3_0054FC30(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
class cSC4TrafficAutomaton_0054FC30
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3_0054FC30 *position);             // +0x1c
	V16 V4 V1 V1 V1
	virtual bool CheckAutomataFlag(unsigned int flag);                   // +0x7c
	V16 V16 V4 V4 V1
	virtual bool ShouldCollide_0054FC30(cSC4TrafficAutomaton_0054FC30 *other);         // +0x124
	V4 V4 V1 V1 V1
	virtual bool vfn_0x154();
	V16 V16 V16 V1 V1
	virtual unsigned int GetPathKey();                    // +0x220
	V1 V1 V1
	virtual const cS3DVector3_0054FC30 &vfn_0x230_0054FC30();
	char pad_0x04[0x1ec - 4];
	unsigned int mTileKey;                                       // +0x1ec
	cSC4TrafficAutomaton_0054FC30 *FindLeaderInTile(unsigned int tileKey, unsigned int direction, unsigned int entryMask, unsigned int exitMask);
};
typedef std::list<cSC4TrafficAutomaton_0054FC30 *> AutomatonList_0054FC30;
struct cSC4TrafficTile_0054FC30
{
	char pad_0x00[0x1c];
	AutomatonList_0054FC30 mAutomata;   // +0x1c
};
struct cISC4TrafficTileMap_0054FC30
{
	V16
	virtual cSC4TrafficTile_0054FC30 *GetTile(unsigned int tileKey);      // +0x40
};
extern cISC4TrafficTileMap_0054FC30 *DAT_00b43d54_0054FC30;
extern float DAT_00b2293c_0054FC30;
#pragma code_seg(".text$0054FC30")
cSC4TrafficAutomaton_0054FC30 *cSC4TrafficAutomaton_0054FC30::FindLeaderInTile(unsigned int tileKey, unsigned int direction, unsigned int entryMask, unsigned int exitMask)
{
	cSC4TrafficAutomaton_0054FC30 *leader = 0;
	cSC4TrafficTile_0054FC30 *tile = DAT_00b43d54_0054FC30->GetTile(tileKey);
	if (tile)
	{
		float bestDistance = FLT_MAX;
		cS3DVector3_0054FC30 position = vfn_0x230_0054FC30();
		AutomatonList_0054FC30 &automata = tile->mAutomata;
		AutomatonList_0054FC30::iterator it;
		if (tileKey == mTileKey)
			it = std::find(automata.begin(), automata.end(), this);
		else
			it = automata.begin();
		for (; it != automata.end(); ++it)
		{
			cSC4TrafficAutomaton_0054FC30 *other = *it;
			if (!other->vfn_0x154() && ShouldCollide_0054FC30(other))
			{
				if (other->CheckAutomataFlag(0x2000)
					|| (other->GetPathKey() & entryMask) == (direction & entryMask)
					|| (other->GetPathKey() & exitMask) == (direction & exitMask))
				{
					cS3DVector3_0054FC30 otherPosition_0054FC30(DAT_00b2293c_0054FC30, DAT_00b2293c_0054FC30, DAT_00b2293c_0054FC30);
					other->GetPosition(&otherPosition_0054FC30);
					otherPosition_0054FC30.y = position.y;
					float dx = otherPosition_0054FC30.x - position.x;
					float dy = otherPosition_0054FC30.y - position.y;
					float dz = otherPosition_0054FC30.z - position.z;
					float distance = sqrtf(dz * dz + dy * dy + dx * dx);
					if (distance < bestDistance)
					{
						bestDistance = distance;
						leader = other;
					}
				}
			}
		}
	}
	return leader;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
