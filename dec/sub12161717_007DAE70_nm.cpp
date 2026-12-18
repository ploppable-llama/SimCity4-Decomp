struct FloatVec_7DAE {
    float* b; float* e; float* c;
    FloatVec_7DAE() { b = 0; e = 0; c = 0; }
    ~FloatVec_7DAE();
    void Resize(unsigned n, const float& v);
};
#ifndef ZF
struct Vec3_7DAE { float x, y, z; Vec3_7DAE() {} Vec3_7DAE(float a, float b, float c) { x = a; y = b; z = c; } };
#else
struct Vec3_7DAE { float x, y, z; Vec3_7DAE() {} Vec3_7DAE(float a, float b, float c) { x = a; z = c; y = b; } };
#endif
struct Rect_7DAE { int left, top, right, bottom; };
class C_7DAE {
public:
    void FindHillShadows();
    char pad_0x0[0xd8];
    Vec3_7DAE lightDir;          // 0xd8
    char pad_0xe4[0x134 - 0xe4];
    float rowsF;                 // 0x134
    float colsF;                 // 0x138
    char pad_0x13c[0x144 - 0x13c];
    float cellSize;              // 0x144
    char pad_0x148[0x18c - 0x148];
    float* heights;              // 0x18c
    char pad_0x190[0x198 - 0x190];
    float* shadows;              // 0x198
    char pad_0x19c[0x1b8 - 0x19c];
    Rect_7DAE dirty;             // 0x1b8
};
#pragma code_seg(".text$007DAE70")
void C_7DAE::FindHillShadows()
{
    Rect_7DAE rc;
    rc.left = -1; rc.top = -1; rc.right = 0; rc.bottom = 0;
    Vec3_7DAE dir(lightDir.x, lightDir.y, lightDir.z);
    if (dir.x < 0.0f)
        return;
    unsigned cols = (int)colsF;
    unsigned rows = (int)rowsF;
    static FloatVec_7DAE s;
    s.Resize(cols, 0.0f);
    {
        float* e = s.e;
        for (float* p = s.b; p != e; ++p)
            *p = 0.0f;
    }
    float slope = -1.0f / dir.x;
    slope *= dir.z;
    float step = cellSize / dir.x * dir.y * 0.7f;
    if (slope > 1.0f || slope < -1.0f)
        return;
    for (unsigned row = 0; row < rows; ++row)
    {
        float* h = heights + row * cols;
        float* sh = shadows + row * cols;
        int first = -1;
        int last = 0;
        int i;
        for (i = 0; i < cols; ++i)
        {
            if (s.b[i] < h[i])
                s.b[i] = h[i];
            if (sh[i] != s.b[i])
            {
                sh[i] = s.b[i];
                if (first < 0)
                    first = i;
                last = i;
            }
            s.b[i] = step + s.b[i];
        }
        if (first >= 0)
        {
            rc.bottom = row;
            if (rc.top < 0)
            {
                rc.top = row;
                rc.left = first;
                rc.right = last;
            }
            else
            {
                if (first < rc.left)
                    rc.left = first;
                if (last > rc.right)
                    rc.right = last;
            }
        }
        if (slope > 0.0f)
        {
            for (unsigned j = 0; j < cols - 1; ++j)
            {
                float a = s.b[j];
                s.b[j] = (s.b[j + 1] - a) * slope + a;
            }
        }
        else
        {
            for (int j = cols - 1; j > 0; --j)
            {
                float a = s.b[j];
                s.b[j] = a - (s.b[j - 1] - a) * slope;
            }
        }
    }
    dirty = rc;
}
#pragma code_seg()





// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft stores the dirty rect fields in the wrong order ({d,c,a,b}; original {a,b,c,d} = {-1,-1,0,0}) and its slope test 'slope > 1 || slope < -1 == 0' has a precedence bug
// improves: 007DAE70
