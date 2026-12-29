struct G22I { virtual void s0(); virtual void AddRef(); };
struct G22V { char pad_0xad[0x320]; G22I *f; void GetCurrentViewFilterInfo(G22I **out); };
#pragma code_seg(".text$007E57C0")
void G22V::GetCurrentViewFilterInfo(G22I **out)
{
    G22I *p = f;
    *out = p;
    p->AddRef();
}
#pragma code_seg()
