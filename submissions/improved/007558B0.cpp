struct V3_7558 {
    float x, y, z;
    V3_7558() {}
    V3_7558(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Vtx_7558 { float x, y, z; unsigned char r, g, b, a; float u, v; };
struct Cam_7558 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual V3_7558 Transform(const V3_7558& d);   // +0x5c
};
extern Cam_7558* g7558Cam;          // 0xb43ddc
extern V3_7558 g7558Light;          // 0xb0d720
extern int g7558CountEven;          // 0xb4c74c
extern int g7558CountOdd;           // 0xb4c750
extern Vtx_7558* g7558Strip[4][3];  // 0xb4c760
#pragma code_seg(".text$007558B0")
void DoLighting_7558()
{
    static V3_7558 sDirs[4] = {
        V3_7558(0.0f, 0.0f, 1.0f),
        V3_7558(1.0f, 0.0f, 0.0f),
        V3_7558(0.0f, 0.0f, -1.0f),
        V3_7558(-1.0f, 0.0f, 0.0f)
    };
    Cam_7558* cam = g7558Cam;
    for (int i = 0; i < 4; i++)
    {
        const V3_7558& d = cam->Transform(sDirs[i]);
        float t = g7558Light.y * d.y + g7558Light.z * d.z + g7558Light.x * d.x + 49152.0f;
        unsigned u = *(unsigned*)&t + 0xb8c00000;
        unsigned char lum = (unsigned char)u - (unsigned char)(u >> 8);
        float f = lum * 0.7f;
        if (f > 254.0f)
            f = 254.0f;
        float g = f + f;
        if (g > 254.0f)
            g = 254.0f;
        float scale = (g - f) * (1.0f / 70.0f);
        unsigned char top = (unsigned char)g;
        unsigned char base = (unsigned char)f;
        int n = (i & 1) ? g7558CountOdd : g7558CountEven;
        for (int j = 0; j < n; j++)
        {
            for (int k = 0; k < 3; k++)
            {
                unsigned char c;
                if (g7558Strip[i][k][j].y >= 70.0f)
                    c = top;
                else
                    c = (unsigned char)(scale * g7558Strip[i][k][j].y + f);
                Vtx_7558* e = &g7558Strip[i][k][j];
                e->r = c;
                e->g = c;
                e->b = c;
            }
            g7558Strip[i][0][n + j].r = g7558Strip[i][1][j].b;
            g7558Strip[i][0][n + j].g = g7558Strip[i][0][n + j].r;
            g7558Strip[i][0][n + j].b = g7558Strip[i][0][n + j].g;
            g7558Strip[i][1][n + j].r = g7558Strip[i][2][j].b;
            g7558Strip[i][1][n + j].g = g7558Strip[i][1][n + j].r;
            g7558Strip[i][1][n + j].b = g7558Strip[i][1][n + j].g;
            g7558Strip[i][2][n + j].r = base;
            g7558Strip[i][2][n + j].g = base;
            g7558Strip[i][2][n + j].b = base;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007558B0
