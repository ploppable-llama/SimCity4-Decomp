//@@block 0052E300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_0052E300;
struct Item_0052E300 { V4 V4 V1 virtual void Show(); virtual void Hide(); };
struct Anim_0052E300 {
    V1 V1 virtual void Release(); virtual void Play(int); virtual void Stop(int);
    virtual bool IsRunning(); V1 virtual void SetTransform(void*);
};
struct IVec_0052E300 { float x, y, z; IVec_0052E300(){} IVec_0052E300(float a,float b,float c){x=a;y=b;z=c;} };
struct Cam_0052E300 { V4 V1 V1 V1 virtual void GetPos(IVec_0052E300*); };
struct Holder_0052E300 { char pad_0xad[0x30]; Cam_0052E300* cam; };
struct AnimMgr_0052E300 { V4 V1 V1 V1 virtual bool Create(const char* name, Anim_0052E300** out); };
extern AnimMgr_0052E300* DAT_00b43d1c_0052E300;
extern Holder_0052E300* DAT_00b21d74_0052E300;
extern const char* DAT_00b09af4_0052E300;
extern float DAT_00b227e0_0052E300;
struct Xf_0052E300 {
    unsigned char a, b;
    float m[9];
    IVec_0052E300 pos;
    float s;
    Xf_0052E300() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f;
        pos.x = 0.0f; pos.y = 0.0f; pos.z = 0.0f;
        b = 0; a = 0;
    }
    void SetPos(const IVec_0052E300& p) { pos = p; b |= 1; a++; }
};
struct Snd_0052E300 { V16 V16 V16 V4 V4 V4 V1 virtual void Play(u32_0052E300 id); };
__forceinline void relAnim_0052E300(Anim_0052E300** p) { Anim_0052E300* x = *p; if (x) { *p = 0; x->Release(); } }
struct cSC4CitySituationManager_0052E300 {
    V4 V4 V4 V1 virtual float GetCurrentTimeLimitSeconds_0052E300();
    char pad_0x4[0x9f4 - 4];
    void* m9f4;
    Item_0052E300** m9f8;
    Item_0052E300** m9fc;
    char pad_0xa00[0xa48 - 0xa00];
    int ma48;
    Snd_0052E300* ma4c;
    char pad_0xa50[0xa88 - 0xa50];
    float ma88;
    float ma8c;
    float ma90;
    int pa94;
    char ma98;
    char ma99;
    char pad_0xa9a[2];
    Anim_0052E300* ma9c;
    Anim_0052E300* maa0;
    void F526720_0052E300(void*);
    void F52c190_0052E300(void*);
    void PostMessageToSelf_0052E300(u32_0052E300, void*, int);
    int CheckForSuccess_0052E300(float);
    void HandleStatusChanged_0052E300(int);
    void UpdatePursuit_0052E300(float);
    char DoAnimationTick(float dt);
};
#pragma code_seg(".text$0052E300")
char cSC4CitySituationManager_0052E300::DoAnimationTick(float dt)
{
    char busy = false;
    if (ma98)
    {
        for (unsigned i = 0; i < (unsigned)(m9fc - m9f8); i++)
        {
            m9f8[i]->Show();
        }
        Anim_0052E300** pa = &maa0;
        ma98 = 0;
        ma90 = 4000.0f;
        if (maa0)
        {
            maa0->Stop(0);
            relAnim_0052E300(pa);
        }
        AnimMgr_0052E300* mgr = DAT_00b43d1c_0052E300;
        Cam_0052E300* cam = DAT_00b21d74_0052E300->cam;
        if (mgr && cam)
        {
            relAnim_0052E300(pa);
            if (mgr->Create(DAT_00b09af4_0052E300, pa))
            {
IVec_0052E300 v(DAT_00b227e0_0052E300, DAT_00b227e0_0052E300, DAT_00b227e0_0052E300);
                Xf_0052E300 t;
                cam->GetPos(&v);
                t.SetPos(v);
                (*pa)->SetTransform(&t);
                (*pa)->Play(0);
            }
        }
        busy = 1;
    }
    else
    {
        if (ma90 > 0.0f)
        {
            float x = ma90 - dt;
            busy = 1;
            ma90 = x;
            if (x <= 0.0f)
            {
                relAnim_0052E300(&maa0);
                busy = 0;
                for (unsigned i = 0; i < (unsigned)(m9fc - m9f8); i++)
                {
                    m9f8[i]->Hide();
                }
            }
        }
        else
        {
            if (m9f4 && ma88 > 0.0f)
            {
                float y = ma88 - dt * 0.001f;
                ma88 = y;
                if (y <= 0.0f)
                {
                    switch (ma48)
                    {
                        case 2:
                        F526720_0052E300(m9f4);
                        break;
                        case 1:
                        F52c190_0052E300(m9f4);
                        break;
                    }
                    PostMessageToSelf_0052E300(0xebb67ef7, m9f4, 0);
                }
                busy = 1;
            }
        }
    }
    if (ma9c && !ma9c->IsRunning())
    {
        Anim_0052E300** a_127 = &ma9c;
        relAnim_0052E300(a_127);
    }
    if (m9f4 && !busy)
    {
        {
            float t = GetCurrentTimeLimitSeconds_0052E300();
            if (!ma99 && t >= 30.0f && t - 30.0f <= ma8c)
            {
                ma4c->Play(0x6c32871f);
                ma99 = 1;
            }
        }
        HandleStatusChanged_0052E300(CheckForSuccess_0052E300(dt));
        UpdatePursuit_0052E300(dt);
    }
    return 1;
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
