//@@block 0063F400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void FUN_0090cf63(void *p);
extern "C" void *FUN_0090cf54(unsigned n);
extern "C" void *FUN_009eeb70(void *d, void *s, unsigned n);
struct __declspec(align(8)) Pt63F { float x, y; };
struct Vf63F {
    float *b, *e, *c;
    __forceinline void push_back(const float &v)
    {
        if (e != c) {
            if (e) *e = v;
            e = e + 1;
        } else {
            float *pos = e;
            unsigned sz = pos - b;
            unsigned one = 1;
            const unsigned *pm = &one;
            if (!(sz < 1)) pm = &sz;
            unsigned n = *pm + sz;
            float *nb;
            if (n) nb = (float *)FUN_0090cf54(n * 4);
            else nb = 0;
            float *np;
            if (pos == b) {
                np = nb;
            } else {
                unsigned bytes = (char *)pos - (char *)b;
                np = (float *)((char *)FUN_009eeb70(nb, b, bytes) + bytes);
            }
            *np = v;
            float *ne = np + 1;
            if (b) FUN_0090cf63(b);
            b = nb;
            e = ne;
            c = nb + n;
        }
    }
};
struct As63F { float *b, *e, *c; void Assign(Vf63F *o); };
struct Bs63F { float *b, *e, *c; void Assign(Vf63F *o); };
struct In63F { As63F a; Bs63F b; };
struct Mp63F { In63F *Lookup(unsigned *k); };
struct Hd63F {
    V1 V1
    virtual void Release();
    V4
    virtual void *Props();
};
struct Rs63F { V1 V1 V1 virtual bool Get(unsigned k, unsigned id, Hd63F **h, char a, unsigned char b); };
extern "C" Rs63F *DAT_00b43ca8;
extern "C" void FUN_005fd480(void *p, unsigned id, unsigned *o);
extern "C" char FUN_005ff510(void *p, unsigned id, Vf63F *o);
extern "C" char FUN_005ffcc0(void *p, unsigned id, Vf63F *o);
extern "C" void FUN_005d77a0(Pt63F *c, Pt63F *p, float a, Pt63F *o);
#pragma code_seg(".text$0063F400")
void FUN_0063f400(unsigned key, Mp63F *map)
{
    In63F *info;
    Hd63F *h;
    unsigned id;
    Pt63F out;
    Pt63F center;
    Vf63F v1;
    {
        Vf63F v2;
        v2.b = 0;
        v2.e = 0;
        v2.c = 0;
        v1.b = 0;
        v1.e = 0;
        v1.c = 0;
        Rs63F * c_155 = DAT_00b43ca8;
        Rs63F * c_78 = c_155;
        if (!c_78->Get(key, 0xa52160f5, &h, 0, 0))
        {
            if (v1.b)
            {
                float * c_129 = v1.b;
                FUN_0090cf63(c_129);
            }
            if (v2.b)
            {
                FUN_0090cf63(v2.b);
            }
            return;
        }
        {
            {
                Pt63F pts[4];
                void *props = h->Props();
                unsigned * a_316 = &id;
                FUN_005fd480(props, 0xe974eaa1, a_316);
                FUN_005ff510(props, 0xe974eaa2, &v1);
                FUN_005ffcc0(props, 0xe974eaa3, &v2);
                center.x = 0;
                {
                    float *src = v2.b;
                    center.y = 0;
                    {
                        int i;
                        i = 0;
                        if (i < 4)
                        {
                            do
                            {
                                pts[i].x = src[i * 2];
                                pts[i].y = src[i * 2 + 1];
                                ++i;
                            }
                            while (i < 4);
                        }
                    }
                }
                for (int r = 1; r < 4; r++)
                {
                    int k = 0;
                    while (4 > k)
                    {
                        Pt63F * a_141;
                        a_141 = &out;
                        Pt63F * a_226 = &center;
                        FUN_005d77a0(a_226, (&pts[k]), ((1.5707964f * (float)r)), a_141);
                        v2.push_back(out.x);
                        v2.push_back(out.y);
                        k++;
                    }
                }
            }
            {
                info = map->Lookup(&id);
                Vf63F c_301 = v1;
                Vf63F * a_202 = &v1;
                info->a.Assign(a_202);
                info->b.Assign(&v2);
            }
            h->Release();
        }
        float * c_258 = v1.b;
        if (c_258)
        {
            FUN_0090cf63(c_258);
        }
        if (v2.b)
        {
            FUN_0090cf63(v2.b);
        }
    }
}
#pragma code_seg()


// submitted: noratheexplora
// fixes-bug: best draft reads property 0xe974eaa3 (FUN_005ffcc0 into v2) before 0xe974eaa2 (FUN_005ff510 into v1); the original calls 005ff510/0xe974eaa2 first, then 005ffcc0/0xe974eaa3 (masked ids/callees hide it from rel)
// improves: 0063F400
