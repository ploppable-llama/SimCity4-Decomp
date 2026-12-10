typedef unsigned int uint;
void* __cdecl FUN_005e55e0(uint n);
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
 virtual void del(int f); };
struct Obj { virtual char f(uint a, uint* b); Sub s; };
extern void* vtA[]; extern void* vtB[]; extern void* vtC[];
void __fastcall FUN_00975633(void* c);
Obj* __fastcall FUN_00808ba0(void* c);
#pragma code_seg(".text$00808BD0")
char __stdcall FUN_00808bd0(int id, uint a, uint* out)
{
    Obj* o;
    if (id == 0x29a5d1ec)
    {
        void* m = FUN_005e55e0(0x5c);
        if (m)
        {
            o = (Obj*)m;
            *(void***)o = vtA;
            FUN_00975633((char*)o + 4);
            *(void***)((char*)o + 4) = vtB;
            *(void***)o = vtC;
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
            void* m = FUN_005e55e0(0x20);
            if (m)
            {
                o = FUN_00808ba0(m);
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
// submitted: noratheexplora; model claude-opus-5-5
