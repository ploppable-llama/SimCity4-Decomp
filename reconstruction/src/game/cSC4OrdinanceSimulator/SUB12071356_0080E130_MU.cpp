// NM 0080E130 F: orig 159 B, ours 159 B, 1 stack offset ([esp+0x20] vs 0x1c, vtable spill slot of this); was 147 B / many diffs. map<unsigned,cRZAutoRefCount<Nv>> find+erase bind the out-of-line 497520/418db0 shapes
#include <map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
struct G220_Nd_0080E130_0080E130 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();  virtual bool Q44(); virtual bool Q48(); };
struct G220_Ob_0080E130_0080E130 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();  virtual unsigned Key(); };
struct G220_Nv_0080E130_0080E130 : cIGZUnknown { virtual void c3_0080E130(); virtual void c4_0080E130(); virtual void c5_0080E130();  virtual unsigned Pr(); };
typedef std::map<unsigned, cRZAutoRefCount<G220_Nv_0080E130_0080E130> > M_0080E130_0080E130;
struct G220_T_0080E130_0080E130 { virtual void d0_0080E130(); virtual void d1_0080E130(); virtual void d2_0080E130(); virtual void d3_0080E130(); virtual void d4_0080E130(); virtual void d5_0080E130(); virtual void d6_0080E130(); virtual void d7_0080E130(); virtual void d8_0080E130(); virtual void d9_0080E130();  virtual void Rem_0080E130(unsigned a, int z); virtual void e11_0080E130(); virtual void e12_0080E130();  virtual void Add(unsigned a, int z);
    char pad_0x4[0x30 - 4]; M_0080E130_0080E130 map;
    bool RemoveOrdinance(G220_Ob_0080E130_0080E130 *o); };
#pragma code_seg(".text$0080E130")
bool G220_T_0080E130_0080E130::RemoveOrdinance(G220_Ob_0080E130_0080E130 *o)
{
    if (o) {
        unsigned k = o->Key();
        M_0080E130_0080E130::iterator it = map.find(k);
        if (it != map.end()) {
            G220_Nv_0080E130_0080E130 *p = (*it).second.operator->();
            if (((G220_Nd_0080E130_0080E130*)p)->Q48()) Add(p->Pr(), 0);
            if (((G220_Nd_0080E130_0080E130*)p)->Q44()) Rem_0080E130(p->Pr(), 0);
            map.erase(it);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: f1-a; model claude-fable-5-2
