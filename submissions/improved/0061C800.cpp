//@@block 0061C800
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct B2V3 { int x, y, z; };
struct B2UV { int u, v; };
struct B2Col { unsigned char b, g, r, a; };
struct B2Part { int f; B2V3 p0; B2Col c0; B2UV t0; B2V3 p1; B2Col c1; B2UV t1; B2V3 p2; B2Col c2; B2UV t2; };
struct B2Vec { B2Part* first; B2Part* last; B2Part* end; void Insert(B2Part* pos, const B2Part* v, char* d, int n, int m);
    __forceinline void push_back(const B2Part& p) {
        if (last != end) {
            if (last) *last = p;
            ++last;
        } else {
            char d;
            Insert(last, &p, &d, 1, 1);
        }
    }
};
struct B2Net {
    V16 V16 V4 V4 V4 V1 V1 virtual void Dirty();
    V16 V16 V1 virtual void Update(void* a, void* b);
    char p4[0x118 - 4]; B2Vec parts; char m124[0xc]; char m130[4];
    void AddPart(B2V3* verts, B2UV* uvs, int* idx, int f);
};
#pragma code_seg(".text$0061C800")
void B2Net::AddPart(B2V3* verts, B2UV* uvs, int* idx, int f)
{
    B2Part p;
    p.f = f;
    p.p0 = verts[idx[0]];
    p.t0 = uvs[idx[0]];
    p.p1 = verts[idx[1]];
    p.t1 = uvs[idx[1]];
    p.p2 = verts[idx[2]];
    p.t2 = uvs[idx[2]];
    p.c0.r = 0xff; p.c0.g = 0xff; p.c0.b = 0xff; p.c0.a = 0xff;
    p.c1.r = 0xff; p.c1.g = 0xff; p.c1.b = 0xff; p.c1.a = 0xff;
    p.c2.r = 0xff; p.c2.g = 0xff; p.c2.b = 0xff; p.c2.a = 0xff;
    parts.push_back(p);
    Update(m124, m130);
    Dirty();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft sets the three vertex colours to 0xff AFTER push_back (dead stores, pushed part has uninitialised colours); orig sets them before the copy; push_back now an inline vector member
// improves: 0061C800
