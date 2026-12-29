struct G21Fn { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G21Wcm { virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8();virtual void vfn_0xc();virtual void vfn_0x10(); virtual G21Fn *GetFont(unsigned id); };
struct G21Cv { char pad_0xad[0x104]; G21Fn *font; void SetTextFontStyle(unsigned id); };
G21Wcm *__cdecl F00913c72();
#pragma code_seg(".text$0079A7D0")
void G21Cv::SetTextFontStyle(unsigned id)
{
    G21Fn *n = F00913c72()->GetFont(id);
    G21Fn *old = font;
    if (n != old) {
        if (n) n->AddRef();
        font = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
