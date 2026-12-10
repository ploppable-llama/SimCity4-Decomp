struct IRect { int l, t, r, b;
  bool Contains(int x, int y) const { return x >= l && y >= t && x < r && y < b; }
  int W() const { return r - l; } int H() const { return b - t; } };
struct K1Pick { char p0[0x104]; IRect rc; bool PointToSV(int x, int y, float *s, float *v, bool force); };
#pragma code_seg(".text$00665130")
bool K1Pick::PointToSV(int x, int y, float *s, float *v, bool force)
{
    float fs, fv;
    if (!rc.Contains(x, y) && !force)
        goto fail;
    fs = (float)(x - rc.l) / (rc.W() - 1);
    fv = (float)(y - rc.t) / (rc.H() - 1);
    if (!force)
    {
        float half = fs * 0.5f;
        if (fv < half)
            goto fail;
        if (fv > 1.0f - half)
            goto fail;
    }
    *s = fs;
    if (fs < 0.0f)
    {
        *s = 0.0f;
    }
    else
    {
        if (fs > 1.0f)
            *s = 1.0f;
        else if (fs < 1.0f)
            goto calc;
        *v = 0.0f;
        return true;
    }
calc:
    {
        float vv = (fv - fs * 0.5f) / (1.0f - fs);
        *v = vv;
        if (vv < 0.0f)
        {
            *v = 0.0f;
            return true;
        }
        if (vv > 1.0f)
            *v = 1.0f;
    }
    return true;
fail:
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft returns before *s = 1.0f when fs > 1 and returns true without clearing *v when fs == 1 (dead code after return); the original clamps *s to 1 and sets *v = 0 in both cases
// improves: 00665130
