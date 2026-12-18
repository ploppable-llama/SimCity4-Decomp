struct V2 { float x; float y; V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; } }; struct E { V2 v0; V2 v1; V2 v2; V2 v3; };

#pragma code_seg(".text$005AFAA0")
E* __cdecl Copy_005AFAA0(E* first, E* last, E* result)
{
    for (int n = last - first; n > 0; --n) {
        *--result = *--last;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005AFAA0
