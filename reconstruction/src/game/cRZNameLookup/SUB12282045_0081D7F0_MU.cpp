// cRZNameLookup::ExitAllWorkerThreads (name from the earlier notes): tells the three worker threads of the
// name lookup to stop, wakes them and deletes those that have ended, until none is left or the time is up.
// Returns how many were deleted. A timeout of -1 waits for ever.
#include <string.h>
#pragma intrinsic(memset)

class cRZThread_0081D7F0   // only the slots used here
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Wake();        // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int IsRunning();    // +0x2c
	virtual void vfn_0x30();
	virtual ~cRZThread_0081D7F0();       // +0x34
};
class cRZCriticalSection
{
public:
	void Lock();     // 0x00930B35
	void Unlock();   // 0x00930B6D
};
extern cRZThread_0081D7F0 *DAT_00b4fda0_0081D7F0[3];       // the worker threads
extern bool DAT_00b4fdac_0081D7F0[3];             // thread sleeps and has to be woken
extern bool DAT_00b4fdb0_0081D7F0[3];             // thread shall end
extern cRZCriticalSection DAT_00b4fe14_0081D7F0;  // the lock of the name lookup
int FUN_009efb59_0081D7F0(int);                   // current time
void FUN_009205a0_0081D7F0(unsigned duration);    // sleeps

#pragma code_seg(".text$0081D7F0")
int ExitAllWorkerThreads_0081D7F0(unsigned timeout)
{
	int removed = 0;
	unsigned deadline = timeout == (unsigned)-1 ? timeout : FUN_009efb59_0081D7F0(0) + timeout;
	memset(DAT_00b4fdb0_0081D7F0, true, sizeof(DAT_00b4fdb0_0081D7F0));
	int alive = 0;
	for (;;)
	{
		DAT_00b4fe14_0081D7F0.Lock();
		for (unsigned i = 0; i < 3; i++)
		{
			if (DAT_00b4fda0_0081D7F0[i])
			{
				alive++;
				if (DAT_00b4fdac_0081D7F0[i])
				{
					DAT_00b4fdac_0081D7F0[i] = false;
					DAT_00b4fda0_0081D7F0[i]->Wake();
				}
				if (!DAT_00b4fda0_0081D7F0[i]->IsRunning())
				{
					delete DAT_00b4fda0_0081D7F0[i];
					DAT_00b4fda0_0081D7F0[i] = 0;
					removed++;
				}
			}
		}
		FUN_009205a0_0081D7F0(250000);
		DAT_00b4fe14_0081D7F0.Unlock();
		if (!alive || (unsigned)FUN_009efb59_0081D7F0(0) > deadline)
			break;
		alive = 0;
	}
	memset(DAT_00b4fdb0_0081D7F0, false, sizeof(DAT_00b4fdb0_0081D7F0));
	return removed;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
