#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$0069F5D0")
uint32_t cSC4CrimeSimulator::Release()
{
	if (refCount > 1)
		return --refCount;
	Shutdown();
	delete this;
	return 0;
}
#pragma code_seg()
