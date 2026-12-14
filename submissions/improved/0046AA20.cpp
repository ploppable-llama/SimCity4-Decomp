//@@block 0046AA20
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
#define V64 V16 V16 V16 V16
#undef M
#define M(T,o) (*(T*)((char*)this + (o)))
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct V46 { float x, y, z; };
struct X46 { V4 V4 V1 virtual void SetPos(V46 *); };
struct O46 { V4 V4 V1 V1 V1 virtual void Rect(int *); };
struct P46 { V1 virtual void AddRef(); virtual void Release(); virtual X46 *Xf(); V1 virtual void Remove(); virtual void Show(int); V4 virtual void Set2c(int); V1 V1 virtual char Idx(); V1 V1 V1 virtual O46 *Occ(); };
struct S46 { V4 V1 V1 V1 virtual char Find(O46 *, int *, int *, int *); };
struct H46 { V4 V4 V4 V1 virtual float H(float, float); };
struct T46 { V64 V16 V4 virtual H46 *Terr(); V4 V4 V1 V1 V1 virtual void CellToW(int, int, float *, float *); };
struct Vc46 { P46 **b, **e; void Push(P46 *const &); };
P46 **__cdecl FUN_004696c0(P46 **, P46 **, P46 **, P46 **);
extern float DAT_00b215f8;
struct Disp46 { void ReturnPylonToStation(S46 *st, P46 *p); };
#pragma code_seg(".text$0046AA20")
void Disp46::ReturnPylonToStation(S46 *st, P46 *p)
{
    if (!p)
    {
        return;
    }
    if (!st)
    {
        return;
    }
    O46 *o = p->Occ();
    if (o)
    {
        int g = *(int *)&DAT_00b215f8;
        int ia = 0, ib = 0, ic = 0;
        V46 A, B;
        *(int *)&A.x = g;
        *(int *)&A.y = g;
        *(int *)&A.z = g;
        *(int *)&B.x = g;
        *(int *)&B.y = g;
        *(int *)&B.z = g;
        if (st->Find(o, &ia, &ib, &ic))
        {
            int r[4];
            o->Rect(r);
            M(T46 *,0x1c)->CellToW(r[0], r[1], &A.x, &A.z);
            M(T46 *,0x1c)->CellToW(r[2] + 1, r[3] + 1, &B.x, &B.z);
            A.y = M(T46 *,0x1c)->Terr()->H(A.x, A.z);
            B.y = M(T46 *,0x1c)->Terr()->H(B.x, B.z);
            unsigned n = ic + 1;
            V46 d;
            d.x = B.x - A.x;
            d.y = B.y - A.y;
            d.z = B.z - A.z;
            {
                V46 dir = d;
                float len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                float step = len / (float)n;
                if (len > 0.0f)
                {
                    float inv = 1.0f / len;
                    dir.x = d.x * inv;
                    dir.y = d.y * inv;
                    dir.z = d.z * inv;
                }
                d.x = dir.x * step;
                d.y = dir.y * step;
                d.z = dir.z * step;
            }
            float k = (float)((unsigned char)(p->Idx() - (unsigned char)ib) + 1);
            V46 off;
            off.x = d.x * k;
            off.y = d.y * k;
            off.z = k * d.z;
            B.x = off.x + A.x;
            B.y = off.y + A.y;
            B.z = off.z + A.z;
            p->Xf()->SetPos(&B);
            p->Set2c(0);
            p->Show(1);
        }
        Vc46 *v = (Vc46 *)((char*)this + 0x30);
        P46 **e = v->e;
        if (e == FUN_004696c0(v->b, e, &p, &p))
        {
            v->Push(p);
            p->AddRef();
        }
    }
    else
    {
        p->Remove();
        p->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft divides by n before assigning n = ic+1 (uninitialised read), builds the pylon position from off.y before computing it and sets B.z after SetPos; rewritten in the original order (n unsigned, off then B then SetPos), volatile removed, written as a thiscall member instead of fastcall with a dummy edx
// improves: 0046AA20
