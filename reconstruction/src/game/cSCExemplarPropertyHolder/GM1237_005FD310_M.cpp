//@@block 005FD310
struct G132J_A { virtual void v0(); virtual void AddRef(); int pad[4]; };
struct G132J_B { virtual void b0(); };
struct G132J : G132J_A, G132J_B {
 bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$005FD310")
bool G132J::QueryInterface(unsigned id, void **out)
{
 if (id != 0x0ac2b5f7) {
  switch (id) {
  case 1:
  case 0x25216283:
   *out = this;
   AddRef();
   return true;
  }
  return false;
 }
 *out = (G132J_B*)this;
 AddRef();
 return true;
}
#pragma code_seg()




