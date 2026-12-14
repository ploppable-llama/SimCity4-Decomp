#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pt990 { int x, y; };
struct Rect990 {
  Rect990() {}
  Rect990(int a,int b,int c,int d):l(a),t(b),r(c),b(d){}
  Rect990 operator-(const Pt990& p) const { return Rect990(l - p.x, t - p.y, r - p.x, b - p.y); }
  Rect990 operator+(const Pt990& p) const { Rect990 q(*this); q.Offset(-p.x,-p.y); return q; }
  int l, t, r, b;
  int Width() const { return r - l; }
  void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; }
  void Inset(int dx, int dy) { l += dx; r -= dx; t += dy; b -= dy; }
};

struct Obj990b { V16 V16 V16 V1 V1 virtual Pt990* GetOffset(); };
struct Obj990a { V16 V16 V4 V4 V4 V1 V1 V1 virtual void GetRect(Rect990*); };
struct Par990 { V1 V1 V1 virtual Obj990a* GetX(); };
struct Base990 { V4 V4 V1 V1 virtual void f10(unsigned); virtual void f11(unsigned); };
void* RZ_WCM990();
struct Callout990 {
  V4 V4 V1 V1 V1 virtual Obj990b* f11();
  V16 V16 V4 V4 V1 V1 virtual void f54(Rect990*);
  V4 V4 V1 virtual void f64(unsigned);
  V1 V1 V1 virtual void f68(int, int);
  Par990* m4;
  char pad8[0xd0]; Rect990 rc;
  char padE8[0x134 - 0xe8]; int m134; int m138;
  bool get_init_flag(); void GZInit(); bool Init();
};
#pragma code_seg(".text$007980D0")
bool Callout990::Init()
{
    if (!get_init_flag()) {
    f64(0x2aab8cc1);
    f68(0x10000, 0);
    f68(4, 1);
    GZInit();
    RZ_WCM990();
    if (m138 == 0)
        ((Base990*)((char*)this - 4))->f11(0x68963c4c);
    if (m134 == 0)
        ((Base990*)((char*)this - 4))->f10(0x68963c4c);
    if (rc.Width() == 0)
    {
        Rect990 r;
        m4->GetX()->GetRect(&r);
        Rect990 r2 = r + *f11()->GetOffset();
        f54(&r2);
        r.Inset(16, 16);
        rc = r;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
