#include <vector>
struct G91Z_0064F570_0064F570 { virtual void p0_0064F570(); virtual void p1(); virtual void p2_0064F570(); virtual void p3_0064F570(); virtual void p4_0064F570(); virtual void p5_0064F570(); virtual void p6_0064F570(); virtual void p7_0064F570(); virtual void p8_0064F570(); virtual void p9_0064F570(); virtual void p10_0064F570(); virtual void p11_0064F570(); virtual int Check(unsigned x, unsigned y); };
extern G91Z_0064F570_0064F570 *DAT_00b43d14_0064F570;
struct G91Pt_0064F570_0064F570 { unsigned x, y; };
struct G91_0064F570_0064F570 {
    char pad_0xad[0x118]; std::vector<G91Pt_0064F570_0064F570> v;
    void Base_0062BF60_0064F570(int r, void *s);
    void GetFailureReasonString(int r, void *s);
};
void __cdecl G91Str_00603040_0064F570(void *s, unsigned a, unsigned b, int c);
#pragma code_seg(".text$0064F570")
void G91_0064F570_0064F570::GetFailureReasonString(int r, void *s)
{
    if (r)
    {
        Base_0062BF60_0064F570(r, s);
        return;
    }
    G91Z_0064F570_0064F570 *z = DAT_00b43d14_0064F570;
    if (!v.empty())
    {
        const G91Pt_0064F570_0064F570 &p = v.back();
        if (z->Check(p.x, p.y) > 0)
            G91Str_00603040_0064F570(s, 0x2a592fd1, 0x8aadd2b5, 0);
    }
}
#pragma code_seg()
