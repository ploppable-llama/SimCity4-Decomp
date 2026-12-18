struct V2_00624990 { float x; float y; V2_00624990& operator=(const V2_00624990& o) { x = o.x; y = o.y; return *this; } }; struct E { V2_00624990 v0; V2_00624990 v1; V2_00624990 v2; V2_00624990 v3; };

#pragma code_seg(".text$00624990")
E* __cdecl Copy_00624990_00624990(E* first, E* last, E* result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
