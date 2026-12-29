// 005D9120 GM_005D9120::GetGlyphTexture_005D9120 (font auto-ref local)
//@@block 005D9120
extern "C" void* FUN_005e55e0_005D9120(unsigned);
extern "C" char PTR_FUN_00a80810_005D9120;
extern "C" void FUN_0090cf63_005D9120(void*);
struct StdS_005D9120 { char*b,*e,*c; void* FUN_004089b0(void*,int,int,void*); };
struct RZ_005D9120 { void* vt; StdS_005D9120 s; int ref; char* FUN_009d7e63(); };
struct Key { char p[0x14]; int a14; void* FUN_00424380(Key*); };
struct IU_005D9120 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct Font_005D9120 : IU_005D9120 { };
template<class T> struct ARef_005D9120 { T* p; ARef_005D9120(T* x) : p(x) { if (p) p->AddRef(); } ~ARef_005D9120() { if (p) p->Release(); } T* operator->() const { return p; } operator T*() const { return p; } };
struct WCM_005D9120 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual Font_005D9120* Get(int); };
extern "C" WCM_005D9120* FUN_00913c72_005D9120();
struct Bind_005D9120 { void* FUN_008090e0(); };
struct KeyS_005D9120 { char p[0x14]; void* FUN_00424380(Key*); };
struct GI_005D9120 : IU_005D9120 { KeyS_005D9120 k; short w,h,u,v; float f20,f24,f28,f2c; Bind_005D9120* tex; char q[8]; GI_005D9120* FUN_005d8030(); void FUN_005d7c40(void*); };
struct Node_005D9120 { char p[0x28]; GI_005D9120* v; };
struct GMap_005D9120 { void* hdr; Node_005D9120* FUN_005d7cc0(Key*); GI_005D9120** FUN_005d9050(Key*); };
struct Sz_005D9120 { int w,h; };
struct Rc_005D9120 { float a,b,c,d; };
extern "C" char FUN_0080ab90_005D9120(char*,Bind_005D9120**,Font_005D9120*,Sz_005D9120*,Rc_005D9120*,int);
struct GM_005D9120 { char p[0x2c]; GMap_005D9120 m; char GetGlyphTexture(Key* k,GI_005D9120** out); };
#pragma code_seg(".text$005D9120")
char GM_005D9120::GetGlyphTexture(Key* k,GI_005D9120** out)
{
    Node_005D9120* n=m.FUN_005d7cc0(k);
    if (n!=m.hdr)
    {
        GI_005D9120* v=n->v;
        *out=v;
        v->AddRef();
        return 1;
    }
    ARef_005D9120<Font_005D9120> f(FUN_00913c72_005D9120()->Get(k->a14));
    if (!f)
        return 0;
    {
        void* mem=FUN_005e55e0_005D9120(0x3c);
        GI_005D9120* g= mem ? ((GI_005D9120*)mem)->FUN_005d8030() : 0;
        g->AddRef();
        RZ_005D9120 str;
        str.s.FUN_004089b0((char*)k+4,0,-1,&out);
        str.vt=&PTR_FUN_00a80810_005D9120;
        str.ref=0;
        Bind_005D9120** tb=&g->tex;
        Sz_005D9120 sz;
        Rc_005D9120 rc;
        rc.a=0;
        rc.b=0;
        rc.c=1.0f;
        rc.d=1.0;
        if (*tb)
        {
            Bind_005D9120* b=*tb;
            *tb=0;
            b->FUN_008090e0();
        }
        if (!FUN_0080ab90_005D9120(str.FUN_009d7e63(),tb,f,&sz,&rc,1))
        {
            g->Release();
            str.vt=&PTR_FUN_00a80810_005D9120;
            if (str.s.b)
            {
                FUN_0090cf63_005D9120(str.s.b);
            }
            return 0;
        }
        g->FUN_005d7c40(this);
        g->k.FUN_00424380(k);
        g->w=(short)sz.w;
        g->h=(short)sz.h;
        g->u=(short)(rc.a-rc.c);
        g->v=(short)(rc.b-rc.d);
        g->f20=rc.c/sz.w;
        g->f24=rc.d/sz.h;
        g->f28=rc.a/sz.w;
        g->f2c=rc.b/sz.h;
        *m.FUN_005d9050(k)=g;
        *out=g;
        g->AddRef();
        str.vt=&PTR_FUN_00a80810_005D9120;
        if (str.s.b)
        {
            FUN_0090cf63_005D9120(str.s.b);
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5
