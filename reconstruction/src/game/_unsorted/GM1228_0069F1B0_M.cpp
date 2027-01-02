#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$0069F1B0")
bool cSC4CrimeSimulator::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 0x452294aa:
		*outPtr = static_cast<cIGZMessageTarget2 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*outPtr = static_cast<cIGZSerializable *>(this);
		AddRef();
		return true;
	case 0x89c498be:
		*outPtr = static_cast<cISC4PropRequester *>(this);
		AddRef();
		return true;
	case 1:
	case 0x67659555:
		*outPtr = static_cast<cISC4CrimeSimulator *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
