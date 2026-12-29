struct G88G_0069F430 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual int GetN(); };
struct G88X_0069F430 { char pad_0xad[0x5c]; G88G_0069F430 *g; char pad_0xad2[0x20]; int w; int h; int cnt;
  bool GetCrimeHotspot(unsigned char *a, int *b, int *c); };
#pragma code_seg(".text$0069F430")
bool G88X_0069F430::GetCrimeHotspot(unsigned char *a, int *b, int *c)
{
    if (cnt > 0) {
        if (a) *a = (unsigned char)cnt;
        if (b) *b = g->GetN() * w;
        if (c) *c = g->GetN() * h;
        return true;
    }
    return false;
}
#pragma code_seg()
