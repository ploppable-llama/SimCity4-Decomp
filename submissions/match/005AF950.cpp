struct V3_5AF950 { float x, y, z; V3_5AF950 &operator=(const V3_5AF950 &s) { x = s.x; y = s.y; z = s.z; return *this; } };
struct E_5AF950 { int a; V3_5AF950 b, c; };
#pragma code_seg(".text$005AF950")
E_5AF950 *__cdecl CopyBack_5AF950(E_5AF950 *first, E_5AF950 *last, E_5AF950 *result)
{
    for (int n = last - first; n > 0; --n)
        *--result = *--last;
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
