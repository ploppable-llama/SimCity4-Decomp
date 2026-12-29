//@@block 004A27C0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct X_4A27_004A27C0 { V4 virtual void F4(); V16 V4 V4 V1 V1 V1 virtual char F32(int); };
struct Vec_4A27_004A27C0 { X_4A27_004A27C0** b; X_4A27_004A27C0** e; X_4A27_004A27C0** c; };
struct PV_4A27_004A27C0 { V1 V1 virtual void Release(); Vec_4A27_004A27C0 vec; };
struct L_4A27_004A27C0 { V4 V1 V1 virtual char F6(unsigned, int, PV_4A27_004A27C0**); V4 V4 V1 V1 virtual void F17(unsigned, int); };
struct P_4A27_004A27C0 { V4 V1 V1 virtual L_4A27_004A27C0* F6(); };
struct M_4A27_004A27C0 { V16 V4 V1 virtual void F21(X_4A27_004A27C0*, int, int); };
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct T_4A27_004A27C0 { char p[0x14]; M_4A27_004A27C0* m14; char RemoveBuildingProp(P_4A27_004A27C0* p, X_4A27_004A27C0* x); };
#pragma code_seg(".text$004A27C0")
char T_4A27_004A27C0::RemoveBuildingProp(P_4A27_004A27C0* p, X_4A27_004A27C0* x)
{
    char r = 0;
    L_4A27_004A27C0* l = p->F6();
    if (l)
    {
        PV_4A27_004A27C0* v;
        if (l->F6(0xa8322b7f, 1, &v))
        {
            Vec_4A27_004A27C0& vec = v->vec;
            X_4A27_004A27C0** end = vec.e;
            for (X_4A27_004A27C0** it = vec.b; it != end; ++it)
            {
                if (*it == x)
                {
                    if (m14 && x->F32(1))
                    {
                        m14->F21(x, 0, 0);
                    }
                    x->F4();
                    X_4A27_004A27C0** nx = it + 1;
                    if (vec.e != nx)
                    {
                        memmove(it, nx, (char*)vec.e - (char*)nx);
                    }
                    vec.e--;
                    r = 1;
                    break;
                }
            }
            v->Release();
            if (vec.b == vec.e)
            {
                l->F17(0xa8322b7f, 0);
            }
        }
    }
    return r;
}
#pragma code_seg()

