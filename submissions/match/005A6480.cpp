struct V3_005A6480 { float x, y, z; V3_005A6480 &operator=(const V3_005A6480 &s) { x = s.x; y = s.y; z = s.z; return *this; } };
struct E15_005A6480 { int a; int b, c; V3_005A6480 v[4]; };
#pragma code_seg(".text$005A6480")
E15_005A6480 * __cdecl F_005A6480(E15_005A6480 *p, E15_005A6480 *e, E15_005A6480 *d)
{
    for (int n = e - p; n > 0; --n) {
        *d = *p;
        ++p; ++d;
    }
    return d;
}
#pragma code_seg()
// submitted: noratheexplora
