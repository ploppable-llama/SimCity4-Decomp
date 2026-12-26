#include <deque>

// one step of the commute; type 0xfe marks a change of vehicle
struct SwitchPathSegment_00434230
{
	unsigned char cellX, cellZ;
	unsigned char travelType;
};
class cSC4MySimDispatch_00434230
{
public:
	bool StartPathLeg_00434230();      // 0x00433200
	void SetNextPathLeg();

	char pad_0x00[0x2c];
	int legEnd;               // 0x2c, first segment behind the current leg
	int legStart;             // 0x30
	char pad_0x34[0x128 - 0x34];
	std::deque<SwitchPathSegment_00434230> path;   // 0x128
};
#pragma code_seg(".text$00434230")
// moves on to the next run of path segments that use the same way of travel
void cSC4MySimDispatch_00434230::SetNextPathLeg()
{
	int count;
	int type;
	do
	{
		legStart = legEnd;
		count = path.size();
		type = path[legStart].travelType;
		while (count > legEnd && type == path[legEnd].travelType)
			legEnd++;
	} while (!StartPathLeg_00434230() && legStart == legEnd && type != 0xfe && legStart < count);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
