//@@block 007D5310
typedef unsigned int uint; typedef unsigned char uchar; typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct IDev {
  V16 V16 virtual void f32(float, float, float); virtual void f33(float);
  V16 V1 virtual void f51(uint); virtual void f52(int);
  V4 V1 virtual void f58(int, uint);
};
struct Ctx2 { char pad[0x17c]; char b17c; };
struct Ctx { char pad[0xc]; Ctx2* mC; };
struct Stage { int f0; int f4; char pad[0x60]; };
struct Tex { int** p; uchar b4, b5, b6, b7, b8, b9, bA, pB; float fC; char pad[4]; };
struct Mat { char p0[4]; ushort w4; uchar b6, b7, b8, b9, bA, nTex; char p1[4]; Tex tex[2]; };
struct Flags { uchar b; char p[0xf]; float f10; };
struct Packed {
  int a, b;
  void Pack(uchar, int, int, uchar, int, int, uchar, int, int, int, int, float, int, int);
};
extern float DAT_00b4e324;
struct SC4DrawContext {
  char p0[0x30]; IDev* m30; char p1[4]; Ctx* m38; char p2[0x84]; char mC0[0x20]; Stage* mE0;
  char p3[0xb8]; float m19c; float m1a0;
  void SetRS(Packed*);
  void SetTexWrapModes(int, int, uint);
  char SetTexFiltering(int, int, uint);
  void SetTexCombiner(void*, uint);
  void SetTexEnvMode(int, uint);
  void SetTexTransform4(float*, uint);
  void ClearTexTransform(uint);
  void SetRenderState(Mat* mat, Flags* fl);
};
#pragma code_seg(".text$007D5310")
void SC4DrawContext::SetRenderState(Mat* mat, Flags* fl)
{
    int *mi;
    uint i;
    uint w;
    long x, y, tex0, tex1, s1c, s20, depth, blend, texId;
    Tex* t;
    Packed pk;
    float m[16];
    float s;
    uchar f = fl->b;
    uchar b4 = (f >> 4) & 1;
    uchar b1 = (f >> 1) & 1;
    uchar b5 = (f >> 5) & 1;
    float a = (float)(mat->b8 * 0.00392156862745098);
    float op = fl->f10;
    if (f & 8)
    {
        m30->f32(op, op, op);
        b1 = 0;
    }
    else
    {
        if (b1)
        {
            if (op < 1.0f)
            {
                a = op * a;
                m30->f33(op);
            }
        }
    }
    w = mat->w4;
    pk.a = 0;
    pk.b = 0;
    if (mat->nTex < 2)
    {
        tex1 = -1;
    }
    else
    {
        tex1 = mat->tex[1].b8;
    }
    if (mat->nTex < 1)
    {
        tex0 = -1;
    }
    else
    {
        tex0 = mat->tex[0].b8;
    }
    if (b1)
    {
        s1c = 5;
        s20 = 4;
    }
    else
    {
        s1c = mat->bA;
        s20 = mat->b9;
    }
    if (b5)
    {
        depth = 4;
    }
    else
    {
        depth = mat->b6;
    }
    if (b1 != 0)
    {
        blend = 1;
    }
    else
    {
        blend = (w >> 4) & 1;
    }
    if (b4)
    {
        x = 0;
    }
    else
    {
        x = 1;
        if (!b5)
        {
            x = (w >> 1) & 1;
            y = (w >> 7) & 1;
            goto got;
        }
    }
    y = 0;
    got:
    int a_191 = mat->b7;
    pk.Pack((w >> 8) & 1, y, x, (uchar)w & 1, blend, mat->nTex, (w >> 3) & 1, depth, s20, s1c, a_191, a, tex0, tex1);
    SetRS(&pk);
    if (w & 0x20)
    {
        for (i = 0; i < mat->nTex; i++)
        {
            texId = **mat->tex[i].p;
            if (i == 0 || m38->mC->b17c)
            {
                m30->f58(texId, i);
            }
            mE0[i].f0 = texId;
            texId = mat->tex[i].b9;
            if (!(i != 0 && !m38->mC->b17c || mE0[i].f4 == texId))
            {
                m30->f51(i);
                m30->f52(texId);
            }
            mE0[i].f4 = texId;
            SetTexWrapModes(mat->tex[i].b4, mat->tex[i].b5, i);
            SetTexFiltering(mat->tex[i].b6, mat->tex[i].b7, i);
            if (mat->tex[i].b8 == 4)
            {
                SetTexCombiner(mC0, i);
            }
            SetTexEnvMode(mat->tex[i].b8, i);
            if (mat->tex[i].bA & 1)
            {
                s = 1.0f / mat->tex[i].fC;
                int z = *(int*)&DAT_00b4e324;
                mi = (int*)m;
                mi[1] = z;
                mi[4] = z;
                mi[3] = z;
                mi[8] = z;
                mi[11] = z;
                mi[7] = z;
                mi[10] = z;
                mi[15] = z;
                mi[2] = z;
                mi[6] = z;
                mi[9] = z;
                mi[14] = z;
                m[0] = s;
                m[5] = -s;
                m[12] = -(s * m19c);
                m[13] = s * m1a0;
                SetTexTransform4(m, i);
            }
            else
            {
                ClearTexTransform(i);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls SetTexFiltering(b6,b7,i) before SetTexWrapModes(b4,b5,i); the original calls SetTexWrapModes (0x7D41E0) first, then SetTexFiltering (0x7D4280); also indexes mat->tex[i] directly (no t pointer), which gives the original's induction pointer
// improves: 007D5310
