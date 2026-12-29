struct G82I_00505940 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void M(void *a, void *b, int c); };
struct G82_00505940 {
    char pad_0xad[0x40]; char a[0x18]; char b[0x3c]; int c; char pad_0xad2[0xf4]; G82I_00505940 sub;
    void UpdateEffects();
};
#pragma code_seg(".text$00505940")
void G82_00505940::UpdateEffects()
{
    sub.M(a, b, c);
}
#pragma code_seg()
