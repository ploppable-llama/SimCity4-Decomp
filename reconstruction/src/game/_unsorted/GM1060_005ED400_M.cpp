//@@block 005ED400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Clk13 { V4 V4 V1 V1 virtual unsigned Hour(); V1 V1 virtual unsigned Minute(); };
extern Clk13* g_clk13;
struct cSC4PropOccupant_005ED400 { V16 V4 V1 virtual void SetFlag(int, bool); char pad_0xad[0x5a]; char m5e, m5f; void SetTimeOfDayRange(float a, float b); };
#pragma code_seg(".text$005ED400")
void cSC4PropOccupant_005ED400::SetTimeOfDayRange(float a, float b)
{
    m5e = (char)(a * 10.0f);
    m5f = (char)(b * 10.0f);
    if (a != b && a >= 0.0f && b >= 0.0f) {
        Clk13* c = g_clk13;
        bool on = false;
        float m = (float)c->Minute() * 0.016666668f;
        float t = (float)c->Hour() + m;
        if (t >= a && t <= b)
            on = true;
        SetFlag(1, on);
    }
}
#pragma code_seg()




