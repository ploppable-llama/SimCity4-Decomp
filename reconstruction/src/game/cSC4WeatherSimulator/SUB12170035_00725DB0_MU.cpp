struct V2_00725DB0 { float x; float y; V2_00725DB0& operator=(const V2_00725DB0& o) { x = o.x; y = o.y; return *this; } }; struct E { V2_00725DB0 v0; V2_00725DB0 v1; };

#pragma code_seg(".text$00725DB0")
E* __cdecl Copy_00725DB0_00725DB0(E* first, E* last, E* result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
