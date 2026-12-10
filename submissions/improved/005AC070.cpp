extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
struct V3_5ac { float x, y, z;
  V3_5ac() {} V3_5ac(float a, float b, float c) : x(a), y(b), z(c) {}
  V3_5ac operator*(float s) const { return V3_5ac(x * s, y * s, z * s); }
  V3_5ac &operator+=(const V3_5ac &o) { x += o.x; y += o.y; z += o.z; return *this; }
  float Dot(const V3_5ac &o) const { return x * o.x + y * o.y + z * o.z; } };
struct W_5ac { float w; V3_5ac k; V3_5ac a; };
struct VecW_5ac { W_5ac* b; W_5ac* e; };
#pragma code_seg(".text$005AC070")
void FUN_005ac070(float t, VecW_5ac* v, V3_5ac* p)
{
    V3_5ac b = *p;
    for (W_5ac* w = v->b; w != v->e; ++w)
        *p += w->a * (float)sin(t * w->w + w->k.Dot(b));
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005AC070
