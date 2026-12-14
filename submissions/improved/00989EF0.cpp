// Colour conversions on bytes (RGB -> HSV; inferred names). /O2 area.
typedef unsigned char u8;
template <class T> inline const T &f15min(const T &a, const T &b) { return b < a ? b : a; }
template <class T> inline const T &f15max(const T &a, const T &b) { return a < b ? b : a; }

void __cdecl RgbToHsvImpl(u8 r, u8 g, u8 b, u8 *h, u8 *s, u8 *v);   // 0x00989EF0
#define HUE  { u8 d = mx - mn; float hue; \
    if (r == mx) hue = (float)(g - b) / d; \
    else if (g == mx) hue = (float)(b - r) / d + 2.0f; \
    else hue = (float)(r - g) / d + 4.0f; \
    hue *= 60.0f; if (hue < 0.0f) hue += 360.0f; \
    *h = (u8)(hue * 0.7083333f); }
#pragma code_seg(".text$00989EF0")
void __cdecl RgbToHsvImpl(u8 r, u8 g, u8 b, u8 *h, u8 *s, u8 *v)
{
    u8 mx = r;
    if (g > mx) mx = g;
    if (b > mx) mx = b;
    u8 mn = r;
    if (g < mn) mn = g;
    if (b < mn) mn = b;
    *v = mx;
    if (mx == 0) { *s = 0; *h = 0; }
    else {
        u8 sat = (u8)((float)(mx - mn) * 255.0f / mx);
        *s = sat;
        if (sat == 0) *h = 0;
        else HUE
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returns at mx==0 without storing *s = 0 and *h = 0 (dead code after return)
// improves: 00989EF0
