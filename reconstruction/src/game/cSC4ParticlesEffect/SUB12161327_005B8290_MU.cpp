//@@block 005B8290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
void* __cdecl FUN_0090cf54_005B8290(unsigned int);
struct SS873_005B8290 {
    char* b; char* e; char* c;
    __forceinline SS873_005B8290() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54_005B8290(8); e = b; c = b + 8; *b = 0; }
    ~SS873_005B8290();
    void assign(const char* f, const char* l, void* tag);
    void append(const char* f, const char* l, void* tag);
};
struct XF873_005B8290 { char a; char b; char pad[2]; float m[9]; float p[3]; float s; };
struct Ref873_005B8290 { V1 V1 virtual void Release(); virtual void Start(int); V4 virtual void SetXF(XF873_005B8290*); };
struct Mgr873_005B8290 { V4 V1 V1 V1 virtual bool Get(const char* n, Ref873_005B8290** r); };
extern Mgr873_005B8290* g_mgr873_005B8290;
struct Owner873_005B8290 { char pad[0x160]; SS873_005B8290 name; };
struct V3_873_005B8290 { float x, y, z; };
struct PE873_005B8290 { char pad[0x24]; Owner873_005B8290* o; void Trigger(const char* n, const V3_873_005B8290* pos); };
#ifndef SC4_PLACEMENT_NEW
#define SC4_PLACEMENT_NEW
inline void *operator new(unsigned, void *p) { return p; }
#endif
// s is a function-local static in the original; its atexit destructor
// (0x00A7B960) is a separate function, so guard, object and destructor are named here.
extern SS873_005B8290 DAT_00b22d5c_005B8290_005B8290;
extern unsigned DAT_00b22d68_005B8290_005B8290;
void __cdecl Dtor_00A7B960_005B8290_005B8290();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$005B8290")
void PE873_005B8290::Trigger(const char* n, const V3_873_005B8290* pos)
{
    if (!(DAT_00b22d68_005B8290_005B8290 & 1)) {
        DAT_00b22d68_005B8290_005B8290 |= 1;
        new (&DAT_00b22d5c_005B8290_005B8290) SS873_005B8290;
        atexit(Dtor_00A7B960_005B8290_005B8290);
    }
    Ref873_005B8290* r = 0;
    SS873_005B8290* src = &o->name;
    if (src != &DAT_00b22d5c_005B8290_005B8290)
    {
        DAT_00b22d5c_005B8290_005B8290.assign(src->b, src->e, &n);
    }
    const char* c_149 = n;
    DAT_00b22d5c_005B8290_005B8290.append(c_149, c_149 + strlen(c_149), &n);
    Mgr873_005B8290* m = g_mgr873_005B8290;
    if (r)
    {
        Ref873_005B8290* t = r;
        r = 0;
        t->Release();
    }
    if (m->Get(DAT_00b22d5c_005B8290_005B8290.b, &r))
    {
        XF873_005B8290 xf;
        xf.m[0] = 1.0f;
        xf.m[3] = 0.0f;
        xf.m[6] = 0.0f;
        xf.m[1] = 0.0f;
        xf.m[4] = 1.0f;
        xf.m[7] = 0.0f;
        xf.m[2] = 0.0f;
        xf.m[5] = 0.0f;
        xf.m[8] = 1.0f;
        xf.s = 1.0f;
        xf.p[0] = pos->x;
        xf.p[1] = pos->y;
        xf.p[2] = pos->z;
        xf.b = 1;
        xf.a = 1;
        r->SetXF(&xf);
        r->Start(0);
    }
    if (r)
    {
        r->Release();
    }
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
