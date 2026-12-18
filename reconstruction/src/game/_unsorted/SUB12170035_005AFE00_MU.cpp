struct V3_005AFE00 { float x, y, z; V3_005AFE00& operator=(const V3_005AFE00& o) { x = o.x; y = o.y; z = o.z; return *this; } };struct E { int a; V3_005AFE00 b; V3_005AFE00 c; };
#pragma code_seg(".text$005AFE00")
E* __cdecl Copy_005AFE00_005AFE00(E* first, E* last, E* result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
