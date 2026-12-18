struct P2 { float x, y; };
float __cdecl Distance2D_5dc0(const P2* a, const P2* b);
struct Rc { int x0, y0, x1, y1; };
struct T_5dc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual float GetHeight(int x, int y, int p);
    float GetSlope(Rc* rect, int p);
};
#pragma code_seg(".text$006C5DC0")
float T_5dc0::GetSlope(Rc* rect, int p)
{
    Rc b = { rect->x0, rect->y0, rect->x1 + 1, rect->y1 + 1 };
    float mn = 3.4028235e+38f;
    float mx = -3.4028235e+38f;
    P2 pmx, pmn;
    for (int x = b.x0; x <= b.x1; x++)
        for (int y = b.y0; y <= b.y1; y++)
        {
            float h = GetHeight(x, y, p);
            if (mn > h) { mn = h; pmn.x = (float)x; pmn.y = (float)y; }
            if (mx < h) { mx = h; pmx.x = (float)x; pmx.y = (float)y; }
        }
    float len = Distance2D_5dc0(&pmn, &pmx);
    if (len == 0.0f) return 0.0f;
    if (len > 6.0f) len *= 0.25f;
    if (len > 5.0f) len *= 0.3f;
    if (len > 4.0f) len *= 0.35f;
    else if (len > 3.0f) len *= 0.4f;
    return (mx - mn) / len;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006C5DC0
