struct G15O {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void Put(int v); };
struct cSC4NeighborDeal_006CE180 { char pad_0xad[0x6c]; int v; void GetCurrentDate(G15O *o); };
#pragma code_seg(".text$006CE180")
void cSC4NeighborDeal_006CE180::GetCurrentDate(G15O *o) { o->Put(v); }
#pragma code_seg()
