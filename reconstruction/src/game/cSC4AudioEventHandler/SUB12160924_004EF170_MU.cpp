// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioEventHandler_00a94130_VT_004EF170 {        // vtable 00a94130, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_004EF170(int, int);   // +0x0
    virtual int slot1_004EF170();   // +0x4
    virtual int slot2_004EF170();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
};
struct cSC4AudioEventHandler_00a94164_VT_004EF170 {        // vtable 00a94164, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent_004EF170(int);   // +0xc
    virtual int slot4_004EF170(int);   // +0x10
};
struct cIGZMessageTarget_AudioEventHandler__VT_004EF170 {        // interface of cSC4AudioEventHandler, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004EF170(int, int);   // +0x0
    virtual int slot1_004EF170();   // +0x4
    virtual int slot2_004EF170();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
// ---- end generated types ----
//@@block 004EF170
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G995p_Unk_004EF170 { virtual void v0_004EF170(); virtual void AddRef(); virtual void Release(); };
G995p_Unk_004EF170* __cdecl G995p_SS_004EF170();
struct G995p_Data_004EF170 { V4 V4 V1 virtual int GetA(); V4 virtual int GetB(); V4 virtual unsigned GetTime(); };
struct G995p_Msg_004EF170 { V4 virtual unsigned long GetType(); V1 virtual G995p_Data_004EF170* GetData(); };
struct G995p_Snd_004EF170 { V4 V4 V1 V1 V1 virtual void Play(unsigned long, int, int, int, int); };
__forceinline const float& G995p_min_004EF170(const float& a, const float& b) { return b < a ? b : a; }
struct G995p_H_004EF170 {
    char pad_0x0[0x14];      // TODO(layout)
    G995p_Snd_004EF170* mSound;       // +0x14
    int mEnabled;            // +0x18
    void Start(unsigned long id, int ch, int loop, int vol, int x);
    void Stop_004EF170(int ch);
    bool HandleTorchControlMessages(G995p_Msg_004EF170* msg);
};
struct G995p_Ref_004EF170 {
    G995p_Unk_004EF170* p;
    G995p_Ref_004EF170(G995p_Unk_004EF170* x) : p(x) { if (p) p->AddRef(); }
    ~G995p_Ref_004EF170() { if (p) p->Release(); }
};
#pragma code_seg(".text$004EF170")
bool G995p_H_004EF170::HandleTorchControlMessages(G995p_Msg_004EF170* msg)
{
    static bool g995p_f0;
    static bool g995p_f1;
    static float g995p_avg;
    static int g995p_lastB;
    static int g995p_lastA;
    static unsigned g995p_lastTime;
    if (!mEnabled)
        return false;
    G995p_Ref_004EF170 service(G995p_SS_004EF170());
    if (!service.p)
        return false;
    if (!msg)
        return false;
    int a = msg->GetData()->GetA();
    int b = msg->GetData()->GetB();
    unsigned t = msg->GetData()->GetTime();
    float dt = (float)(t - g995p_lastTime);
    float p[2] = { (float)a, (float)b };
    float l[2] = { (float)g995p_lastA, (float)g995p_lastB };
    float d[2] = { p[0] - l[0], p[1] - l[1] };
    float speed;
    if (dt != 0.0f)
    {
        speed = (float)sqrt(d[1] * d[1] + d[0] * d[0]) / (dt * 0.01f);
    }
    else
    {
        speed = 0.0;
    }
    float lim = 60.0f;
    float avg = (g995p_avg + G995p_min_004EF170(speed, lim)) * 0.5f;
    float fs_1 = avg * 424.0f;
    int vol = (int)(fs_1 * 0.016666668f);
    switch (msg->GetType())
    {
        case 0x4a106126:
        if (g995p_f1)
        {
            long v = vol + 600;
            mSound->Play(0x4a451915, 0x602, v, 0, 0);
            mSound->Play(0x4a451915, 0x603, v, 0, 0);
        }
        break;
        case 0x0a106122:
        g995p_f1 = false;
        break;
        case 0x8a10611a:
        Stop_004EF170(0x601);
        Stop_004EF170(0x602);
        Stop_004EF170(0x603);
        break;
        case 0xaa96fe8f:
        {
            bool on = msg->GetData()->GetA() != 0;
            if (on && !g995p_f0)
            {
                g995p_f0 = true;
                Start(0x6a10abcf, 0x600, 0, 0x400, 0x200);
                Start(0x0a10ad41, 0x602, 1, vol + 600, 0x200);
                Start(0x2aa73c50, 0x603, 1, 0x400 - vol, 0x200);
                Stop_004EF170(0x601);
                break;
            }
            if (on || !g995p_f0)
                break;
            g995p_f0 = false;
            Stop_004EF170(0x602);
            Stop_004EF170(0x603);
        }
        case 0x2a106113:
        Start(0x6a10ac51, 0x601, 1, 0x400, 0x200);
        break;
        case 0x8a10611d:
        g995p_f1 = true;
        break;
    }
    g995p_lastA = a;
    g995p_lastB = b;
    g995p_lastTime = t;
    g995p_avg = avg;
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
