struct V4_004BE9A0 { float x, y, z, w; V4_004BE9A0& operator=(const V4_004BE9A0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };struct E { char c; V4_004BE9A0 v; };
#pragma code_seg(".text$004BE9A0")
E* __cdecl Copy_004BE9A0_004BE9A0(E* first, E* last, E* result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
