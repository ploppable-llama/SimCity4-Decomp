typedef unsigned int uint;
void* __cdecl FUN_005e55e0_00808BD0(uint n);
struct Sub_00808BD0 { virtual void v0_00808BD0(); virtual void v1_00808BD0(); virtual void v2_00808BD0(); virtual void v3(); virtual void v4(); virtual void v5_00808BD0(); virtual void v6_00808BD0(); virtual void v7_00808BD0(); virtual void v8_00808BD0(); virtual void v9_00808BD0(); virtual void v10_00808BD0(); virtual void v11_00808BD0();
 virtual void del(int f); };
struct Obj_00808BD0 { virtual char f(uint a, uint* b); Sub_00808BD0 s; };
extern void* vtA_00808BD0[]; extern void* vtB_00808BD0[]; extern void* vtC_00808BD0[];
void __fastcall FUN_00975633_00808BD0(void* c);
Obj_00808BD0* __fastcall FUN_00808ba0_00808BD0(void* c);
#pragma code_seg(".text$00808BD0")
char __stdcall CreateInstance_00808BD0(int id, uint a, uint* out)
{
    Obj_00808BD0* o;
    if (id == 0x29a5d1ec)
    {
        void* m = FUN_005e55e0_00808BD0(0x5c);
        if (m)
        {
            o = (Obj_00808BD0*)m;
            *(void**)o = vtA_00808BD0;
            FUN_00975633_00808BD0((char*)o + 4);
            *(void**)((char*)o + 4) = vtB_00808BD0;
            *(void**)o = vtC_00808BD0;
        }
        else
        {
            o = 0;
        }
    }
    else
    {
        if (id != 0x9adcd75)
        {
            goto bad;
        }
        else
        {
            void* m = FUN_005e55e0_00808BD0(0x20);
            if (m)
            {
                o = FUN_00808ba0_00808BD0(m);
            }
            else
            {
                o = 0;
            }
        }
    }
    if (o->f(a, out))
    {
        return 1;
    }
    o->s.del(1);
    bad:
    *out = 0;
    return 0;
}
#pragma code_seg()
// submitted: q1-b; model claude-opus-5-5
