struct cS3DVector2 {
    float x, y;
    cS3DVector2() {}
    cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
    cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
};
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
#define V4(n) virtual void vfn_##n##0(); virtual void vfn_##n##4(); virtual void vfn_##n##8(); virtual void vfn_##n##c();
struct cTriangleIndices { long a, b, c; };
struct cSC4NetworkOccupant {
    V4(0x0) V4(0x1) V4(0x2) V4(0x3) V4(0x4) V4(0x5) V4(0x6) virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void AddTriangle(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, const cTriangleIndices &indices, unsigned long texture);   // +0x7c
};
struct sWallHeights { char pad_0x00[0xc]; float topA; float topB; };   // +0x0c, +0x10
extern const cTriangleIndices g_aa8f1c, g_aa8f28, g_aa8f34, g_aa8f40;
struct cSC4NetworkTool { static void __stdcall AddRetainingWall(cSC4NetworkOccupant *occupant, const sWallHeights *wall, const cS3DVector3 &a, const cS3DVector3 &b, float depth); };
#pragma code_seg(".text$006439C0")
void __stdcall cSC4NetworkTool::AddRetainingWall(cSC4NetworkOccupant *occupant, const sWallHeights *wall, const cS3DVector3 &a, const cS3DVector3 &b, float depth)
{
    const float kTexturesPerMetre = 0.0625f;
    cS3DVector3 vertices[4] = { a, b, a, b };
    cS3DVector2 texCoords[4];
    vertices[0].y -= depth;
    vertices[1].y -= depth;
    vertices[2].y = wall->topA;
    vertices[3].y = wall->topB;
    if (vertices[0].x == vertices[1].x)
    {
        texCoords[0].x = vertices[0].z * kTexturesPerMetre;
        texCoords[0].y = vertices[0].y * kTexturesPerMetre;
        texCoords[1].x = vertices[1].z * kTexturesPerMetre;
        texCoords[1].y = vertices[1].y * kTexturesPerMetre;
        texCoords[2].x = vertices[2].z * kTexturesPerMetre;
        texCoords[2].y = vertices[2].y * kTexturesPerMetre;
        texCoords[3].x = vertices[3].z * kTexturesPerMetre;
        texCoords[3].y = vertices[3].y * kTexturesPerMetre;
    }
    else
    {
        texCoords[0].x = vertices[0].x * kTexturesPerMetre;
        texCoords[0].y = vertices[0].y * kTexturesPerMetre;
        texCoords[1].x = vertices[1].x * kTexturesPerMetre;
        texCoords[1].y = vertices[1].y * kTexturesPerMetre;
        texCoords[2].x = vertices[2].x * kTexturesPerMetre;
        texCoords[2].y = vertices[2].y * kTexturesPerMetre;
        texCoords[3].x = vertices[3].x * kTexturesPerMetre;
        texCoords[3].y = vertices[3].y * kTexturesPerMetre;
    }
    occupant->AddTriangle(vertices, texCoords, g_aa8f1c, 0xbb0000);
    occupant->AddTriangle(vertices, texCoords, g_aa8f28, 0xbb0000);
    occupant->AddTriangle(vertices, texCoords, g_aa8f34, 0xbb0000);
    occupant->AddTriangle(vertices, texCoords, g_aa8f40, 0xbb0000);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006439C0
