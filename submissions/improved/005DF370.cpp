//@@block 005DF370
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#define FL(o) (*(float*)((char*)this + (o)))
struct E_5DF3 { int a; unsigned char x, z; char pad[10]; };
struct Ob_5DF3 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual unsigned char Flags(); virtual void a13(); virtual void a14(); virtual void a15(); virtual float Height(); };
struct Mgr_5DF3 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual Ob_5DF3* Get(int, int, int); };
struct Ter_5DF3 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual float Alt(int, int); };
extern Mgr_5DF3* DAT_00b43d08;
extern Ter_5DF3* DAT_00b43cf4;
struct C_5DF3 { void UpdateBounds(bool* changed); };
#pragma code_seg(".text$005DF370")
void C_5DF3::UpdateBounds(bool* changed)
{
    float o0 = FL(0x38), o1 = FL(0x3c), o2 = FL(0x40), o3 = FL(0x44), o4 = FL(0x48), o5 = FL(0x4c);
    E_5DF3* b0 = *(E_5DF3**)((char*)this + 0x54);
    Mgr_5DF3* c_258 = DAT_00b43d08;
    Ob_5DF3* ob = c_258->Get(b0->x, b0->z, 0);
    float h = -1.0f;
    Ter_5DF3* ter = DAT_00b43cf4;
    int z;
    if (ob && (ob->Flags() & 1))
    {
        h = ob->Height();
    }
    int maxX = 0x80000000, maxZ = 0x80000000;
    int n = *(E_5DF3**)((char*)this + 0x58) - *(E_5DF3**)((char*)this + 0x54);
    int minX = 0x7fffffff, minZ = 0x7fffffff;
    float lo = 3.4028235e38f;
    float hi = -2147483648.0f;
    for (int i = 0; i < n; ++i)
    {
        E_5DF3* e = &(*(E_5DF3**)((char*)this + 0x54))[i];
        int x = e->x;
        unsigned char c_4 = x;
        if (minX > c_4)
        {
            minX = c_4;
        }
        z = e->z;
        if (minZ > z)
        {
            minZ = z;
        }
        if (maxX < c_4)
        {
            maxX = c_4;
        }
        if (maxZ < z)
        {
            maxZ = z;
        }
        if (h >= 0.0f)
        {
            lo = h;
            hi = lo + 0.1f;
        }
        else
        {
            for (int xx = c_4; xx <= e->x + 1; ++xx)
            {
                for (int zz = e->z; zz <= e->z + 1; ++zz)
                {
                    float v = ter->Alt(xx, zz);
                    if (lo > v)
                    {
                        lo = v;
                    }
                    if (hi < v)
                    {
                        hi = v;
                    }
                }
            }
            if (hi <= lo)
            {
                hi = lo + 0.1f;
            }
            else
            {
                continue;
            }
        }
    }
    FL(0x38) = (float)(minX * 16) + 0.1f;
    FL(0x3c) = lo;
    FL(0x40) = (float)(minZ * 16) + 0.1f;
    FL(0x44) = (float)((maxX + 1) * 16) - 0.1f;
    FL(0x48) = hi;
    FL(0x4c) = (float)((maxZ + 1) * 16) - 0.1f;
    if (changed)
    {
        *changed = false;
        if (!((float)fabs(o0 - FL(0x38)) < 0.0001f && (float)fabs(o1 - FL(0x3c)) < 0.0001f && (float)fabs(o2 - FL(0x40)) < 0.0001f && (float)fabs(o3 - FL(0x44)) < 0.0001f && (float)fabs(o4 - FL(0x48)) < 0.0001f && (float)fabs(o5 - FL(0x4c)) < 0.0001f))
        {
            *changed = true;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005DF370
// cleaner: volatile dead read of 'changed' removed; bounds stored in the original order (0x38..0x4c) with a float 0.1f (the draft used a double for 0x44); the epsilon tests use < like the original (it sets changed when fabs >= eps)
