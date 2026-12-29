//@@block 0054E050
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct TA {
	V4 V4 V4 V1 virtual void S13(int);
	V16 V1 virtual bool S31(int);
	V16 V16 V16 V1 V1 V1 virtual void S83(float);
	V1 virtual bool S85(); virtual bool S86(); virtual bool S87();
	V4 V4 V4 V1 V1 virtual void S102(int, int); virtual void S103(float);
	V1 virtual void S105();
	V1 V1 V1 virtual bool S109(float);
	V16 V1 V1 V1 virtual char S129(float); virtual char S130(float);
	V16 V16 V1 V1 virtual bool S165();
	char pad_u1[0x19c]; int f1a0; int f1a4; float f1a8; float f1ac; char pad_0x1b0[0x3c]; int f1ec; int f1f0; int p1f4; int f1f8;
	char DoAnimationTick(int, float dt);
};
#pragma code_seg(".text$0054E050")
char TA::DoAnimationTick(int, float dt)
{
    char r = 1;
    if (f1ac < f1a8)
    {
        f1ac = dt * 0.001f + f1ac;
        if (f1ac >= f1a8)
        {
            f1ac = 0;
            f1a8 = 0;
            f1a0 = f1a4;
        }
    }
    S83(dt);
    S103(dt);
    if (S86() && !S109(dt))
    {
        if (!S87())
        {
            if (S31(0x2000) == 0 && f1ec && f1f0 && f1f8)
            {
                r = S129(dt);
            }
            else
            {
                r = S130(dt);
            }
        }
        if (S87() && !S85() && S165() == 0)
        {
            S13(0);
        }
        S105();
    }
    S102(0, 0);
    return r;
}
#pragma code_seg()
