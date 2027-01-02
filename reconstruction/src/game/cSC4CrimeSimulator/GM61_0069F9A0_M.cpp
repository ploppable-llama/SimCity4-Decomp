#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$0069F9A0")
bool cSC4CrimeSimulator::GetVisualsCreated(uint32_t index) const
{
	if (index < crimeEvents.size())
		return crimeEvents[index]->visualsCreated;
	return false;
}
#pragma code_seg()
