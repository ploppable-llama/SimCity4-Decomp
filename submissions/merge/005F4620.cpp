#include <vector>
#include <math.h>
#pragma intrinsic(fabs)
struct g868i_Pt_005F4480 { float x, y; };
typedef std::vector<g868i_Pt_005F4480> g868i_PVec_005F4480;
class cPropertyValue_005F4620   // TODO(layout): slot names
{
public:
    virtual void vfn_0x000();
    virtual void vfn_0x004();
    virtual void vfn_0x008();
    virtual void vfn_0x00c();
    virtual unsigned int GetCount();         // +0x10
    virtual void vfn_0x014();
    virtual void vfn_0x018();
    virtual void vfn_0x01c();
    virtual void vfn_0x020();
    virtual void vfn_0x024();
    virtual void vfn_0x028();
    virtual void vfn_0x02c();
    virtual void vfn_0x030();
    virtual void vfn_0x034();
    virtual void vfn_0x038();
    virtual void vfn_0x03c();
    virtual void vfn_0x040();
    virtual void vfn_0x044();
    virtual void vfn_0x048();
    virtual void vfn_0x04c();
    virtual void vfn_0x050();
    virtual void vfn_0x054();
    virtual void vfn_0x058();
    virtual void vfn_0x05c();
    virtual void vfn_0x060();
    virtual void vfn_0x064();
    virtual void vfn_0x068();
    virtual void vfn_0x06c();
    virtual void vfn_0x070();
    virtual void vfn_0x074();
    virtual void vfn_0x078();
    virtual void vfn_0x07c();
    virtual void vfn_0x080();
    virtual void vfn_0x084();
    virtual void vfn_0x088();
    virtual void vfn_0x08c();
    virtual void vfn_0x090();
    virtual void vfn_0x094();
    virtual void vfn_0x098();
    virtual void vfn_0x09c();
    virtual void vfn_0x0a0();
    virtual void vfn_0x0a4();
    virtual void vfn_0x0a8();
    virtual void vfn_0x0ac();
    virtual void vfn_0x0b0();
    virtual void vfn_0x0b4();
    virtual void vfn_0x0b8();
    virtual void vfn_0x0bc();
    virtual void vfn_0x0c0();
    virtual void vfn_0x0c4();
    virtual void vfn_0x0c8();
    virtual void vfn_0x0cc();
    virtual void vfn_0x0d0();
    virtual void vfn_0x0d4();
    virtual void vfn_0x0d8();
    virtual void vfn_0x0dc();
    virtual void vfn_0x0e0();
    virtual void vfn_0x0e4();
    virtual void vfn_0x0e8();
    virtual void vfn_0x0ec();
    virtual void vfn_0x0f0();
    virtual void vfn_0x0f4();
    virtual void vfn_0x0f8();
    virtual void vfn_0x0fc();
    virtual void vfn_0x100();
    virtual void vfn_0x104();
    virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void vfn_0x114();
    virtual void vfn_0x118();
    virtual void vfn_0x11c();
    virtual void vfn_0x120();
    virtual void vfn_0x124();
    virtual void vfn_0x128();
    virtual void vfn_0x12c();
    virtual void vfn_0x130();
    virtual void vfn_0x134();
    virtual void vfn_0x138();
    virtual void vfn_0x13c();
    virtual void vfn_0x140();
    virtual void vfn_0x144();
    virtual void vfn_0x148();
    virtual void vfn_0x14c();
    virtual void vfn_0x150();
    virtual void vfn_0x154();
    virtual void vfn_0x158();
    virtual void vfn_0x15c();
    virtual void vfn_0x160();
    virtual void vfn_0x164();
    virtual void vfn_0x168();
    virtual void vfn_0x16c();
    virtual void vfn_0x170();
    virtual void vfn_0x174();
    virtual void vfn_0x178();
    virtual void vfn_0x17c();
    virtual void vfn_0x180();
    virtual void vfn_0x184();
    virtual void vfn_0x188();
    virtual void vfn_0x18c();
    virtual void vfn_0x190();
    virtual void vfn_0x194();
    virtual void vfn_0x198();
    virtual void vfn_0x19c();
    virtual void vfn_0x1a0();
    virtual void vfn_0x1a4();
    virtual void vfn_0x1a8();
    virtual void vfn_0x1ac();
    virtual void vfn_0x1b0();
    virtual void vfn_0x1b4();
    virtual void vfn_0x1b8();
    virtual const float *GetFloatArray();    // +0x1bc
};
class cPropertyHolder_005F4620
{
public:
    virtual void vfn_0x000();
    virtual void vfn_0x004();
    virtual void vfn_0x008();
    virtual void vfn_0x00c();
    virtual void vfn_0x010();
    virtual void vfn_0x014();
    virtual cPropertyValue_005F4620 *GetValue();   // +0x18
};
struct g868i_D_005F4480 { float x, y, px, py, slope; };
struct g868i_Curve_005F4480 : std::vector<g868i_D_005F4480> {
  int count;
  bool SetResponseCurveData(const g868i_PVec_005F4480& pts);
  bool SetResponseCurveData(cPropertyHolder_005F4620 *holder);
};
#pragma code_seg(".text$005F4480")
bool g868i_Curve_005F4480::SetResponseCurveData(const g868i_PVec_005F4480& pts)
{
    clear();
    int n = pts.size();
    for (int i = 0; i < n; ++i)
    {
        const g868i_Pt_005F4480* p = &pts[i];
        g868i_D_005F4480 d;
        d.x = p->x;
        d.y = p->y;
        if (i == 0)
        {
            d.px = -3.4028235e+38f;
            d.py = d.y;
        }
        else
        {
            d.px = p[-1].x;
            d.py = p[-1].y;
        }
        float dx = d.x - d.px;
        float dy = d.y - d.py;
        if (fabs(dy) < 1e-10)
        {
            d.slope = 0;
            push_back(d);
        }
        else if (dx > dy * 1e-10)
        {
            d.slope = dy / dx;
            push_back(d);
        }
    }
    count = size();
    return !pts.empty();
}
#pragma code_seg()
#pragma code_seg(".text$005F4620")
bool g868i_Curve_005F4480::SetResponseCurveData(cPropertyHolder_005F4620 *holder)
{
    if (holder)
    {
        cPropertyValue_005F4620 *value = holder->GetValue();
        const float *data = value->GetFloatArray();
        g868i_PVec_005F4480 points;
        for (int i = 0, count = value->GetCount() >> 1; i < count; ++i)
        {
            g868i_Pt_005F4480 point;
            point.x = data[i * 2];
            point.y = data[i * 2 + 1];
            points.push_back(point);
        }
        return SetResponseCurveData(points);
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ResponseCurve/GM1717_005F4480_MU.cpp
// merge-vas: 005F4620
