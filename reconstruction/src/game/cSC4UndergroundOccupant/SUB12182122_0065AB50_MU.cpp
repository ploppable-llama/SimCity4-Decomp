#include <algorithm>
extern float g995c_10_0065AB50;
extern float g995c_3_0065AB50;
extern bool g995c_flag_0065AB50;
struct cBoxOwner_0065AB50 {
    virtual void v00_0065AB50(); virtual void v04_0065AB50(); virtual void v08_0065AB50(); virtual void v0c_0065AB50();
    virtual void v10_0065AB50(); virtual void v14_0065AB50(); virtual void v18_0065AB50(); virtual void v1c_0065AB50();
    virtual void GetBox(float *out);
};
struct Corner_0065AB50 { float x; float pad[5]; };
struct G995c_Obj_0065AB50 {
    int vt;
    cBoxOwner_0065AB50 box;               // +0x04
    char pad08[0xa0 - 0x08];
    Corner_0065AB50 firstCorners[3];      // +0xa0, the fourth overlaps the fields below
    char padE8[0xfc - 0xe8];
    unsigned long kind;          // +0xfc
    char pad100[4];
    unsigned char orient;        // +0x104
    char pad105[0x24c - 0x105];
    float heights[4];            // +0x24c
    float height;                // +0x25c
    Corner_0065AB50 *Corners_0065AB50() { return firstCorners; }
    void Update();
};
#pragma code_seg(".text$0065AB50")
void G995c_Obj_0065AB50::Update()
{
    float v[3];
    box.GetBox(v);
    Corner_0065AB50 *corners = Corners_0065AB50();
    int cat;
    switch (kind)
    {
    case 0x200: case 0x800: case 0xa00: case 0x1400: cat = 1; break;
    case 0x300: case 0x4b00: cat = 2; break;
    default: cat = 0; break;
    }
    if (cat == 0) { height = g995c_10_0065AB50 + corners[0].x; return; }
    if (cat == 1) {
        long a, b, c;
        switch (orient)
        {
        case 0: case 0x81: a = 2; b = 1; c = 3; break;
        case 1: case 0x80: a = 1; b = 0; c = 2; break;
        case 2: case 0x83: a = 0; b = 1; c = 3; break;
        case 3: case 0x82: a = 3; b = 0; c = 2; break;
        }
        if (g995c_flag_0065AB50)
        {
            float t = (heights[c] + heights[b]) * 0.5f;
            height = std::min(heights[a], t) - g995c_3_0065AB50;
        }
        else
        {
            float t = (corners[c].x + corners[b].x) * 0.5f;
            height = g995c_10_0065AB50 + std::min(corners[a].x, t);
        }
        return;
    }
    if (g995c_flag_0065AB50)
    {
        height = v[1] - g995c_3_0065AB50;
    }
    else
    {
        height = 0;
        for (int i = 0; i < 3; i++)
            height += corners[i].x;
        height = (height + corners[3].x) * 0.25f + g995c_10_0065AB50;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
