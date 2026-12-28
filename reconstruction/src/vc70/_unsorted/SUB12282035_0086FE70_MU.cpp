// flags: vc70
#define FABS(x) ((x) < 0.0f ? -(x) : (x))
#pragma code_seg(".text$0086FE70")
// Picks how many samples to add or drop so that the output length follows the
// stretch ratio, and keeps the rounding error for the next call.
int FUN_0086fe70_0086FE70(int length, float ratio, unsigned char **stream, float *error)
{
    unsigned char *code = *stream;
    int shift = length / 2 + *code;
    if (ratio < 1.0f) {
        float keepError = length + *error - ratio * length;
        float dropError = (2 * length - shift) + *error - 2 * (ratio * length);
        if (FABS(keepError) < FABS(dropError)) {
            *stream = code + 1;
            *error = keepError;
            return 0;
        }
        *stream = code + 2;
        *error = dropError;
        return -shift;
    }
    float keepError = length + *error - ratio * length;
    float addError = (shift + length) + *error - ratio * length;
    if (FABS(keepError) < FABS(addError)) {
        *stream = code + 1;
        *error = keepError;
        return 0;
    }
    *stream = code + 1;
    *error = addError;
    return shift;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
