struct V2_00725860 { float x; float y; V2_00725860& operator=(const V2_00725860& o) { x = o.x; y = o.y; return *this; } }; struct E { V2_00725860 v0; V2_00725860 v1; };

#pragma code_seg(".text$00725860")
E* __cdecl Copy_00725860_00725860(E* first, E* last, E* result)
{
    for (int n = last - first; n > 0; --n) {
        *--result = *--last;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
