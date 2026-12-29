struct C_742_00742A00 { float v; char p[0x20]; };
struct Rc_742_00742A00 { int x0, y0, x1, y1; };
struct X_742_00742A00 { char p0[0x38]; int m38; char p3c[0x30]; C_742_00742A00* m6c; void GetAltitudes(const Rc_742_00742A00&, float*, int, int); };
#pragma code_seg(".text$00742A00")

void X_742_00742A00::GetAltitudes(const Rc_742_00742A00& r, float* out, int rowStride, int colStride)
{
    int base = m38 * r.y0 + r.x0;
    int w = r.x1 - r.x0;
    int h = r.y1 - r.y0;
    if (w >= 0 && h >= 0) {
        do {
            float* p = out;
            for (int i = 0; i <= w; i++) {
                p[0] = m6c[base + i].v;
                p += colStride;
            }
            base += m38;
            out += rowStride;
        } while (h-- != 0);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
