void* __cdecl G215_Mem(void* d, const void* s, unsigned n);
struct G215_Vec_00711B50 {
 int *b, *e;
 static char* Cp(char* f, char* l, char* d) { if (f == l) return d; int n = l - f; return (char*)G215_Mem(d, f, n) + n; }
 void Clear() { e = (int*)Cp((char*)e, (char*)e, (char*)b); }
};
struct G215_Lot_00711B50 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void* Get(); };
bool __cdecl G215_Prop_005ff510(void* h, unsigned id, G215_Vec_00711B50* v);
#pragma code_seg(".text$00711B50")
void __stdcall GetSubnetworksForLot_00711B50(G215_Lot_00711B50* lot, G215_Vec_00711B50* v)
{
 v->Clear();
 G215_Prop_005ff510(lot->Get(), 0x2a4f9c74, v);
}
#pragma code_seg()
