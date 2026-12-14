#include <map>
#include <vector>
typedef std::map<unsigned,int> M_006C05A0;
struct G139Vc_006C05A0;
struct G139G_006C05A0;
extern G139G_006C05A0 *DAT_00b43d68;
struct G139G_006C05A0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual G139Vc_006C05A0 *Vec(int a); };
struct G139Vc_006C05A0 { char pad[0xc]; std::vector<M_006C05A0> v; };
struct G139C_006C05A0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual int Get(int a); char pad[0x7b]; unsigned char f7f; unsigned short F(int id, bool flag); };
#pragma code_seg(".text$006C05A0")
unsigned short G139C_006C05A0::F(int id, bool flag)
{
    if (!(flag || f7f >= 2 && f7f < 4)) return 0;
    int x = Get(1);
    if (x) {
        G139Vc_006C05A0 *v = DAT_00b43d68->Vec(x);
        std::vector<M_006C05A0> *vp = &v->v;
        unsigned i = 0;
        unsigned n = vp->size();
        for (; i < n; i++) {
            M_006C05A0 &m = (*vp)[i];
            M_006C05A0::iterator it = m.find(id);
            if (it != m.end()) return (unsigned short)(*it).second;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
