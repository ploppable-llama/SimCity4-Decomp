//@@block 006B7640
#include <vector>
#include <list>
#include <map>
struct I0_6B7640_006B7640 { virtual void a0_006B7640(); };
struct I1_6B7640_006B7640 { virtual void b0_006B7640(); };
struct I2_6B7640_006B7640 { virtual void c0_006B7640(); };
struct LO_6B7640_006B7640 { virtual void q0_006B7640(); virtual void q1_006B7640(); virtual void Release(); };
struct L_6B7640_006B7640 { LO_6B7640_006B7640 *p; ~L_6B7640_006B7640() { if (p) p->Release(); } };
struct M_6B7640_006B7640 { int d[4]; ~M_6B7640_006B7640(); };
// own comparator types: the map destructors call this file's own copies of _M_erase
// (0x006B3E00, 0x004C56F0), not the shared ones other files bind
struct LessInt_6B7640_006B7640 : std::less<int> {};
struct LessUL_6B7640_006B7640 : std::less<unsigned long> {};
struct C_6B7640_006B7640 : I0_6B7640_006B7640, I1_6B7640_006B7640, I2_6B7640_006B7640 {
    int m0c[(0x50 - 0x0c) / 4];
    std::vector<int> v50;                       // +0x50
    int m5c[(0xa0 - 0x5c) / 4];
    M_6B7640_006B7640 ma0;                               // +0xa0
    std::map<int, int, LessInt_6B7640_006B7640> mb0;                     // +0xb0
    int mbc;
    std::map<unsigned long, int, LessUL_6B7640_006B7640> mc0;           // +0xc0
    int mcc[(0xe4 - 0xcc) / 4];
    std::list<L_6B7640_006B7640> le4;                    // +0xe4
    int me8;
    std::vector<int> vec;                       // +0xec
    std::vector<int> vf8;                       // +0xf8
    int m104[(0x124 - 0x104) / 4];
    std::vector<int> v124;                      // +0x124
    std::vector<int> v130;                      // +0x130
    virtual ~C_6B7640_006B7640();
};
#pragma code_seg(".text$006B7640")
C_6B7640_006B7640::~C_6B7640_006B7640()
{
}
#pragma code_seg()








// submitted: ploppable-llama; model claude-opus-5-5
