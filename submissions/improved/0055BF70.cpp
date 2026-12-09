//@@block 0055BF70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V3_9 { float x, y, z; };
struct IV9 { int* b; int* e; };
struct O9 { V1 V1 V1 virtual int Find(int, int); V4 V4 V4 V1 V1 V1 virtual int Test(V3_9*, int); };
#pragma code_seg(".text$0055BF70")
int __stdcall F9(O9 *o, IV9 *ids, V3_9 *p, int *outId, int *outR)
{
    V3_9 s;
    *(int *)&s.x = *(int *)&p->x;
    *(int *)&s.y = *(int *)&p->y;
    *(int *)&s.z = *(int *)&p->z;
    unsigned n = ids->e - ids->b;
    int r = 0;
    for (unsigned i = 0; i < n; i++)
    {
        int id = ids->b[i];
        *outId = id;
        r = o->Find(id, 0);
        if (r)
        {
            *outR = o->Test(p, r);
            if ((float)fabs(p->y - s.y) < 4.0f)
                break;
            r = 0;
            *(int *)&p->x = *(int *)&s.x;
            *(int *)&p->y = *(int *)&s.y;
            *(int *)&p->z = *(int *)&s.z;
        }
    }
    return r;
}
#pragma code_seg()




// submitted: noratheexplora; model claude-opus-5-5
// improves: 0055BF70
// cleaner: volatile and generator scaffolding replaced by plain C++ with real types
