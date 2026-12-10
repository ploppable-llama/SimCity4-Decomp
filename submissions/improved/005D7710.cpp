extern "C" double cos(double);
extern "C" double sin(double);
#pragma intrinsic(sin, cos)
#pragma code_seg(".text$005D7710")
void FUN_005d7710(float *c, float *p, float a, int axis, float *o)
{
    unsigned i, j = 2;
    if (axis == 0)
        i = 1;
    else
    {
        if (axis != 1)
            j = 1;
        i = 0;
    }
    float dx = p[i] - c[i];
    float dy = p[j] - c[j];
    float cs = (float)cos(a);
    float sn = (float)sin(a);
    float r[2];
    r[0] = cs * dx - sn * dy;
    r[1] = sn * dx + cs * dy;
    r[0] += c[i];
    r[1] += c[j];
    o[i] = r[0];
    o[j] = r[1];
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft overwrites the angle with sin(a) and then takes cos of that (cos(sin(a))); the original takes fcos and fsin of the angle itself
// improves: 005D7710
