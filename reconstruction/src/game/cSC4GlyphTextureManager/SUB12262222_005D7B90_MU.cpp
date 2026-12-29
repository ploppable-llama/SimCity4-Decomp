// SC4 005D7B90: measures a string with a font, then rounds width and height (plus a 2 pixel border) up to texture sizes.
class cIGZString {
public:
    virtual void vfn_0x00_005D7B90();
    virtual void vfn_0x04_005D7B90();
    virtual void vfn_0x08_005D7B90();
    virtual void vfn_0x0c_005D7B90();
    virtual void vfn_0x10_005D7B90();
    virtual const char *ToChar();
    virtual void vfn_0x18_005D7B90();
    virtual int Strlen();
};

class cIGZFont_005D7B90 {
public:
    virtual void vfn_0x00_005D7B90();
    virtual void vfn_0x04_005D7B90();
    virtual void vfn_0x08_005D7B90();
    virtual void vfn_0x0c_005D7B90();
    virtual void vfn_0x10_005D7B90();
    virtual void vfn_0x14_005D7B90();
    virtual void vfn_0x18_005D7B90();
    virtual void vfn_0x1c_005D7B90();
    virtual void vfn_0x20_005D7B90();
    virtual void vfn_0x24_005D7B90();
    virtual void vfn_0x28_005D7B90();
    virtual void vfn_0x2c_005D7B90();
    virtual void vfn_0x30_005D7B90();
    virtual void vfn_0x34_005D7B90();
    virtual void vfn_0x38_005D7B90();
    virtual void vfn_0x3c_005D7B90();
    virtual void vfn_0x40_005D7B90();
    virtual void vfn_0x44_005D7B90();
    virtual void vfn_0x48_005D7B90();
    virtual void vfn_0x4c_005D7B90();
    virtual void vfn_0x50_005D7B90();
    virtual void vfn_0x54_005D7B90();
    virtual void vfn_0x58_005D7B90();
    virtual void vfn_0x5c_005D7B90();
    virtual void vfn_0x60_005D7B90();
    virtual void vfn_0x64_005D7B90();
    virtual void vfn_0x68_005D7B90();
    virtual void vfn_0x6c_005D7B90();
    virtual void vfn_0x70_005D7B90();
    virtual void vfn_0x74_005D7B90();
    virtual void vfn_0x78_005D7B90();
    virtual void vfn_0x7c_005D7B90();
    virtual void vfn_0x80_005D7B90();
    virtual void vfn_0x84_005D7B90();
    virtual void vfn_0x88_005D7B90();
    virtual void vfn_0x8c_005D7B90();
    virtual void vfn_0x90_005D7B90();
    virtual int CharHeight(const char *text, int length);
    virtual void vfn_0x98_005D7B90();
    virtual void vfn_0x9c_005D7B90();
    virtual void vfn_0xa0_005D7B90();
    virtual void vfn_0xa4_005D7B90();
    virtual void vfn_0xa8_005D7B90();
    virtual void vfn_0xac_005D7B90();
    virtual void vfn_0xb0_005D7B90();
    virtual void vfn_0xb4_005D7B90();
    virtual void vfn_0xb8_005D7B90();
    virtual void vfn_0xbc_005D7B90();
    virtual int GetStringWidth(const char *text, int length);
};

int __cdecl G140Z_Pow2_0080A700_005D7B90(int v);

class G140Z_Mgr_005D7B90 {
public:
    void CalcStringTextureSize_005D7B90(cIGZString *str, cIGZFont_005D7B90 *font, int *width, int *height);
};

#pragma code_seg(".text$005D7B90")
void G140Z_Mgr_005D7B90::CalcStringTextureSize_005D7B90(cIGZString *str, cIGZFont_005D7B90 *font, int *width, int *height)
{
    int length = str->Strlen();
    int textWidth = font->GetStringWidth(str->ToChar(), length);
    int textHeight = font->CharHeight(str->ToChar(), length);
    *width = G140Z_Pow2_0080A700_005D7B90(textWidth + 2);
    *height = G140Z_Pow2_0080A700_005D7B90(textHeight + 2);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
