//@@block 007F0A70
#include <string>
#include <list>
extern char PTR_PTR_00abc9c0[], PTR_PTR_00a81174[], PTR_PTR_00a86864[];
extern char PTR_FUN_00abce40[], PTR_FUN_00abce2c[], PTR_FUN_00abce1c[], PTR_FUN_00abcbc0[], PTR_FUN_00a80810[];
extern const unsigned DAT_00abc070[];
void FUN_00602120(void *view);

struct I0_7F0A70 { void *vt; __forceinline I0_7F0A70() { vt = PTR_PTR_00abc9c0; } };
struct I4_7F0A70 { void *vt; __forceinline I4_7F0A70() { vt = PTR_PTR_00a81174; } };
struct I8_7F0A70 { void *vt; __forceinline I8_7F0A70() { vt = PTR_PTR_00a86864; } };
struct cGZWin_7F0A70 { void *vt; char pad_0x4[0xd8 - 4]; cGZWin_7F0A70(); };   // 0x0099D938
struct Base_7F0A70 : I0_7F0A70, I4_7F0A70, I8_7F0A70, cGZWin_7F0A70 {
    __forceinline Base_7F0A70()
    {
        I0_7F0A70::vt = PTR_FUN_00abce40;
        I4_7F0A70::vt = PTR_FUN_00abce2c;
        I8_7F0A70::vt = PTR_FUN_00abce1c;
        cGZWin_7F0A70::vt = PTR_FUN_00abcbc0;
    }
};
class cSpinTimer_7F0A70 { public: cSpinTimer_7F0A70(int mode); int mode; int pad; unsigned __int64 start, total; };   // 0x0088FEDF
struct MsgNotify_7F0A70 { int set[3]; MsgNotify_7F0A70(); bool AddMessageTypes(const unsigned *types, unsigned count); };   // 0x00913603 / 0x00913628
struct Vec3Z_7F0A70 { int x, y, z; __forceinline Vec3Z_7F0A70() : x(0), y(0), z(0) {} };
template <int N> struct ZeroInts_7F0A70 { int v[N]; __forceinline ZeroInts_7F0A70() { for (int i = 0; i < N; i++) v[i] = 0; } };
struct Z21_7F0A70 { int v[21]; __forceinline Z21_7F0A70() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0; v[12] = 0; v[13] = 0; v[14] = 0; v[15] = 0; v[16] = 0; v[17] = 0; v[18] = 0; v[19] = 0; v[20] = 0; } };
struct RP_7F0A70 { int d[12]; RP_7F0A70(); };   // 0x007E3650
struct Entry34_7F0A70 { int d[13]; };
struct G272_7F0A70 { int v0, a, b, c, d, e; G272_7F0A70(); };   // 0x007D26F0
struct RZStr_7F0A70 {
    void *vt;
    std::string s;
    unsigned refCount;
    __forceinline RZStr_7F0A70() { vt = PTR_FUN_00a80810; refCount = 0; }
};
struct Hash_7F0A70 {
    int fn;
    void *bStart, *bFinish, *bEos;
    int count;
    __forceinline Hash_7F0A70() { bStart = 0; bFinish = 0; bEos = 0; int *q = &count; *q = 0; InitBuckets(100); }
    void InitBuckets(unsigned n);   // 0x00829BC0
};

