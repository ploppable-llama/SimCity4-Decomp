struct cSCResExemplar_0067C1B0 { virtual void v0(); virtual void AddRef_0067C1B0(); int p[6]; int q;
 bool QueryInterface(unsigned id, void**out); };
#pragma code_seg(".text$0067C1B0")
bool cSCResExemplar_0067C1B0::QueryInterface(unsigned id, void**out){
 *out = 0;
 switch (id) {
 case 0x25216283: *out = this ? (void*)&q : 0; break;
 case 0x456b8f1d: *out = this ? (void*)&p[0] : 0; break;
 case 0xa52160f5: *out = this; break;
 default: return false;
 }
 if (*out) { AddRef_0067C1B0(); return true; }
 return false;
}
#pragma code_seg()
