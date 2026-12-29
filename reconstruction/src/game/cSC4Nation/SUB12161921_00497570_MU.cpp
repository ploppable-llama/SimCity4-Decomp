#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IDate497_00497570 { unsigned Year() const; unsigned Month() const; };
struct GZDate497_00497570 { void* vp; unsigned code; IDate497_00497570 i; int rc; GZDate497_00497570(); ~GZDate497_00497570(); };
struct SimDate497_00497570 { V4 V4 V4 V1 virtual unsigned Year(); V4 V4 V1 virtual unsigned Month(); };
struct Sim497_00497570 { V4 V1 virtual void GetDate(IDate497_00497570& d); V1 virtual SimDate497_00497570* Cur(); };
struct Curve497_00497570 { float F(float x); };
struct Idx497_00497570 { V4 V4 V4 V4 V4 V4 virtual int Index(); };
extern Sim497_00497570* DAT_00b43d5c_00497570;
extern Idx497_00497570* DAT_00b43cec_00497570;
typedef std::map<unsigned, Curve497_00497570*> CurveMap_00497570;
struct Obj497_00497570 { char pad[0x24]; CurveMap_00497570 m; float* f30; float GetEconomyModifier(int key); };
#pragma code_seg(".text$00497570")
float Obj497_00497570::GetEconomyModifier(int key)
{
    Sim497_00497570* s = DAT_00b43d5c_00497570;
    GZDate497_00497570 d;
    s->GetDate(d.i);
    SimDate497_00497570* c = s->Cur();
    unsigned months = (c->Year() - d.i.Year()) * 12 - d.i.Month() + c->Month();
    CurveMap_00497570::iterator it = m.find(key);
    if (it == m.end()) it = m.find(0);
    Curve497_00497570* cv = (*it).second;
    float r = cv->F((float)months);
    if (DAT_00b43cec_00497570) r += f30[DAT_00b43cec_00497570->Index()];
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
