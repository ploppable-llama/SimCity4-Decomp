extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
struct V3_5ac_005AC070 { float x, y, z;
  V3_5ac_005AC070() {} V3_5ac_005AC070(float a, float b, float c) : x(a), y(b), z(c) {}
  V3_5ac_005AC070(const V3_5ac_005AC070 &o) : x(o.x), y(o.y), z(o.z) {}
  V3_5ac_005AC070 operator*(float s) const { return V3_5ac_005AC070(x * s, y * s, z * s); }
  V3_5ac_005AC070 &operator+=(const V3_5ac_005AC070 &o) { x += o.x; y += o.y; z += o.z; return *this; }
  float Dot(const V3_5ac_005AC070 &o) const { return x * o.x + y * o.y + z * o.z; } };
struct W_5ac_005AC070 { float w; V3_5ac_005AC070 k; V3_5ac_005AC070 a; };
struct VecW_5ac_005AC070 { W_5ac_005AC070* b; W_5ac_005AC070* e; };
#pragma code_seg(".text$005AC070")
void FUN_005ac070_005AC070(float t, VecW_5ac_005AC070* v, V3_5ac_005AC070* p)
{
    V3_5ac_005AC070 b = *p;
    for (W_5ac_005AC070* w = v->b; w != v->e; ++w)
        *p += w->a * (float)sin(t * w->w + w->k.Dot(b));
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
