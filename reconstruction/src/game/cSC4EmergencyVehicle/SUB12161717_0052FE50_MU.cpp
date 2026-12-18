// cSC4EmergencyVehicle_0052FE50::DoRepathingTick (0052FE50)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cSC4EmergencyVehicle_0052FE50;
// TODO(layout): path request/result records as seen from the stack frame
struct PathPoint_0052FE50 { int x, y, z; };
struct PathRequest_0052FE50 { int type; PathPoint_0052FE50 start; int pad_0x10; };
struct PathResult_0052FE50 { int first, second; int pad_0x8[3]; };
struct cISC4PathFinder_0052FE50 {
    V16 V1
    virtual int FindPath(cSC4EmergencyVehicle_0052FE50 *vehicle, PathResult_0052FE50 *result, PathRequest_0052FE50 *request, int flags, int mode); // +0x44
};
struct cISC4Simulator_0052FE50 {
    V16 V16 V4 V4 V1 V1 V1
    virtual cISC4PathFinder_0052FE50 *GetPathFinder(); // +0xac
};
extern cISC4Simulator_0052FE50 *g_simulator_0052FE50;
extern float g_repathDelay_0052FE50;
extern unsigned char g_maxRepathTries_0052FE50;
struct cSC4EmergencyVehicle_0052FE50 {
    V4 V4 V4 V1
    virtual void Remove(int flags);              // +0x34
    V4 V4 V1 V1 V1
    virtual void SetDispatchState_0052FE50(int state);    // +0x64
    V16 V4 V1 V1 V4
    virtual void PushState_0052FE50(int state, int a, float delay, int b, int c, int d, int e); // +0xd0
    virtual void PopState_0052FE50();                     // +0xd4
    char pad_0x4[0x2b8 - 4];
    PathPoint_0052FE50 position;
    int pad_0x2c4;
    unsigned char repathTries;
    bool Validate_0052FE50();
    void SendBlocked_0052FE50();
    bool DoRepathingTick(int ticks);
};
#pragma code_seg(".text$0052FE50")
bool cSC4EmergencyVehicle_0052FE50::DoRepathingTick(int)
{
    cISC4PathFinder_0052FE50 *pathFinder = g_simulator_0052FE50->GetPathFinder();
    if (!Validate_0052FE50() && repathTries > 0)
    {
        Remove(0);
        return true;
    }
    if (pathFinder)
    {
        PathRequest_0052FE50 request;
        PathResult_0052FE50 result;
        request.start.x = position.x;
        request.start.y = position.y;
        request.start.z = position.z;
        request.type = 1;
        result.first = 0;
        result.second = 0;
        if (pathFinder->FindPath(this, &result, &request, 0, 3))
        {
            SetDispatchState_0052FE50(3);
            PopState_0052FE50();
            repathTries = 0;
            return true;
        }
    }
    if (++repathTries <= g_maxRepathTries_0052FE50)
    {
        SendBlocked_0052FE50();
        PushState_0052FE50(7, 0, g_repathDelay_0052FE50 * 1000.0f, 0, 0, 0, 0);
    }
    else
        Remove(0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
