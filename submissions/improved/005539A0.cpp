//@@block 005539A0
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
void __fastcall G7_free(void*);
struct G7Vec { G7Occ** b; G7Occ** e; G7Occ** c;
  __forceinline G7Vec() { b = 0; e = 0; c = 0; }
  __forceinline ~G7Vec() { if (b) G7_free(b); }
  void push_back(void* const&); };
struct G7Mgr { char p[0x50]; G7Rand rnd; void GetEdgeDensityMultiplier(G7Edge*, unsigned long); };
#pragma code_seg(".text$005539A0")
void G7Mgr::GetEdgeDensityMultiplier(G7Edge* e, unsigned long type)
{
    G7Node* head = e->list;
    G7Vec v;
    for (G7Node* n = head->next; n != head; n = n->next)
    {
        G7Occ* o = n->data;
        void* tmp = o;
        if (((o->Flags() >> 24) & 0xf) == type && o->Has(2) && !o->Has(0x200000) && !o->Has(0x80) &&
            !o->Has(0x2000000) && o->Dens() > 0.95f)
        {
            v.push_back(tmp);
        }
    }
    if (v.b != v.e)
    {
        v.b[rnd.RandomUint32Uniform(v.e - v.b)]->s13(0);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft does the random pick + slot-13 call before the loop on an empty vector (dead code, call never emitted) and pads the vector struct to 16 bytes; the original fills the vector in the loop and picks afterwards
// improves: 005539A0
