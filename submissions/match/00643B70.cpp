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
extern const cTriangleIndices g_aa8f4c, g_aa8f58;
struct cSC4NetworkTool { static void AddSupportColumnToOccupant(cSC4NetworkOccupant *occupant, const cS3DVector3 *top, const cS3DVector3 *bottom, bool reversed); };
#pragma code_seg(".text$00643B70")
void cSC4NetworkTool::AddSupportColumnToOccupant(cSC4NetworkOccupant *occupant, const cS3DVector3 *top, const cS3DVector3 *bottom, bool reversed)
{
    const float kTexturesPerMetre = 0.0625f;
    const cTriangleIndices &indices = reversed ? g_aa8f58 : g_aa8f4c;
    cS3DVector3 vertices[3];
    cS3DVector2 texCoords[3];
    for (int i = 0; i < 4; ++i)
    {
        int next = (i + 1) & 3;
        cS3DVector2 corners[4] = {
            cS3DVector2(0.0f, top[i].y * kTexturesPerMetre), cS3DVector2(0.0f, bottom[i].y * kTexturesPerMetre),
            cS3DVector2(1.0f, bottom[next].y * kTexturesPerMetre), cS3DVector2(1.0f, top[next].y * kTexturesPerMetre) };
        vertices[0] = top[i];
        vertices[1] = bottom[i];
        vertices[2] = bottom[next];
        texCoords[0] = corners[0];
        texCoords[1] = corners[1];
        texCoords[2] = corners[2];
        occupant->AddTriangle(vertices, texCoords, indices, 0x8080000);
        vertices[1] = bottom[next];
        vertices[2] = top[next];
        texCoords[1] = corners[2];
        texCoords[2] = corners[3];
        occupant->AddTriangle(vertices, texCoords, indices, 0x8080000);
    }
    vertices[0] = top[0];
    vertices[1] = top[1];
    vertices[2] = top[2];
    texCoords[0] = cS3DVector2(0.0f, 0.0f);
    texCoords[1] = cS3DVector2(0.0f, 1.0f);
    texCoords[2] = cS3DVector2(1.0f, 1.0f);
    occupant->AddTriangle(vertices, texCoords, indices, 0x912220e);
    vertices[1] = top[2];
    vertices[2] = top[3];
    texCoords[1] = cS3DVector2(1.0f, 1.0f);
    texCoords[2] = cS3DVector2(1.0f, 0.0f);
    occupant->AddTriangle(vertices, texCoords, indices, 0x912220e);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
