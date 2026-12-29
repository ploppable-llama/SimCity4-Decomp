struct G15O_00517f40 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G15P_00517f40 { int a,b,c; G15O_00517f40 *o; void SetOccupant(G15O_00517f40 *n); };
#pragma code_seg(".text$00517F40")
void G15P_00517f40::SetOccupant(G15O_00517f40 *n) { G15O_00517f40 *old = o; if (n != old) { if (n) n->AddRef(); o = n; if (old) old->Rel(); } }
#pragma code_seg()
