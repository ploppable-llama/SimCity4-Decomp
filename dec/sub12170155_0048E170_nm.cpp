#include <vector>

class cRZCriticalSection
{
public:
    virtual ~cRZCriticalSection();
    virtual unsigned Lock();
    virtual unsigned Unlock();
};

class cRZCriticalSectionHolder
{
public:
    cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
    {
        criticalSection.Lock();
    }
    virtual ~cRZCriticalSectionHolder()
    {
        criticalSection.Unlock();
    }

private:
    cRZCriticalSection &criticalSection;
};

struct cRZTimer { char pad[0x18]; void Start(); };

struct cSC4ModelLoadSink
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void Begin(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void End();
};

struct cThing_0048EAD0 { void SetByte(unsigned); };

struct cRZThread
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void Wake();
    char pad[4];
};

enum eCommand { kCmdProcessQueue, kCmdSetByte, kCmdWakeThread, kCmdBeginSink, kCmdEndSink };

struct ListNode { ListNode *next, *prev; };

struct cSC4ModelBackgroundLoader
{
    char pad_0x00[0x14];
    int threadState;                    // +0x14
    cThing_0048EAD0 *thing;             // +0x18
    char pad_0x1c[0x8];
    cSC4ModelLoadSink *sink;            // +0x24
    char pad_0x28;
    bool sinkActive;                    // +0x29
    char pad_0x2a[0x1e];
    cRZTimer timer;                     // +0x48
    cRZThread thread;                   // +0x60
    char pad_0x68[0x4];
    cRZCriticalSection cs;              // +0x6c
    int pad_0x70;
    ListNode *pending;                  // +0x74
    char pad_0x78[0x4];
    std::vector<eCommand> commands;          // +0x7c
    bool hasCommands;                   // +0x88
    unsigned byteValue;                 // +0x8c
    char pad_0x90[0x38];
    int *queueBegin, *queueEnd;         // +0xc8

    bool ProcessQueue();
    void ProcessBackgroundThreadToMainThreadCommunications();
};

#pragma code_seg(".text$0048E170")


void cSC4ModelBackgroundLoader::ProcessBackgroundThreadToMainThreadCommunications()
{
    if (!hasCommands)
        return;
    cRZCriticalSectionHolder lock(cs);
    timer.Start();
    std::vector<eCommand>::iterator it = commands.begin();
    std::vector<eCommand>::iterator end = commands.end();
    for (; it != end; ++it)
    {
        bool stop = false;
        switch (*it)
        {
        case 0:
            if (queueBegin != queueEnd)
                stop = !ProcessQueue();
            break;
        case 1:
            thing->SetByte(byteValue);
            break;
        case 2:
            if (pending->next == pending && threadState != 2)
            {
                thread.Wake();
                threadState = 2;
            }
            break;
        case 3:
            if (!sinkActive)
            {
                if (sink)
                    sink->Begin();
                sinkActive = true;
            }
            break;
        case 4:
            if (sinkActive)
            {
                if (sink)
                    sink->End();
                sinkActive = false;
            }
            break;
        }
        if (stop)
            return;
    }
    commands.clear();
    hasCommands = false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0048E170
