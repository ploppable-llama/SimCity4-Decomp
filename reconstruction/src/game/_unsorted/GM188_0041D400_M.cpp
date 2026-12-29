struct G188P_0041D400 { virtual void v0(); virtual int AddRef(); };
struct G188Sc_0041D400 { virtual void s0(); };
struct G188G_0041D400 : G188P_0041D400, G188Sc_0041D400 { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$0041D400")
bool G188G_0041D400::QueryInterface(unsigned id, void **out){
 if (id == 0x22e85d8e) { *out = this; AddRef(); return true; }
 if (id == 0x452294aa) { *out = (G188Sc_0041D400*)this; AddRef(); return true; }
 if (id == 1) { *out = (G188Sc_0041D400*)this; AddRef(); return true; }
 return false; }
#pragma code_seg()
