#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
struct cIGZMessage2 { V4 virtual unsigned int GetType(); V4 virtual unsigned int GetData1(); V4 V4 V1 virtual int GetData19(); };
struct cRZDate { virtual void d0(); unsigned int v; __forceinline cRZDate(unsigned int x) : v(x) {} int Month(); int DayOfMonth(); int Year(); };
struct WSimMain { V4 V1 virtual void Reset(); bool DoWeeklySimulation(int, int); void DoMonthlySimulation(int, int); };
struct WV2 { float x, y;
  __forceinline WV2() {}
  __forceinline WV2(float a, float b) { x = a; y = b; }
  __forceinline WV2 operator-(const WV2& o) const { return WV2(x - o.x, y - o.y); }
  __forceinline WV2 operator+(const WV2& o) const { return WV2(x + o.x, y + o.y); }
  __forceinline WV2 operator*(float s) const { return WV2(x * s, y * s); }
  __forceinline float Dot(const WV2 &o) const { return x * o.x + y * o.y; }
};
struct WWind { float len; WV2 dir;
  __forceinline void Normalize() { len = (float)sqrt(dir.Dot(dir)); if (len > 0.0f) { float inv = 1.0f / len; dir.x = inv * dir.x; dir.y = inv * dir.y; } } };
struct cSC4WeatherSimulator { bool DoMessage(cIGZMessage2* m); };
#define WF(o) (*(float*)((char*)this + (o)))
#define WI(o) (*(int*)((char*)this + (o)))
#pragma code_seg(".text$00729720")
bool cSC4WeatherSimulator::DoMessage(cIGZMessage2* m)
{
    unsigned int t = m->GetType();
    float f;
    if (t == 0x66956814)
    {
        cRZDate d(m->GetData1());
        if (d.Month() == WI(0x158))
        {
            f = (float)(d.DayOfMonth() - 1) * 0.033333333333333333;
            float b = WF(0x134);
            WV2 hi(b * WF(0x138), b * WF(0x13c));
            float a = WF(0x128);
            WV2 lo(a * WF(0x12c), a * WF(0x130));
            WWind *wv = (WWind*)&WF(0x11c);
            WV2 r = (hi - lo) * f + lo;
            WF(0x120) = r.x;
            WF(0x124) = r.y;
            wv->Normalize();
            float a2 = WF(0x128);
            WF(0x11c) = (WF(0x134) - a2) * f + a2;
            return true;
        }
    }
    else
    {
        unsigned int c_14 = t;
        if (c_14 == 0x66956815)
        {
            unsigned int a_8 = m->GetData1();
            cRZDate d(a_8);
            cIGZMessage2* c_84 = m;
            int w = c_84->GetData19();
            ((WSimMain*)((char*)this - 8))->DoWeeklySimulation(w, d.Year());
            return true;
        }
        else
        {
            if (c_14 == 0x66956816)
            {
                cRZDate d(m->GetData1());
                cIGZMessage2* c_13 = m;
                int w = c_13->GetData19();
                ((WSimMain*)((char*)this - 8))->DoMonthlySimulation(w, d.Year());
                return true;
            }
            else
            {
                if (c_14 == 0x26d31ec1)
                {
                    ((WSimMain*)((char*)this - 8))->Reset();
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft returns right after storing the wind speed, so the wind direction at +0x120/+0x124 is never normalised (the len > 0 block is dead code); the original normalises it and then stores the speed
// improves: 00729720
