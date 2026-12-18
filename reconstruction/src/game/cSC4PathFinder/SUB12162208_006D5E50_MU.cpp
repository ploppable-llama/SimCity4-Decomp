float __cdecl G22Len_006D5E50(const float *a, const float *b);
extern const float kZero_006D5E50_006D5E50;
// cSC4PathFinder::DistanceToRectangle: distance from cell (x,z) to the rectangle [x0,x1]x[z0,z1]
struct V3_6D5_006D5E50 { float x, y, z; };
struct Segment_6D5_006D5E50 { V3_6D5_006D5E50 a; V3_6D5_006D5E50 b; };   // one aggregate: keeps a below b in the frame
#pragma code_seg(".text$006D5E50")
float __stdcall FUN_006d5e50_006D5E50(int x, int z, int x0, int z0, int x1, int z1)
{
    bool inX = !(x > x1 || x < x0);
    bool inZ = !(z > z1 || z < z0);
    if (inX && inZ)
        return kZero_006D5E50_006D5E50;
    if (!inX)
    {
        Segment_6D5_006D5E50 p;
        if (x > x1)
        {
            if (inZ)
                return (float)(x - x1);
            p.a.x = (float)x; p.a.y = kZero_006D5E50_006D5E50; p.a.z = (float)z;
            p.b.x = (float)x1; p.b.y = p.a.y;
            if (z < z0)
            {
                p.b.z = (float)z0;
                float dist = G22Len_006D5E50(&p.a.x, &p.b.x);
                return dist;   // named result keeps the two call tails apart
            }
            p.b.z = (float)z1;
            return G22Len_006D5E50(&p.a.x, &p.b.x);
        }
        if (inZ)
            return (float)(x0 - x);
        p.a.x = (float)x; p.a.y = kZero_006D5E50_006D5E50; p.a.z = (float)z;
        p.b.x = (float)x0; p.b.y = p.a.y;
        if (z < z0)
        {
            p.b.z = (float)z0;
            float dist = G22Len_006D5E50(&p.a.x, &p.b.x);
            return dist;   // named result keeps the two call tails apart
        }
        p.b.z = (float)z1;
        return G22Len_006D5E50(&p.a.x, &p.b.x);
    }
    if (z < z0)
        return (float)(z0 - z);
    return (float)(z - z1);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
