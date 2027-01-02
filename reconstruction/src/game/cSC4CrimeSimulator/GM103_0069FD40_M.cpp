#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$0069FD40")
bool cSC4CrimeSimulator::SetVisualsCreated(uint32_t index, bool created)
{
	if (index < crimeEvents.size())
	{
		tCrimeEventRecord *event = crimeEvents[index];
		event->visualsCreated = created;
		return true;
	}
	return false;
}
#pragma code_seg()
