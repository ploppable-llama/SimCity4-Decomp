// cSC4Simulator_00702DF0::SimulateIdleTime (TODO(layout): offsets from the asm)
#include <map>
class cRZTimer_00702DF0 { public: unsigned GetElapsedTime(); };
struct cISC4SimulatorClient_00702DF0;
struct SimClock_00702DF0 {   // embedded at +0xf0, TODO(layout): only slot 0x68 is known
    virtual void vfn_0x00_00702DF0(); virtual void vfn_0x04_00702DF0(); virtual void vfn_0x08_00702DF0(); virtual void vfn_0x0c_00702DF0();
    virtual void vfn_0x10_00702DF0(); virtual void vfn_0x14_00702DF0(); virtual void vfn_0x18_00702DF0(); virtual void vfn_0x1c_00702DF0();
    virtual void vfn_0x20_00702DF0(); virtual void vfn_0x24_00702DF0(); virtual void vfn_0x28_00702DF0(); virtual void vfn_0x2c_00702DF0();
    virtual void vfn_0x30_00702DF0(); virtual void vfn_0x34_00702DF0(); virtual void vfn_0x38_00702DF0(); virtual void vfn_0x3c_00702DF0();
    virtual void vfn_0x40_00702DF0(); virtual void vfn_0x44_00702DF0(); virtual void vfn_0x48_00702DF0(); virtual void vfn_0x4c_00702DF0();
    virtual void vfn_0x50_00702DF0(); virtual void vfn_0x54_00702DF0(); virtual void vfn_0x58_00702DF0(); virtual void vfn_0x5c_00702DF0();
    virtual void vfn_0x60_00702DF0(); virtual void vfn_0x64_00702DF0();
    virtual int GetTime();   // +0x68
};
typedef std::map<cISC4SimulatorClient_00702DF0 *, bool> ClientMap_00702DF0;
__forceinline const unsigned &MinU_00702DF0(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
struct cSC4Simulator_00702DF0 {
    char pad_0x00[0x30];
    int m30;
    int pauseCount;
    char pad_0x38[0x40];
    unsigned idleBudget;   // +0x78
    char pad_0x7c[0x74];
    SimClock_00702DF0 clock;        // +0xf0
    char pad_0xf4[0x98];
    ClientMap_00702DF0 clients;     // +0x18c
    cRZTimer_00702DF0 timer;        // +0x198
    char pad_0x19c[0x3c];
    ClientMap_00702DF0::iterator nextClient;   // +0x1d8
    bool SendIdleMessage_00702DF0(cISC4SimulatorClient_00702DF0 *const *client, unsigned type, int time, int flag, unsigned slice);
    void SimulateIdleTime();
};
#pragma code_seg(".text$00702DF0")
void cSC4Simulator_00702DF0::SimulateIdleTime()
{
    if (pauseCount > 0 || clients.size() == 0)
        return;
    ClientMap_00702DF0::iterator end = clients.end();
    if (nextClient == end)
        nextClient = clients.begin();
    int time = clock.GetTime();
    unsigned third = idleBudget / 3;
    unsigned elapsed;
    while ((elapsed = timer.GetElapsedTime()) < idleBudget) {
        ClientMap_00702DF0::iterator it = nextClient;
        ++nextClient;
        ClientMap_00702DF0::value_type &v = *it;
        unsigned remaining = idleBudget - elapsed;
        const unsigned &slice = MinU_00702DF0(third, remaining);
        if (v.second)
            SendIdleMessage_00702DF0(&v.first, 0x6695681a, time, m30 > 0, slice);
        if (nextClient == end)
            break;
    }
}
#pragma code_seg()
// submitted: noratheexplora
