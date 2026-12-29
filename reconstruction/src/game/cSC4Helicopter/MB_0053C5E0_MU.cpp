//@@block 0053C5E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct C53_0053C5E0;
extern float DAT_00b09964_0053C5E0;
struct H53_0053C5E0 {
    V16 V16 V16 V4 V4 V1 virtual C53_0053C5E0* Find(int); V1 virtual int State();
    V16 V1 V1 virtual void S138_0053C5E0(float); V4 virtual void S14c_0053C5E0(float); V16 virtual void S190_0053C5E0(int, int);
    V1 V1 virtual void S19c_0053C5E0(float); virtual void S1a0_0053C5E0(); V1 V1 virtual void S1ac_0053C5E0(); V1 virtual void S1b4_0053C5E0(float);
    V16 V1 V1 virtual void S200_0053C5E0();
    char pad_0xad[0x1e4]; char m1e8;
    void AI_PursueGoal_0053C5E0(float);
    void UpdatePhysics_0053C5E0(float);
    void UpdateSpotlight_0053C5E0();
    bool DoAnimationTick(int a, float dt);
};
struct C53_0053C5E0 { void* vt; char pad_0xad[0x24]; H53_0053C5E0* m28; };
#pragma code_seg(".text$0053C5E0")
bool H53_0053C5E0::DoAnimationTick(int a, float dt)
{
    S14c_0053C5E0(dt);
    S19c_0053C5E0(dt);
    S1b4_0053C5E0(dt);
    S138_0053C5E0(dt);
    bool r = m1e8 == 0;
    C53_0053C5E0* x = Find(0x34);
    if (x)
    {
        H53_0053C5E0* c_16 = x->m28;
        if (c_16 && c_16->Find(0x10))
        {
            r = false;
        }
    }
    dt *= 0.001f;
    if (r)
    {
        dt = DAT_00b09964_0053C5E0 * dt;
    }
    if (dt > 0.2f)
    {
        dt = 0.2f;
    }
    if (State() != 0x10)
    {
        AI_PursueGoal_0053C5E0(dt);
        UpdatePhysics_0053C5E0(dt);
        S1ac_0053C5E0();
        S1a0_0053C5E0();
        UpdateSpotlight_0053C5E0();
        S190_0053C5E0(1, 1);
    }
    S200_0053C5E0();
    return true;
}
#pragma code_seg()
