//@@block 007C2EB0
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
};
struct Box7C {
    char pad[0x18];
    int id;
    V3 mn, mx;
};
struct Out7C {
    int id, val;
    void F(Box7C *b, float *p);
};
#pragma code_seg(".text$007C2EB0")
void Out7C::F(Box7C *b, float *p)
{
    id = b->id;
    float h[3];
    float c[3];
    V3 cs = b->mn + b->mx;
    c[0] = cs.x;
    c[1] = cs.y;
    c[2] = cs.z;
    h[0] = c[0] * 0.5f;
    h[1] = c[1] * 0.5f;
    h[2] = c[2] * 0.5f;
    float e[3];
    e[0] = b->mx.x - b->mn.x;
    e[1] = b->mx.y - b->mn.y;
    e[2] = b->mx.z - b->mn.z;
    float ex = e[0], ey = e[1], ez = e[2];
    float hx = h[0], hy = h[1], hz = h[2];
    float ax = (float)fabs(ex * p[0]);
    float *q = p;
    float ay = (float)fabs(ey * q[1]);
    float r = (ay + ax + (float)fabs(ez * q[2])) * 0.5f + hy * q[1] + hx * q[0] + hz * q[2] + q[3];
    float f = r * 65535.0f + 12582912.0f;
    val = *(int*)&f + 0xb4c00000;
}
#pragma code_seg()
// submitted: noratheexplora
