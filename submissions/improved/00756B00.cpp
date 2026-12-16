#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Hc { float h; float r[8]; };
struct Wc { float d; float r[8]; };
struct Vc { float a; float y; float r[6]; };
struct Ec { float a; float y; float z; unsigned char c[4]; };
struct T20 { V16 V4 V4 V4 V1 virtual float f29(); char _4[0x68]; Hc* m6c; };
struct T24 { char _0[0x18]; Wc* w; };
struct Cm { V16 V4 V1 virtual uint f21(int, uint); };
extern int DAT_00b4c74c;
extern int DAT_00b4c750;
extern Vc* DAT_00b4c75c;
extern int DAT_00b4c720[];
extern int DAT_00b4c710[];
extern Ec* DAT_00b4c790[];
extern uint DAT_00b4c7a4;
extern Cm* DAT_00b4c7a8;
extern float DAT_00b0d714;
struct Rect { int x0, y0, x1, y1; };
__forceinline const uint& umin(const uint& a, const uint& b) { return b < a ? b : a; }
struct TV { char _0[0x20]; T20* m20; T24* m24; void FUN_00756000(Rect*); void F(Rect* r); };
#pragma code_seg(".text$00756B00")
void TV::F(Rect* r)
{
    T20* t = m20;
    Hc* hs = t->m6c;
    Wc** pw = &m24->w;
    float base = t->f29();
    for (int y = r->y0; y <= r->y1; y++) {
        int idx = DAT_00b4c74c * y + r->x0;
        for (int x = r->x0; x <= r->x1; x++, idx++) {
            if ((*pw)[idx].d > 0.0f)
                DAT_00b4c75c[idx].y = hs[idx].h + (*pw)[idx].d;
            else
                DAT_00b4c75c[idx].y = base;
        }
    }
    for (int i = 0; i < 4; i++) {
        int n = (i & 1) ? DAT_00b4c750 : DAT_00b4c74c;
        int k = DAT_00b4c720[i];
        for (int j = 0; j < n; j++, k += DAT_00b4c710[i]) {
            DAT_00b4c790[i][j].y = DAT_00b4c75c[k].y;
            float d = DAT_00b4c790[i][j].y - DAT_00b4c790[i][j + n].y;
            if (d > 0.0f) {
                uint q = (uint)(DAT_00b0d714 * d);
                if (q > DAT_00b4c7a4) q = DAT_00b4c7a4;
                uint col = DAT_00b4c7a8->f21(0, q);
                Ec& e = DAT_00b4c790[i][j + n];
                e.c[2] = (unsigned char)(col >> 16);
                e.c[1] = (unsigned char)(col >> 8);
                e.c[0] = (unsigned char)col;
            }
        }
    }
    FUN_00756000(r);
}


#pragma code_seg()
// submitted: noratheexplora
// improves: 00756B00
