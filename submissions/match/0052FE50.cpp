// cSC4EmergencyVehicle::DoRepathingTick (0052FE50)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cSC4EmergencyVehicle;
// TODO(layout): path request/result records as seen from the stack frame
struct PathPoint { int x, y, z; };
struct PathRequest { int type; PathPoint start; int pad_0x10; };
struct PathResult { int first, second; int pad_0x8[3]; };
struct cISC4PathFinder {
    V16 V1
    virtual int FindPath(cSC4EmergencyVehicle *vehicle, PathResult *result, PathRequest *request, int flags, int mode); // +0x44
};
struct cISC4Simulator {
    V16 V16 V4 V4 V1 V1 V1
    virtual cISC4PathFinder *GetPathFinder(); // +0xac
};
extern cISC4Simulator *g_simulator;
extern float g_repathDelay;
extern unsigned char g_maxRepathTries;
struct cSC4EmergencyVehicle {
    V4 V4 V4 V1
    virtual void Remove(int flags);              // +0x34
    V4 V4 V1 V1 V1
    virtual void SetDispatchState(int state);    // +0x64
    V16 V4 V1 V1 V4
    virtual void PushState(int state, int a, float delay, int b, int c, int d, int e); // +0xd0
    virtual void PopState();                     // +0xd4
    char pad_0x4[0x2b8 - 4];
    PathPoint position;
    int pad_0x2c4;
    unsigned char repathTries;
    bool Validate();
    void SendBlocked();
    bool DoRepathingTick(int ticks);
};
#pragma code_seg(".text$0052FE50")
bool cSC4EmergencyVehicle::DoRepathingTick(int)
{
    cISC4PathFinder *pathFinder = g_simulator->GetPathFinder();
    if (!Validate() && repathTries > 0)
    {
        Remove(0);
        return true;
    }
    if (pathFinder)
    {
        PathRequest request;
        PathResult result;
        request.start.x = position.x;
        request.start.y = position.y;
        request.start.z = position.z;
        request.type = 1;
        result.first = 0;
        result.second = 0;
        if (pathFinder->FindPath(this, &result, &request, 0, 3))
        {
            SetDispatchState(3);
            PopState();
            repathTries = 0;
            return true;
        }
    }
    if (++repathTries <= g_maxRepathTries)
    {
        SendBlocked();
        PushState(7, 0, g_repathDelay * 1000.0f, 0, 0, 0, 0);
    }
    else
        Remove(0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
