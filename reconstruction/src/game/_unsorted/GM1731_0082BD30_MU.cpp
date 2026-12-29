#include <list>
struct gm54O0082BD30_0082BD30 { virtual void v0_0082BD30(); virtual void AddRef(); virtual void Release(); };
struct gm54H0082BD30_0082BD30 { gm54O0082BD30_0082BD30 *p;
  gm54H0082BD30_0082BD30(gm54O0082BD30_0082BD30 *q) : p(q) { if (p) p->AddRef(); }
  gm54H0082BD30_0082BD30(const gm54H0082BD30_0082BD30 &o) : p(o.p) { if (p) p->AddRef(); }
  ~gm54H0082BD30_0082BD30() { if (p) p->Release(); } };
struct cGZDrawSystem { char pad_0xad[0x20]; std::list<gm54H0082BD30_0082BD30> *pl; void AddEngine(gm54O0082BD30_0082BD30 *p); };
#pragma code_seg(".text$0082BD30")
void cGZDrawSystem::AddEngine(gm54O0082BD30_0082BD30 *p)
{
    gm54H0082BD30_0082BD30 hold(p);
    pl->push_back(hold);
}
#pragma code_seg()
