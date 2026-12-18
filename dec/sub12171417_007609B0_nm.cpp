//@@block 007609B0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V1 V16 V16 V16
struct Rc76 { int x0, z0, x1, z1; };
struct Pt76 { float x, y, z; char pc[0xc]; };
struct Tag76 { Tag76() {} };
Rc76 *__cdecl FUN_007257c0(Rc76 *, Rc76 *, Rc76 *, const Tag76 &, int *);
struct RV76 { Rc76 *b, *e; void Resize(int); __forceinline void clear() { e = FUN_007257c0(e, e, b, Tag76(), 0); } };
struct Pa76 { Pt76 *b, *e; char p8[0x10]; Rc76 bb; RV76 rc; char p30[4]; float mn[3]; float mx[3]; };
struct Ter76 { V16 V4 V4 V4 V1 virtual float H(); };
struct S76 { char p0[0x14]; Ter76 *t; };
extern Rc76 DAT_00b0d7ec;
extern float DAT_00b0d7cc;
__forceinline int Flr76(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if ((float)j == f) i = j;
    return i;
}
__forceinline int Ceil76(float f)
{
    float t = (f + 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i - 1;
    if ((float)j == f) i = j;
    return i;
}
#pragma code_seg(".text$007609B0")
void __fastcall FUN_007609b0(S76 *s, int, Pa76 *p)
{
    Rc76 * rc = 0;
    Rc76 *bb = &p->bb;
    *bb = DAT_00b0d7ec;
    p->rc.clear();
    int n = p->e - p->b;
    int nc = n / 20;
    if (n % 20)
    {
        nc++;
    }
    p->rc.Resize(nc);
    int i = 0;
    for (int c = 0; c < nc; c++)
    {
        int e = i + 20;
        if (e > n)
        {
            e = n;
        }
        Pt76 *q = &p->b[i];
        float mnx, mxx, mnz, mxz;
        mnx = mxx = q->x;
        mnz = mxz = q->z;
        for (i++; i < e; i++)
        {
            Pt76 *r = &p->b[i];
            if (r->x < mnx)
            {
                mnx = r->x;
            }
            else
            {
                if (r->x > mxx)
                {
                    mxx = r->x;
                }
            }
            if (r->z < mnz)
            {
                mnz = r->z;
            }
            else
            {
                if (r->z > mxz)
                {
                    mxz = r->z;
                }
            }
        }
        rc = &p->rc.b[c];
        rc->x0 = Flr76(DAT_00b0d7cc * mnx);
        rc->x1 = Ceil76(DAT_00b0d7cc * mxx);
        rc->z0 = Flr76(DAT_00b0d7cc * mnz);
        rc->z1 = Ceil76(mxz * DAT_00b0d7cc);
        bb->x0 = bb->x0 < rc->x0 ? bb->x0 : rc->x0;
        bb->z0 = bb->z0 < rc->z0 ? bb->z0 : rc->z0;
        if (bb->x1 > rc->x1)
        {
            bb->x1 = bb->x1;
            bb->z1 = bb->z1 > rc->z1 ? bb->z1 : rc->z1;
        }
        else
        {
            bb->x1 = rc->x1;
            bb->z1 = bb->z1 > rc->z1 ? bb->z1 : rc->z1;
        }
    }
    p->mn[0] = (float)p->bb.x0 * 16.0f;
    p->mx[0] = (float)p->bb.x1 * 16.0f;
    p->mn[2] = (float)p->bb.z0 * 16.0f;
    p->mx[2] = (float)p->bb.z1 * 16.0f;
    float h = s->t->H();
    p->mn[1] = h;
    p->mx[1] = h;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007609B0
