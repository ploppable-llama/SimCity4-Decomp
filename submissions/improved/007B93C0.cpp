//@@block 007B93C0
#include <stdlib.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *Alloc981(unsigned n);
void Free981(void *p);
struct Tag981g {};
struct StdStr981g {
    char *b, *e, *c;
    StdStr981g() { b = 0; e = 0; c = 0; char *p = (char *)Alloc981(8); b = p; e = p; c = p + 8; *p = 0; }
    ~StdStr981g() { if (b) Free981(b); }
    void assign(const char *f, const char *l, const Tag981g &t);
    void append(const char *f, const char *l, const Tag981g &t);
    void appendn(const char *f, const char *l, const Tag981g &t);
    void push_back(char ch);
    int compare(const char *s) const;
    StdStr981g &operator=(const StdStr981g &r) { if (this != &r) { Tag981g t; assign(r.b, r.e, t); } return *this; }
    void clear() { if (b != e) { *b = 0; e = b; } }
};
struct IGZStr981g { virtual void v0(); };
struct RZStr981g : IGZStr981g, StdStr981g {
    int rc;
    RZStr981g() { rc = 0; }
    virtual ~RZStr981g() {}
    void Sprintf(const char *fmt, ...);
    RZStr981g SplitToken(const char *sep);
};
struct File981g {
    char d[0x80];
    File981g(const RZStr981g &path);
    ~File981g();
    char Open(int a, int b, int c);
    char ReadWithCount(char *buf, unsigned *n);
    char Close();
};
char GetPathName981g(int key, RZStr981g *out, int x);
char UnObfuscateData981g(RZStr981g *in, RZStr981g *out);
char SC4LoadString981g(RZStr981g *s, unsigned g, unsigned i, int x);
void SC4MakeMoneyString981g(__int64 v, RZStr981g *out);
struct LM2_981g { V4 V4 V1 V1 virtual int f28(int month, int day, int year, RZStr981g *out, int fmt); };
struct LM981g { V16 V16 V4 V1 V1 virtual LM2_981g *Get(int x); };
LM981g *RZ_LM981g();
struct Date981g {
    int jd; int p8; int pc;
    Date981g(int j) { jd = j; }
    virtual void v0();
    int Year();
    int DayOfMonth();
    int Month();
};
struct GZDate981g { int a, b; GZDate981g(); ~GZDate981g(); };
struct SimDate981g { int a, b; int Year(); };
void GetSimStartDateStatic981g(SimDate981g *d);
extern const char *DAT_00b0dbf8;
struct Album981g {
    void GetPath(int key, RZStr981g *out);
    char GetInfo(int key, RZStr981g *out);
};
#pragma code_seg(".text$007B93C0")
char Album981g::GetInfo(int key, RZStr981g *out)
{
    Tag981g tag;
    char result = 0;
    RZStr981g path;
    GetPath(key, &path);
    StdStr981g &o = *out;
    o.clear();
    File981g file(path);
    if (file.Open(1, 2, 1)) {
        unsigned cnt = 0x200;
        RZStr981g data;
        char buf[0x200];
        while (file.ReadWithCount(buf, &cnt) && cnt) {
            data.appendn(buf, buf + cnt, tag);
            cnt = 0x200;
        }
        file.Close();
        UnObfuscateData981g(&data, &data);
        RZStr981g s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11;
        (StdStr981g &)s1 = data.SplitToken("\n");
        (StdStr981g &)s2 = data.SplitToken("\n");
        (StdStr981g &)s3 = data.SplitToken("\n");
        (StdStr981g &)s4 = data.SplitToken("\n");
        (StdStr981g &)s5 = data.SplitToken("\n");
        (StdStr981g &)s6 = data.SplitToken("\n");
        (StdStr981g &)s7 = data.SplitToken("\n");
        (StdStr981g &)s8 = data.SplitToken("\n");
        (StdStr981g &)s9 = data.SplitToken("\n");
        (StdStr981g &)s10 = data.SplitToken("\n");
        (StdStr981g &)s11 = data.SplitToken("\n");
        if (s1.compare(DAT_00b0dbf8) == 0) {
            LM2_981g *lm = RZ_LM981g()->Get(0);
            RZStr981g t1;
            RZStr981g t2;
            SC4LoadString981g(&t2, 0x6a231eaa, 0xea946efe, 0);
            t1.Sprintf(t2.b, s3.b);
            o.append(t1.b, t1.e, tag);
            o.push_back('\n');
            SC4LoadString981g(&t2, 0x6a231eaa, 0xea946efd, 0);
            t1.Sprintf(t2.b, s4.b);
            o.append(t1.b, t1.e, tag);
            o.push_back('\n');
            SC4LoadString981g(&t2, 0x6a231eaa, 0xea946efc, 0);
            Date981g d(atoi(s5.b));
            GZDate981g unused;
            SimDate981g start;
            RZStr981g t3;
            GetSimStartDateStatic981g(&start);
            int y0 = start.Year();
            int n = d.Year() - y0;
            while (n > 10000) n -= 10000;
            lm->f28(d.Month(), d.DayOfMonth(), n, &t3, 0);
            t1.Sprintf(t2.b, t3.b);
            o.append(t1.b, t1.e, tag);
            o.push_back('\n');
            SC4LoadString981g(&t2, 0x6a231eaa, 0xea946efb, 0);
            t1.Sprintf(t2.b, s7.b);
            o.append(t1.b, t1.e, tag);
            o.push_back('\n');
            SC4LoadString981g(&t2, 0x6a231eaa, 0xea946efa, 0);
            SC4MakeMoneyString981g(atoi(s8.b), &s8);
            t1.Sprintf(t2.b, s8.b);
            o.append(t1.b, t1.e, tag);
            o.push_back('\n');
        }
        result = 1;
    }
    RZStr981g name;
    GetPathName981g(key, &name, 1);
    o.push_back('\n');
    o.append(name.b, name.e, tag);
    o.push_back('\n');
    return result;
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: best draft calls the lot-manager slot 0x28 with one argument (Month(DayOfMonth(n,&t3,0))); original calls f28(d.Month(), d.DayOfMonth(), n, &t3, 0) with both date getters taking no args, and fills a separate uninitialised sim-start date (not the constructed cGZDate) before reading its year
// improves: 007B93C0
