#include <deque>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cPathStep { unsigned key; unsigned packed; unsigned field_0x8; };
struct cEdge { unsigned char value; };
struct cNetworkMap { V4 V4 V4 V1 V1 V1 virtual unsigned *Find(unsigned key, cEdge edge, int, unsigned lane); };   // +0x3c
extern cNetworkMap *gNetworkMap;                 // 0x00B43D54
struct cPosition { unsigned char edge, field_0x1, field_0x2, lane; };
struct cSC4PathAutomaton
{
	char pad_0x0[0x1ec];
	unsigned key;                                // +0x1ec
	unsigned field_0x1f0;
	union { unsigned packed; cPosition position; };   // +0x1f4
	char pad_0x1f8[0x204 - 0x1f8];
	std::deque<cPathStep> steps;                 // +0x204
	int CheckStep(unsigned key, unsigned packed, unsigned mask, unsigned value);   // 0x0054FC30
	int CheckPath();
};
#pragma code_seg(".text$00551C20")
int cSC4PathAutomaton::CheckPath()
{
	int result = 0;
	if (steps.size() >= 2)
	{
		for (std::deque<cPathStep>::iterator it = steps.begin(); it != steps.end() && !result; ++it)
		{
			unsigned stepKey = it->key;
			result = CheckStep(stepKey, it->packed, 0xfff00ff, 0xfffff00);
		}
	}
	else if (key)
	{
		int current = CheckStep(key, packed, 0xfff00ff, 0xfffff00);
		if (!current)
		{
			unsigned char edgeIndex = position.edge;
			unsigned lane = position.lane & 0xf;
			cEdge edge;
			edge.value = edgeIndex;
			unsigned currentKey = key;
			unsigned *next = gNetworkMap->Find(currentKey, edge, 0, lane);
			if (next)
				return CheckStep(*next, ((((unsigned)(unsigned char)((edgeIndex + 2) % 4)) | (lane << 16)) << 8) | 0xff, 0xf00ff00, 0xf00ff00);
		}
		return current;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
