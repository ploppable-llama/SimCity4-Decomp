#include "cSC4CrimeSimulator.h"

// Name is ours.

#pragma code_seg(".text$006A05C0")
cSC4CrimeSimulator *CreateCrimeSimulator()
{
	return new cSC4CrimeSimulator;
}
#pragma code_seg()
