// cSC4Simulator::SimulateIdleTime (TODO(layout): offsets from the asm)
#include <map>
class cRZTimer { public: unsigned GetElapsedTime(); };
struct cISC4SimulatorClient;
struct SimClock {   // embedded at +0xf0, TODO(layout): only slot 0x68 is known
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual int GetTime();   // +0x68
};
typedef std::map<cISC4SimulatorClient *, bool> ClientMap;
__forceinline const unsigned &MinU(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
struct cSC4Simulator {
    char pad_0x00[0x30];
    int m30;
    int pauseCount;
    char pad_0x38[0x40];
    unsigned idleBudget;   // +0x78
    char pad_0x7c[0x74];
    SimClock clock;        // +0xf0
    char pad_0xf4[0x98];
    ClientMap clients;     // +0x18c
    cRZTimer timer;        // +0x198
    char pad_0x19c[0x3c];
    ClientMap::iterator nextClient;   // +0x1d8
    bool SendIdleMessage(cISC4SimulatorClient *const *client, unsigned type, int time, int flag, unsigned slice);
    void SimulateIdleTime();
};
#pragma code_seg(".text$00702DF0")
void cSC4Simulator::SimulateIdleTime()
{
    if (pauseCount > 0 || clients.size() == 0)
        return;
    ClientMap::iterator end = clients.end();
    if (nextClient == end)
        nextClient = clients.begin();
    int time = clock.GetTime();
    unsigned third = idleBudget / 3;
    unsigned elapsed;
    while ((elapsed = timer.GetElapsedTime()) < idleBudget) {
        ClientMap::iterator it = nextClient;
        ++nextClient;
        ClientMap::value_type &v = *it;
        unsigned remaining = idleBudget - elapsed;
        const unsigned &slice = MinU(third, remaining);
        if (v.second)
            SendIdleMessage(&v.first, 0x6695681a, time, m30 > 0, slice);
        if (nextClient == end)
            break;
    }
}
#pragma code_seg()
// submitted: noratheexplora
