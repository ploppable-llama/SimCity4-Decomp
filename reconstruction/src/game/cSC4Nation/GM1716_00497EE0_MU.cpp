#include <vector>
struct IRegion7EE0_00497EE0 { virtual int Q0_00497EE0(); virtual int AddRef(); virtual int Release(); };
IRegion7EE0_00497EE0 *__cdecl Create7EE0_00497EE0(int a); // 0x004A67B0
struct Ref7EE0_00497EE0 {
    IRegion7EE0_00497EE0 *p;
    Ref7EE0_00497EE0(IRegion7EE0_00497EE0 *q) : p(q) { if (p) p->AddRef(); }
    Ref7EE0_00497EE0(const Ref7EE0_00497EE0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref7EE0_00497EE0() { if (p) p->Release(); }
};
struct Nation7EE0_00497EE0 {
    char pad_0xad[0x14];
    std::vector<Ref7EE0_00497EE0> v;
    int AddNewRegion(int a);
};
#pragma code_seg(".text$00497EE0")
int Nation7EE0_00497EE0::AddNewRegion(int a)
{
    v.push_back(Ref7EE0_00497EE0(Create7EE0_00497EE0(a)));
    return v.size() - 1;
}
#pragma code_seg()
