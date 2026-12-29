struct G_006A96C0 { virtual void v0(); virtual void AddRef(); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$006A96C0")
bool G_006A96C0::QueryInterface(unsigned id, void **out)
{
 switch (id) {
  case 0xe4fda3d4:
   *out = this ? (char*)this + 4 : 0; AddRef(); return true;
  case 1:
  case 0x223e2b67:
   *out = this; AddRef(); return true;
  case 0xe990bffc:
   *out = this; AddRef(); return true;
 }
 return false;
}
#pragma code_seg()
