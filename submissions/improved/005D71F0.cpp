extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_005D71F0 { float x, y, z; };
#pragma code_seg(".text$005D71F0")
float DistPointLine_005D71F0(const V3_005D71F0 *p, const V3_005D71F0 *o, const V3_005D71F0 *d)
{
    float pd = p->x * d->x + p->y * d->y + p->z * d->z;
    float od = o->x * d->x + o->y * d->y + o->z * d->z;
    float dd = d->x * d->x + d->y * d->y + d->z * d->z;
    float t = (pd - od) / dd;
    float qx = t * d->x + o->x;
    float qy = t * d->y + o->y;
    float qz = t * d->z + o->z;
    qx = p->x - qx; qy = p->y - qy; qz = p->z - qz;
    return (float)sqrt(qx * qx + qy * qy + qz * qz);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005D71F0
