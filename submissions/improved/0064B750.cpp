#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one_b0c0ac;
extern float *g_powerlineWidths_b46798;     // width per zoom level
struct cS3DVector2 {
    float x, y;
    cS3DVector2() {}
    cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
    __forceinline float Length() const { return (float)sqrt(x * x + y * y); }
    __forceinline void Normalize() { float length = Length(); float inverse = g_one_b0c0ac / length; x *= inverse; y *= inverse; }
};
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct sTexturedVertex { float x, y, z, u, v; };
struct tPolyline { cS3DVector3 *begin; cS3DVector3 *end; cS3DVector3 *capacity; };
struct sConnection {
    char pad_0x00[9];
    bool visible;               // +0x09
    char pad_0x0a[0x14 - 0xa];
    tPolyline *linesBegin;      // +0x14
    tPolyline *linesEnd;
    tPolyline *linesCapacity;
    tPolyline *insulatorsBegin; // +0x20
    tPolyline *insulatorsEnd;
    tPolyline *insulatorsCapacity;
};
struct sTextureNode { sTextureNode *next; unsigned long key; unsigned int **texture; };
struct tTextureMap {
    int hashAndEquals;
    sTextureNode **bucketsBegin;
    sTextureNode **bucketsEnd;
    struct iterator { sTextureNode *node; tTextureMap *map; iterator(sTextureNode *n, tTextureMap *m) : node(n), map(m) {} };
    __forceinline iterator find(unsigned long key)
    {
        sTextureNode *node = bucketsBegin[key % (unsigned int)(bucketsEnd - bucketsBegin)];
        for (; node && node->key != key; node = node->next)
            ;
        return iterator(node, this);
    }
};
extern tTextureMap g_b46784;
struct SC4DrawContext {
    void SetTexture(unsigned int texture, int stage);                                       // 007D4070
    void DrawPrims(int primitive, int format, int count, const sTexturedVertex *vertices);  // 007D2990
};
struct cSC4PowerPoleOccupant {
    char pad_0x00[0xac];
    sConnection *connectionsBegin;      // +0xac
    sConnection *connectionsEnd;
    char pad_0xb4[0xc4 - 0xb4];
    int zoom;                           // +0xc4
    void DrawPowerlines(SC4DrawContext *context);
};
#pragma code_seg(".text$0064B750")
void cSC4PowerPoleOccupant::DrawPowerlines(SC4DrawContext *context)
{
    if (g_powerlineWidths_b46798[zoom] <= 0.0f)
        return;
    sTexturedVertex vertices[4];
    sConnection *const lastConnection = connectionsEnd;
    for (sConnection *connection = connectionsBegin; connection != lastConnection; ++connection)
    {
        if (!connection->visible)
            continue;
        context->SetTexture(**g_b46784.find(0xaa9da78e).node->texture, 0);
        tPolyline *const lastLine = connection->linesEnd;
        for (tPolyline *line = connection->linesBegin; line != lastLine; ++line)
        {
            int segments = (int)(line->end - line->begin) - 1;
            for (int i = 0; i < segments; ++i)
            {
                const cS3DVector3 *point = &line->begin[i];
                cS3DVector3 start(point[0]);
                cS3DVector3 end(point[1]);
                float dx = end.x - start.x;
                float dz = end.z - start.z;
                const float &width = g_powerlineWidths_b46798[zoom];
                float length = (float)sqrt(dz * dz + dx * dx);
                float inverse = g_one_b0c0ac / length;
                cS3DVector2 direction(inverse * dx, inverse * dz);
                cS3DVector2 normal(direction.y, -direction.x);
                vertices[0].x = start.x - normal.x * width;
                vertices[0].z = start.z - normal.y * width;
                vertices[0].y = start.y;
                vertices[1].x = normal.x * width + start.x;
                vertices[1].z = normal.y * width + start.z;
                vertices[1].y = start.y;
                vertices[2].x = normal.x * width + end.x;
                vertices[2].z = normal.y * width + end.z;
                vertices[2].y = end.y;
                vertices[3].x = end.x - normal.x * width;
                vertices[3].z = end.z - normal.y * width;
                vertices[3].y = end.y;
                vertices[0].v = 0.0f;
                vertices[1].v = 1.0f;
                vertices[2].v = 1.0f;
                vertices[3].v = 0.0f;
                vertices[0].u = 0.0f;
                vertices[1].u = 0.0f;
                vertices[2].u = vertices[3].u = (float)sqrt(dz * dz + dx * dx) * 0.125f;
                context->DrawPrims(6, 2, 4, vertices);
            }
        }
        if (connection->insulatorsBegin != connection->insulatorsEnd)
        {
            context->SetTexture(**g_b46784.find(0xc9af0fcd).node->texture, 0);
            tPolyline *const lastInsulator = connection->insulatorsEnd;
            for (tPolyline *line = connection->insulatorsBegin; line != lastInsulator; ++line)
            {
                int points = (int)(line->end - line->begin) - 1;
                for (int i = 0; i < points; ++i)
                {
                    cS3DVector3 center(line->begin[i]);
                    const float &size = g_powerlineWidths_b46798[zoom];
                        vertices[0].x = center.x - size * 4.0f;
                    vertices[0].z = center.z - size * 4.0f;
                    vertices[0].y = center.y;
                    vertices[1].x = center.x - size * 4.0f;
                    vertices[1].z = size * 4.0f + center.z;
                    vertices[1].y = center.y;
                    vertices[2].x = size * 4.0f + center.x;
                    vertices[2].z = size * 4.0f + center.z;
                    vertices[2].y = center.y;
                    vertices[3].x = size * 4.0f + center.x;
                    vertices[3].z = center.z - size * 4.0f;
                    vertices[3].y = center.y;
                    vertices[0].v = 0.0f;
                    vertices[1].v = 1.0f;
                    vertices[2].v = 1.0f;
                    vertices[3].v = 0.0f;
                    vertices[0].u = 0.0f;
                    vertices[1].u = 0.0f;
                    vertices[2].u = 1.0f;
                    vertices[3].u = 1.0f;
                    context->DrawPrims(6, 2, 4, vertices);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0064B750
