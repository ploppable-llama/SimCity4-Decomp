struct cS3DVector2_007CC200 { float x, y; cS3DVector2_007CC200& operator=(const cS3DVector2_007CC200& o) { x = o.x; y = o.y; return *this; } };
#pragma code_seg(".text$007CC200")
cS3DVector2_007CC200* __cdecl Copy_007CC200_007CC200(cS3DVector2_007CC200* first, cS3DVector2_007CC200* last, cS3DVector2_007CC200* result)
{
    for (int n = last - first; n > 0; --n) {
        *result = *first;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
