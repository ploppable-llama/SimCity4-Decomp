//@@block 004AF260
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b217f0;
struct V3_AF2 { float x, y, z; V3_AF2() {} V3_AF2(float a, float b, float c) : x(a), y(b), z(c) {} V3_AF2& operator=(const V3_AF2& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Cell_AF2 { V4 V4 V1 virtual bool Test(void* c); };
struct W_AF2 {
    V4 V4 V4 V1 V1 virtual Cell_AF2** Get(int x, int z); V1 V1 V1 virtual float Alt(float x, float z);
    V16 V4 V4 virtual bool Fallback(V3_AF2* p, void* c);
    bool Move(const V3_AF2* from, V3_AF2* pos, void* ctx);
};
__forceinline float Clamp_AF2(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
#pragma code_seg(".text$004AF260")
bool W_AF2::Move(const V3_AF2* from, V3_AF2* pos, void* ctx)
{
    bool res = false;
    int cx = (int)(pos->x * 0.0625f);
    int cz = (int)(pos->z * 0.0625f);
    Cell_AF2** c = Get(cx, cz);
    if (c && *c && (*c)->Test(ctx))
        return true;
    float dx = pos->x - from->x;
    float dy = pos->y - from->y;
    float dz = pos->z - from->z;
    if ((float)sqrt(dz * dz + dy * dy + dx * dx) > 1e-05f)
    {
        int gx = (int)(from->x * 0.0625f);
        int gz = (int)(from->z * 0.0625f);
        float x0 = (float)(gx * 16);
        float z0 = (float)(gz * 16);
        float x1 = (float)(gx * 16 + 16);
        float z1 = (float)(gz * 16 + 16);
        V3_AF2 pts[2] = { V3_AF2(DAT_00b217f0, DAT_00b217f0, DAT_00b217f0), V3_AF2(DAT_00b217f0, DAT_00b217f0, DAT_00b217f0) };
        int n = 0;
        float sx = dx < 0.0f ? -1.0f : 1.0f;
        float sz = dz < 0.0f ? -1.0f : 1.0f;
        if (pos->x < x0)
        {
            pts[0].x = x0;
            pts[0].y = pos->y;
            n = 1;
            pts[0].z = pos->z + (x0 - pos->x) * sz;
        }
        else if (pos->x >= x1)
        {
            pts[0].y = pos->y;
            n = 1;
            pts[0].z = pos->z + (pos->x - x1) * sz;
            pts[0].x = x1 - 0.01f;
        }
        if (pos->z < z0)
        {
            pts[n] = *pos;
            pts[n].x = (z0 - pos->z) * sx + pts[n].x;
            pts[n++].z = z0;
        }
        else if (pos->z >= z1)
        {
            pts[n] = *pos;
            pts[n].x = (pos->z - z1) * sx + pts[n].x;
            pts[n++].z = z1 - 0.01f;
        }
        if (n == 0)
            return Fallback(pos, ctx);
        for (int i = 0; i < n; i++)
        {
            int ax = (int)(pts[i].x * 0.0625f);
            int az = (int)(pts[i].z * 0.0625f);
            Cell_AF2** cc = Get(ax, az);
            if (cc && *cc && (*cc)->Test(ctx))
            {
                *pos = pts[i];
                res = true;
                goto done;
            }
        }
        pos->x = Clamp_AF2(pos->x, x0, x1 - 0.01f);
        pos->z = Clamp_AF2(pos->z, z0, z1 - 0.01f);
    done:
        pos->y = Alt(pos->x, pos->z);
        return res;
    }
    res = Fallback(pos, ctx);
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft jumps to done before copying the hit point into pos and setting the result (goto before *pos = pts[i]; res = true), scrambles the z-edge point, and the short-move fallback call (vtable slot 43) is dead after return; clean rewrite
// improves: 004AF260
