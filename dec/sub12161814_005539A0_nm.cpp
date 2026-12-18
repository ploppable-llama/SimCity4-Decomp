#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G7Occ {
  V4 V4 V4 V1 virtual void s13(int);
  V16 V1 virtual bool Has(unsigned long);
  virtual float Dens();
  V64 V16 V16 V4 V1 V1 V1 virtual unsigned long Flags();
};
struct G7Node { G7Node* next; G7Node* prev; G7Occ* data; };
struct G7Edge { char p[0x1c]; G7Node* list; };
struct G7Rand { unsigned long RandomUint32Uniform(unsigned long); };
struct G7Mgr { char p[0x50]; G7Rand rnd; void GetEdgeDensityMultiplier(G7Edge*, unsigned long); };
#pragma code_seg(".text$005539A0")
void G7Mgr::GetEdgeDensityMultiplier(G7Edge* e, unsigned long type)
{
    G7Node* head = e->list;
    std::vector<G7Occ*> v;
    for (G7Node* n = head->next; n != head; n = n->next)
    {
        G7Occ* o = n->data;
        if (((o->Flags() >> 24) & 0xf) == type && o->Has(2) && !o->Has(0x200000) && !o->Has(0x80) &&
            !o->Has(0x2000000) && o->Dens() > 0.95f)
        {
            v.push_back(o);
        }
    }
    if (v.begin() != v.end()) { G7Occ* p = v.begin()[rnd.RandomUint32Uniform(v.end() - v.begin())]; p->s13(0); }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005539A0
