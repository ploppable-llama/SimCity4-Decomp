struct E { float f0; float f1; float f2; float f3; E& operator=(const E& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };

#pragma code_seg(".text$007D2A80")
E* __cdecl Copy_007D2A80_007D2A80(E* first, E* last, E* result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
