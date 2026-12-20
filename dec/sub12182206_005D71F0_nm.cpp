// s
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3 { float x, y, z;
  V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {}
  V3(const V3 &o) { x = o.x; y = o.y; z = o.z; }
  float Dot(const V3 &o) const { return x * o.x + y * o.y + z * o.z; }
  float LenSq() const { return x * x + y * y + z * z; }
  V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
  V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
  V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
  float Len() const { return (float)sqrt(x * x + y * y + z * z); }
};
#pragma code_seg(".text$005D71F0")
float DistPointLine_005D71F0(const V3 *p, const V3 *o, const V3 *d)
{
    V3 dir(*d);
    float t = ((p->x * d->x + p->y * d->y + p->z * d->z) - (o->x * d->x + o->y * d->y + o->z * d->z)) / (dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    V3 q(t * d->x + o->x, t * d->y + o->y, t * d->z + o->z);
    float rz = p->z - q.z; float ry = p->y - q.y; float rx = p->x - q.x;
    return (float)sqrt(rx * rx + ry * ry + rz * rz);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005D71F0
