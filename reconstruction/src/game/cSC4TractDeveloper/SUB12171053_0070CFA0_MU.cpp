#include <map>
//@@block 0070CFA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Key2_74_0070CFA0 { int a, b; __forceinline Key2_74_0070CFA0(int x, int y) { a = x; b = y; } };
struct Sub74_0070CFA0 { char d[0x40]; void Apply(void*); };
struct Val74_0070CFA0 { Sub74_0070CFA0 a; Sub74_0070CFA0 b; };
struct N2_74_0070CFA0 { int col; N2_74_0070CFA0* p; N2_74_0070CFA0* l; N2_74_0070CFA0* r; Key2_74_0070CFA0 k; Val74_0070CFA0 v; };
struct IMap74_0070CFA0 {
    N2_74_0070CFA0* head; int x, y;
    IMap74_0070CFA0();
    IMap74_0070CFA0(const IMap74_0070CFA0&);
    ~IMap74_0070CFA0();
    N2_74_0070CFA0* Find(const Key2_74_0070CFA0&);
    Val74_0070CFA0& operator[](const Key2_74_0070CFA0&);
};
typedef std::map<int, IMap74_0070CFA0> OMap74_0070CFA0;
struct Src74_0070CFA0 { V4 V1 V1 virtual long S6(); };
struct Chk74_0070CFA0 { V16 V16 V16 V4 V4 V1 virtual bool S57(); };
struct Mgr74_0070CFA0 {
    char pad0[0x1c];
    Chk74_0070CFA0* m1c;
    char pad1[0x80 - 0x20];
    Src74_0070CFA0* m80;
    int m84;
    int m88;
    char pad2[0xc0 - 0x8c];
    int mC0;
    char pad3[0x13c - 0xc4];
    char m13c[0x40];
    OMap74_0070CFA0 m17c;
    void Foo_0070CFA0(Sub74_0070CFA0*);
    void Update();
};

#pragma code_seg(".text$0070CFA0")
void Mgr74_0070CFA0::Update()
{
    if (m1c->S57())
    {
        if (mC0 > 0)
        {
            int k = m80->S6();
            OMap74_0070CFA0::iterator it = m17c.find(k);
            if (it != m17c.end())
            {
                IMap74_0070CFA0& in = (*it).second;
                N2_74_0070CFA0* j = in.Find(Key2_74_0070CFA0(m84, m88));
                if (j != in.head)
                    Foo_0070CFA0(&j->v.a);
            }
            m17c[m80->S6()][Key2_74_0070CFA0(m84, m88)].a.Apply(m13c);
        }
        else
        {
            int k = m80->S6();
            OMap74_0070CFA0::iterator it = m17c.find(k);
            if (it != m17c.end())
            {
                IMap74_0070CFA0& in = (*it).second;
                N2_74_0070CFA0* j = in.Find(Key2_74_0070CFA0(m84, m88));
                if (j != in.head)
                    Foo_0070CFA0(&j->v.b);
            }
            m17c[m80->S6()][Key2_74_0070CFA0(m84, m88)].b.Apply(m13c);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
