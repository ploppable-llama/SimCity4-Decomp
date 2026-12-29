#include <string.h>
//@@block 0061D380
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define FLD_0061D380(T,o) (*(T*)((char*)this+(o)))
struct Key { uint t, g, i; };
struct Ob_0061D380 { V4 V1 V1 V1 virtual void F7(); V1 V1 V1 virtual void GetKey(Key*); };
struct Sub20_0061D380 { V4 virtual Ob_0061D380* Get(); };
struct NM_0061D380 { V4 V4 V4 V1 V1 V1 virtual uint Map(uint); };
NM_0061D380* __cdecl FUN_00602680_0061D380();
struct Pa_0061D380 {
  V1 V1 virtual void Release();
  V16 V4 V1 V1 V1 virtual void A(void*); virtual void B(void*);
  V1 virtual Pa_0061D380* Xf(int, int, int, void*);
  V4 V4 V1 V1 virtual void C(void*);
};
struct Rs_0061D380 {
  V1 V1 virtual void Release();
  V4 V4 V4 V1 virtual char IsX(); virtual void Set(int);
  V4 V1 V1 virtual Rs_0061D380* Alt(); virtual Pa_0061D380* Make(void*);
};
struct RM2_0061D380 { V1 V1 V1 virtual void Create(Key*, uint, Rs_0061D380**, int, int); };
extern RM2_0061D380* DAT_00b45254_0061D380;
struct T16_0061D380 { int a[4]; void FUN_00466590(void*, void*, void*, void*); };
struct NO_0061D380 { V4 V4 virtual char Has_0061D380(uint); Pa_0061D380* GetPathInfo(); };
#pragma code_seg(".text$0061D380")
Pa_0061D380* NO_0061D380::GetPathInfo()
{
    if (!FLD_0061D380(Pa_0061D380*, 0x140))
    {
        Rs_0061D380* res = 0;
        Ob_0061D380* o = ((Sub20_0061D380*)((char*)this + 0x20))->Get();
        if (!o)
            return 0;
        Key k;
        k.t = 0;
        k.g = 0;
        k.i = 0;
        o->GetKey(&k);
        o->F7();
        k.t = 0x296678f7;
        k.g = 0xa966883f;
        if (FLD_0061D380(uint, 0x164))
            k.i = FLD_0061D380(uint, 0x164);
        k.i = FUN_00602680_0061D380()->Map(k.i);
        DAT_00b45254_0061D380->Create(&k, 0xa9667793, &res, 0, 0);
        if (res)
        {
            if (!res->IsX())
            {
                Rs_0061D380* a = res->Alt();
                if (a)
                {
                    a->Set(1);
                    res->Release();
                    res = a;
                }
            }
            Pa_0061D380* p = res->Make(this);
            res->Release();
            if (p)
            {
                if (FLD_0061D380(uint, 0x164))
                {
                    T16_0061D380 t;
                    t.FUN_00466590((char*)this + 0x9c, (char*)this + 0xa4, (char*)this + 0xcc, (char*)this + 0xd4);
                    Pa_0061D380* q = p->Xf(FLD_0061D380(int, 0x168), 0, FLD_0061D380(int, 0x16c), &t);
                    p->Release();
                    p = q;
                }
                FLD_0061D380(Pa_0061D380*, 0x140) = p;
                if (p && !Has_0061D380(0x100000))
                    FLD_0061D380(Pa_0061D380*, 0x140)->A(this);
            }
        }
        if (FLD_0061D380(Pa_0061D380*, 0x140))
        {
            FLD_0061D380(Pa_0061D380*, 0x140)->C(this);
            memset((char*)this + 0x144, 0, 0x20);
            FLD_0061D380(Pa_0061D380*, 0x140)->B(this);
        }
    }
    return FLD_0061D380(Pa_0061D380*, 0x140);
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