class cSC4View3DWin_7F0A70 : public Base_7F0A70 {
public:
    cSC4View3DWin_7F0A70();
    bool be4, be5;
    int fe8, fec, ff0, ff4, ff8, ffc;
    cSpinTimer_7F0A70 timer100;
    bool b118;
    int f11c, f120;
    bool b124, b125, b126;
    MsgNotify_7F0A70 notify;
    int f134, f138, f13c, f140, f144, f148;
    std::list<int> list14c;
    int f150, f154, f158;
    bool b15c;
    cSpinTimer_7F0A70 timer160;
    bool b178;
    int f17c;
    int pad_0x180;
    ZeroInts_7F0A70<8> f184;
    Vec3Z_7F0A70 v1a4[5];
    int f1e0[5];
    int f1f4;
    int f1f8, f1fc, f200, f204;
    int pad_0x208;
    int f20c, f210, f214, f218, f21c, f220;
    Z21_7F0A70 f224;
    unsigned f278; int f27c; int f280; int f284; int f288; int f28c;
    unsigned f290; ZeroInts_7F0A70<5> f294;
    unsigned f2a8; int f2ac; unsigned f2b0; int f2b4; unsigned f2b8; int f2bc; unsigned f2c0; int f2c4; unsigned f2c8; int f2cc;
    int f2d0;
    bool b2d4, b2d5, b2d6;
    int f2d8;
    int pad_0x2dc[2];
    int f2e4;
    int pad_0x2e8;
    int f2ec, f2f0;
    int pad_0x2f4;
    ZeroInts_7F0A70<10> f2f8;
    int f320, f324, f328;
    int pad_0x32c;
    bool b330;
    float f334;
    bool b338, b339;
    int pad_0x33c;
    float f340, f344;
    ZeroInts_7F0A70<6> f348;
    bool b360;
    int f364, f368, f36c, f370, f374, f378, f37c;
    RP_7F0A70 rp;
    int f3b0, f3b4;
    int pad_0x3b8;
    int f3bc;
    int pad_0x3c0[4];
    int f3d0, f3d4, f3d8;
    std::list<Entry34_7F0A70> list3dc;
    int f3e0;
    G272_7F0A70 g3e4;
    bool b3fc;
    int f400, f404;
    bool b408;
    int f40c, f410;
    RZStr_7F0A70 name;
    Hash_7F0A70 hash;
    int f43c, f440;
    bool b444, b445, b446;
};

#pragma code_seg(".text$007F0A70")
cSC4View3DWin_7F0A70::cSC4View3DWin_7F0A70()
    : be4(false), be5(false), fe8(0), fec(0), ff0(0), ff4(0), ff8(0), ffc(0),
      timer100(3),
      b118(false), f11c(0), f120(0), b124(false), b125(true), b126(false),
      f134(0), f138(0), f13c(0), f140(0), f144(0), f148(0),
      f150(0), f154(0), f158(0), b15c(false),
      timer160(4),
      b178(false), f17c(2000),
      f1f8(0), f1fc(0), f200(0), f204(0),
      f20c(0), f210(1), f214(0), f218(4), f21c(0), f220(7),
      f278(0x8c329937), f27c(0), f280(0x31), f284(0), f288(0x29), f28c(0), f290(0x299237bf),
      f2a8(0x6a33e1ba), f2ac(0), f2b0(0x2a33e1a3), f2b4(0), f2b8(0xea353064), f2bc(0), f2c0(0x2a312f97), f2c4(0), f2c8(0x0a5242df), f2cc(0),
      f2d0(0), b2d4(false), b2d5(false), b2d6(false), f2e4(0),
      f320(0), f324(0), f328(0),
      b330(false), f334(1.0f), b338(false), b339(false), f340(0.2f), f344(0.2f),
      b360(false), f364(0), f368(5), f36c(0), f370(0x15200003), f374(0), f378(0), f37c(0),
      f3b0(0), f3b4(0), f3bc(0), f3d0(0), f3d4(0), f3d8(0),
      f3e0(0),
      b3fc(false), f400(-1), f404(0), b408(true), f40c(0), f410(0),
      f43c(0), f440(0), b444(false), b445(false), b446(false)
{
    f1e0[0] = 0;
    f1e0[1] = 0;
    f1e0[2] = 0;
    f1e0[3] = 0;
    f1e0[4] = 0;
    f1f4 = -1;
    f2d8 = 0;
    f2ec = 0;
    f2f0 = 0;
    f320 = 0;
    f324 = 1;
    notify.AddMessageTypes(DAT_00abc070, 0x84);
    FUN_00602120(this);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007F0A70
