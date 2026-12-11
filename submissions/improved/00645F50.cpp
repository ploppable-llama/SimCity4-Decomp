#include <vector>
//@@block 00645F50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Pt { int x; int y; Pt() {} Pt(int a, int b) : x(a), y(b) {} Pt(const Pt& o) : x(o.x), y(o.y) {} };
struct PtVec : std::vector<Pt> { void Clear(); };
struct Pre { V4 V4 V1 V1 V1 virtual void Begin(); V4 V4 V1 V1 virtual void Update(PtVec *v); };
struct Snd { V4 V4 V1 V1 V1 virtual void Play(int a, int t, int b, int c, int d); };
struct Mgr { V64 V16 V16 V4 V4 V1 V1 virtual void Reset(); };
struct View { V4 V4 V1 V1 virtual char Mode(int a); };
extern Mgr *DAT_00b43cec;
extern int DAT_00aa9014[];
char __cdecl KeyDown_891AE4(int k);
View *__cdecl TerrainView_602160();
int __cdecl Millis_932A45();
struct S_00645F50 {
	V4 V4 V1 V1 V1 virtual char Move(int a, int b, int c);
	char pad0[0x14 - 4];
	Pre *pre;
	Snd *snd;
	int active;
	W_prmw<int> time;
	char p24;
	char m25, m26, p27, p28, m29, m2a, m2b;
	char m2c[8];
	int m34, m38, m3c, m40;
	PtVec pts;
	char p50[4];
	char *sb;
	char *se;
	char p5c[8];
	int m64;
	char p68[4];
	int m6c;
	float m70;
	char p74[0xc];
	unsigned m80;
	void Abort();
	bool Anchor(int a, int b, Pt *p, void *q, int c, int d, int e, int f);
	bool F(int a, int b, int c);
};
#pragma code_seg(".text$00645F50")
bool S_00645F50::F(int a, int b, int c)
{
    if (!active)
        return false;
    if (m25)
        Abort();
    if (KeyDown_891AE4(0x10)) {
        m2a = 0;
        m2b = 0;
    } else {
        m2a = 0;
        m2b = 1;
    }
    int x, y;
    bool ok;
    {
        Pt pt;
        ok = Anchor(a, b, &pt, m2c, 0, 0, 0, 0);
        x = pt.x;
        y = pt.y;
    }
    if (ok) {
        m25 = 1;
        m26 = 1;
        m64 = -1;
        m70 = -1.0f;
        m6c = 0;
        DAT_00b43cec->Reset();
        pre->Begin();
        if (snd) {
            int t = DAT_00aa9014[m80];
            if (t)
                snd->Play(1, t, 0, 0, 0);
        }
        m34 = x;
        m38 = y;
        m3c = x;
        m40 = y;
        m29 = TerrainView_602160()->Mode(0);
        Pt p(x, y);
        pts.Clear();
        pts.push_back(p);
        pts.push_back(p);
        pre->Update(&pts);
        time = Millis_932A45();
        if (sb != se) {
            *sb = 0;
            se = sb;
        }
        m38 = -1;
        m34 = -1;
        Move(a, b, c);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00645F50
