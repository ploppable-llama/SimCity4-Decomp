//@@block 00637780
#define G995M(T,o) (*(T*)((char*)this+(o)))
struct G995j_V3 { float x, y, z; };
struct G995j_Plane { float a, b, c, d; };
void __cdecl G995j_TriangleToPlaneEquation(float*, float*, float*, float*);
extern int g995j_dirA[8][2];
extern int g995j_dirB[8][2];
struct G995j_Cell { int x, z; };
struct G995j_Tool {
    void GetElevationForReferencePlaneVertex(int idx, float* out, bool* found);
    void ComputeReferencePlaneForVertexMovement(G995j_Plane* out, int i0, int i1, float e0, float e1);
};
#pragma code_seg(".text$00637780")
void G995j_Tool::ComputeReferencePlaneForVertexMovement(G995j_Plane* out, int i0, int i1, float e0, float e1)
{
    G995j_V3 p[4];
    int c0 = G995M(int*, 0x54)[i0 * 3];
    int c1 = G995M(int*, 0x54)[i1 * 3];
    int dir = G995M(int, 0x74) > 0 ? G995M(int, 0x7c) : G995M(int, 0x80);
    int dir2 = (dir + 4) % 8;
    G995j_Cell* cell = G995M(G995j_Cell*, 0x60);
    struct Corners { G995j_Cell c, d, a, b; } corners;
    corners.a.x = g995j_dirA[dir][0] + cell[c0].x;
    corners.a.z = g995j_dirA[dir][1] + cell[c0].z;
    corners.b.x = g995j_dirB[dir][0] + cell[c0].x;
    corners.b.z = g995j_dirB[dir][1] + cell[c0].z;
    corners.c.x = g995j_dirA[dir2][0] + cell[c1].x;
    corners.c.z = g995j_dirA[dir2][1] + cell[c1].z;
    corners.d.x = g995j_dirB[dir2][0] + cell[c1].x;
    corners.d.z = g995j_dirB[dir2][1] + cell[c1].z;
    {
        p[0].x = (float)corners.a.x * G995M(float, 0x238);
        p[0].z = (float)corners.a.z * G995M(float, 0x238);
        p[2].x = (float)corners.c.x * G995M(float, 0x238);
        p[2].z = (float)corners.c.z * G995M(float, 0x238);
        p[1].x = (float)corners.b.x * G995M(float, 0x238);
        p[1].z = (float)corners.b.z * G995M(float, 0x238);
        p[3].x = (float)corners.d.x * G995M(float, 0x238);
        p[3].z = (float)corners.d.z * G995M(float, 0x238);
        float y1;
        float h1, h2;
        float y0;
        if (e0 <= 0.0f)
        {
            int w = G995M(int, 0x248);
            bool firstFound;
            int i2 = w * corners.b.z + corners.b.x;
            GetElevationForReferencePlaneVertex(w * corners.a.z + corners.a.x, &h1, &firstFound);
            if (firstFound)
            {
                y0 = h1;
            }
            else
            {
                GetElevationForReferencePlaneVertex(i2, &h2, &firstFound);
                if (firstFound)
                {
                    y0 = h2;
                }
                else
                {
                    y0 = (h2 + h1) * 0.5f;
                }
            }
        }
        else
        {
            y0 = e0;
        }
        bool secondFound;
        if (e1 <= 0.0f)
        {
            int w = G995M(int, 0x248);
            {
                int i2 = w * corners.d.z + corners.d.x;
                GetElevationForReferencePlaneVertex(w * corners.c.z + corners.c.x, &h1, &secondFound);
                if (secondFound)
                {
                    y1 = h1;
                }
                else
                {
                    GetElevationForReferencePlaneVertex(i2, &h2, &secondFound);
                    if (secondFound)
                    {
                        y1 = h2;
                    }
                    else
                    {
                        y1 = (h2 + h1) * 0.5f;
                    }
                }
            }
        }
        else
        {
            y1 = e1;
        }
        p[2].y = y1;
        p[3].y = y1;
        p[0].y = y0;
        p[1].y = y0;
        if (i0 == i1 && i0 >= G995M(int, 0x74))
        {
            out->d = -y0;
            out->c = 0.0f;
            out->a = 0.0f;
            out->b = 1.0f;
            return;
        }
        G995j_TriangleToPlaneEquation(&p[0].x, &p[1].x, &p[2].x, &out->a);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 00637780
