#include <string>
//@@block 0042BDB0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct __declspec(novtable) ZIS859 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS859 : public ZIS859, public std::string {
public:
    ZRS859(const std::string* src) : std::string(*src, 0, std::string::npos), refCount(0) {}
    virtual ~ZRS859() {}
    unsigned refCount;
};
struct IUnk859 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void vf4(unsigned, IUnk859**); };
struct AR859 {
  IUnk859* p;
  __forceinline AR859() { p = 0; }
  __forceinline ~AR859() { if (p) p->Release(); }
  __forceinline IUnk859** AsPPObj() { if (p) { IUnk859* t = p; p = 0; t->Release(); } return &p; }
};
struct Fac859 { V1 V1 virtual void Release(); V1 virtual void vf4(ZRS859*, IUnk859**, int); };
struct Key859 { unsigned t, g, i; __forceinline Key859(unsigned a, unsigned b, unsigned c) { t = a; g = b; i = c; } };
struct RM859 { V1 V1 V1 virtual bool vf3(const Key859&, unsigned, IUnk859**, int, int); };
struct Com42_859 { V1 V1 V1 virtual bool vf3(unsigned, unsigned, Fac859**); };
extern RM859* g859_b43ca8;
extern "C" Com42_859* __cdecl GZCOM859();
struct MySim859 { V16 V4 V1 V1 virtual int vf22(); virtual ZRS859* vf23(); bool GetBitmapBuffer(IUnk859** out); };
#pragma code_seg(".text$0042BDB0")
bool MySim859::GetBitmapBuffer(IUnk859** out)
{
    AR859 A;
    AR859 B;
    if (vf22())
    {
        RM859* rm = g859_b43ca8;
        IUnk859** pp = A.AsPPObj();
        Key859 key(0x856ddbac, 0x46a006b0, vf22());
        if (!rm->vf3(key, 0x6f1568e, pp, 0, 0))

        {
            return false;
        }
        IUnk859* c_25 = A.p;
        c_25->vf4(0x20732180, B.AsPPObj());
    }
    else
    {
        ZRS859 name(vf23());
        if (!name.empty())
        {
            Fac859* r;
            GZCOM859()->vf3(0xa2ffb5d3, 0x2ffbb60, &r);
            if (!r)
            {
                return false;
            }
            r->vf4(&name, B.AsPPObj(), 8);
            r->Release();
        }
    }
    if (B.p)
    {
        *out = B.p;
        B.p->AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()



// submitted: draft1-c; model claude-opus-5-5
// improves: 0042BDB0

// submitted: noratheexplora
