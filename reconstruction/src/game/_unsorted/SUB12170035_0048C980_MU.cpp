struct Float_0048C980_0048C980 {
    float value;
    Float_0048C980_0048C980& operator=(const Float_0048C980_0048C980& other) { value = other.value; return *this; }
};

#pragma code_seg(".text$0048C980")
Float_0048C980_0048C980* __cdecl CopyFloats_0048C980_0048C980(Float_0048C980_0048C980* first, Float_0048C980_0048C980* last, Float_0048C980_0048C980* result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
