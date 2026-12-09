extern "C" double __cdecl cos(double);
struct Q5 { char pad[0x18]; float ang; };
struct Pk5 { char p0[0xc]; char p1[0x14]; Q5 *q; char p2[4]; float m; };
struct A5 { int x; float y; int z; };
unsigned char __cdecl FUN_005d6580(Pk5 *, void *, void *, void *, void *);
float __cdecl FUN_005d7660(Pk5 *, void *);
float __stdcall FUN_007f6690(float);
struct N5 { bool Pick(Pk5 *p); };
#pragma code_seg(".text$005F0F40")
bool N5::Pick(Pk5 *p)
{
    int *q = (int *)this;
    if (q[-0x15c / 4] != 0)
    {
        A5 a, b;
        float t[3];
        b.x = q[-63];
        b.y = *(float *)&q[-62];
        b.z = q[-61];
        a.x = q[-60];
        a.y = *(float *)&q[-59];
        a.z = q[-58];
        float c = (float)cos(p->q->ang);
        float d = FUN_007f6690(50.0f) / c;
        b.y = a.y - d;
        if (!FUN_005d6580(p, (char *)p + 0xc, &b, &a, t))
            return false;
        float r = FUN_005d7660(p, t);
        if (r <= p->m)
        {
            p->m = r;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 005F0F40
// cleaner: volatile and generator scaffolding replaced by plain C++ with real types
