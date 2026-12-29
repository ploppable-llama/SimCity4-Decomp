struct G17Ds { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();  virtual void Put(int v); };
struct G17D { char pad_0xad[0x64]; int date; void GetExpirationDate(G17Ds *o); };
#pragma code_seg(".text$006CE140")
void G17D::GetExpirationDate(G17Ds *o)
{
    o->Put(date);
}
#pragma code_seg()
