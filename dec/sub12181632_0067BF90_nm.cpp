inline void *operator new(unsigned, void *p) { return p; }
struct V2_13 { float x, y; };
struct V3_13 { float x, y, z; V3_13() {} V3_13(float ax, float ay, float az) : x(ax), y(ay), z(az) {} };
struct E13 { char d[20]; };
struct VS13 { E13* b; E13* e; E13* c; VS13() : b(0), e(0), c(0) {} unsigned Dtor(); unsigned size() const { return e - b; } };
struct Err13 { char d[0x1c]; };
extern "C" void __cdecl Split13(VS13* out, void* s);
extern "C" void* __cdecl ParseErr13(Err13* e, const char* msg);
extern "C" void __stdcall Throw13(void* obj, void* ti);
extern "C" float __cdecl ParseFloat13(E13* s);
extern char DAT_00b024f4[];
extern float DAT_00b479b0;
__forceinline V3_13 Parse3(E13 *b, E13 *e, unsigned n)
{
    V3_13 t(DAT_00b479b0, DAT_00b479b0, DAT_00b479b0);
    if (b != e) t.y = ParseFloat13(b);
    if (n > 1) t.z = ParseFloat13(b + 1);
    return t;
}
#pragma code_seg(".text$0067BF90")
V2_13* ParseVector2(V2_13* out, void* s)
{
    VS13 a;
    Split13(&a, s);
    E13 *e = a.e;
    E13 *b = a.b;
    unsigned n = e - b;
    if (n > 2) {
        Err13 err;
        ParseErr13(&err, "Too many components for a Vector2");
        Throw13(&err, DAT_00b024f4);
    }
    V3_13 t(DAT_00b479b0, DAT_00b479b0, DAT_00b479b0);
    if (0) Split13((VS13 *)&t, s);
    if (b != e) t.y = ParseFloat13(b);
    if (n > 1) t.z = ParseFloat13(b + 1);
    out->x = t.y;
    *(int *)&out->y = *(int *)&t.z;
    a.Dtor();
    return out;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
// improves: 0067BF90
