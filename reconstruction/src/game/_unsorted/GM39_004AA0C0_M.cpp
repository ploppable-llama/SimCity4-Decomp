struct G39T { void M004a9150(void *); };
struct G39P { char pad_0xad[0x190]; char sub; bool GetLocalDeals(G39T *x); };
#pragma code_seg(".text$004AA0C0")
bool G39P::GetLocalDeals(G39T *x) { x->M004a9150(&sub); return true; }
#pragma code_seg()
