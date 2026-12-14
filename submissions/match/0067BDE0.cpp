struct G174_S_0067BDE0 { char b[20]; };
struct G174_V_0067BDE0 {
    G174_S_0067BDE0 *b, *e, *c;
    G174_V_0067BDE0() { b = 0; e = 0; c = 0; }
    ~G174_V_0067BDE0() { Dtor(); }
    void Dtor();
};
struct G174_Err_0067BDE0 { char b[28]; };
struct G174_V3_0067BDE0 { float x, y, z; G174_V3_0067BDE0() {} G174_V3_0067BDE0(const G174_V3_0067BDE0& o) : x(o.x), y(o.y), z(o.z) {} };
extern char DAT_00aaeddc[];
extern char DAT_00b024f4[];
void G174Split_0067BDE0(G174_V_0067BDE0* v, G174_S_0067BDE0* s);
void G174Err_0067BDE0(G174_Err_0067BDE0* e, char* msg);
float G174PF_0067BDE0(G174_S_0067BDE0* s);
__declspec(noreturn) void __stdcall G174Throw_0067BDE0(void* o, void* ti);
#pragma code_seg(".text$0067BDE0")
G174_V3_0067BDE0 G174F_0067BDE0(G174_S_0067BDE0* s)
{
    G174_V_0067BDE0 v;
    G174Split_0067BDE0(&v, s);
    if ((v.e - v.b) != 3) {
        G174_Err_0067BDE0 er;
        G174Err_0067BDE0(&er, DAT_00aaeddc);
        G174Throw_0067BDE0(&er, DAT_00b024f4);
    }
    G174_S_0067BDE0* p = v.b;
    G174_V3_0067BDE0 r;
    r.x = G174PF_0067BDE0(p);
    r.y = G174PF_0067BDE0(p + 1);
    r.z = G174PF_0067BDE0(p + 2);
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
