#include "cISC4Lot.h"
#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$006A1530")
void cSC4CrimeSimulator::ClearCrimeEvents()
{
	for (uint32_t i = 0; i < crimeEvents.size(); i++)
		delete crimeEvents[i];
	crimeEvents.clear();
}
#pragma code_seg()
