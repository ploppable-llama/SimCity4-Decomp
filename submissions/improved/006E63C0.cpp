//@@block 006E63C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct gm572Terrain { V64 V16 V4 V4 V1 V1 V1 virtual float CellX(); virtual float CellZ(); };
struct gm572City { V64 V16 V4 V4 V4 V1 virtual int Cells(); };
struct gm572Alt { V4 V4 V4 V1 virtual float Height(float x, float z); };
struct gm572Map { V4 V1 V1 V1 virtual short Get(int x, int z); };
struct gm572Fx {
	V1 V1 virtual void Release();
	virtual void Finish(int a);
	virtual void Stop(int a);
	virtual char IsRunning();
	V1 V1 virtual void SetParams(void *p);
	V1 V1 V1 virtual void SetValue(int a, float *v, int b);
};
struct gm572FxMgr { V4 V1 V1 virtual void Create(unsigned id, int kind, gm572Fx **out); };
struct gm572Iter { long Reset(int a); char GetNext(int *x, int *z); };
struct gm572Curve { float GetOutputValue(float v); };
struct gm572Rand { double RandomDoubleRangeUniform(double a, double b); };

struct gm572Params {
	unsigned char a, flags;
	float s0, r0[3], s1, r1[3], s2, x, y, z, w;
	__forceinline gm572Params() {
		r0[2] = 0; r1[1] = 0; r0[0] = 0; r1[2] = 0; r0[1] = 0; r1[0] = 0;
		x = 0; y = 0; z = 0;
		flags = 0; a = 0;
		s0 = 1.0f; s1 = 1.0f; s2 = 1.0f; w = 1.0f;
	} int _pad_prm[4]; };

extern gm572City *g572City;     // 00B43CEC
extern gm572Alt *g572Alt;       // 00B43CF4
extern gm572Curve *g572Curve0;  // 00B49BB0
extern gm572Curve *g572Curve1;  // 00B49BB4
extern gm572Curve *g572Curve2;  // 00B49BB8
extern gm572Curve *g572Curve3;  // 00B49BBC
extern gm572Rand g572Rand;      // 00B49BD0

struct gm572Sim {
	char p0[0x18];
	gm572Terrain *m18;
	char p1c[0x38 - 0x1c];
	gm572FxMgr *m38;
	char p3c[0x4c - 0x3c];
	gm572Map *m4c, *m50, *m54, *m58;
	char p5c[0x78 - 0x5c];
	gm572Iter iter;
	char p79[0xa8 - 0x79];
	gm572Fx **fx0;
	char pac[0xb4 - 0xac];
	gm572Fx **fx1;
	char pb8[0xc0 - 0xb8];
	gm572Fx **fx2;
	char pc4[0xcc - 0xc4];
	gm572Fx **fx3;
	char pd0[0x20c - 0xd0];
	char enabled;
	char p20d[0x210 - 0x20d];
	short x0, z0;
	unsigned max0;
	short x1, z1;
	W_prmw<int> max1;
	short x2, z2;
	unsigned max2;
	void UpdatePollutionVisualEffect();
};

#pragma code_seg(".text$006E63C0")
void gm572Sim::UpdatePollutionVisualEffect()
{
    int tractX = (int)(m18->CellX() * 8.0f);
    int tractZ = (int)(m18->CellZ() * 8.0f);
    int width = g572City->Cells() / 8;
    max1 = 0;
    iter.Reset(1);
    int x, z;
    max0 = 0;
    max2 = 0;
    while (iter.GetNext(&x, &z))
    {
        unsigned s2 = 0, s3 = 0;
        {
            int x8 = x << 3;
            int z8 = z << 3;
            unsigned s0, s1;
            s0 = 0;
            s1 = 0;
            for (int i = x8; i <= x8 + 7; i++)
            {
                for (int j = z8; j <= z8 + 7; j++)
                {
                    s1 += m54->Get(i, j);
                    s0 += m50->Get(i, j);
                    s2 += m4c->Get(i, j);
                    s3 += m58->Get(i, j) & 0x7fff;
                }
            }
            s3 >>= 6;
            s2 >>= 6;
            s0 >>= 6;
            s1 >>= 6;
            if (max1 < s1)
            {
                max1 = s1;
                x1 = (short)(x8 + 4);
                z1 = (short)(z8 + 4);
            }
            if (max2 < s3)
            {
                max2 = s3;
                x2 = (short)(x8 + 4);
                z2 = (short)(z8 + 4);
            }
            if (max0 < s0)
            {
                x0 = (short)(x8 + 4);
                max0 = s0;
                z0 = (short)(z8 + 4);
            }
            float v0 = g572Curve0->GetOutputValue((float)(int)s1 * 3.0518509e-05f);
            int idx = (z * width + x) << 2;
            gm572Fx **slot = (gm572Fx **)((char *)fx0 + idx);
            if (v0 > 0.05f)
            {
                if (*slot == 0)
                {
                    gm572Params p;
                    double dx = tractX / 4;
                    double dz = tractZ / 4;
                    gm572Terrain *t = m18;
                    double a_11 = -dx;
                    double r = g572Rand.RandomDoubleRangeUniform(a_11, dx);
                    float px = (float)(t->CellX() * x8 + r);
                    t = m18;
                    r = g572Rand.RandomDoubleRangeUniform(-dz, dz);
                    r = (float)(t->CellZ() * z8 + r);
                    p.x = px;
                    p.flags |= 1;
                    p.z = r;
                    p.y = 0;
                    p.a++;
                    m38->Create(0xa78747a, 1, slot);
                    if (*slot)
                    {
                        (*slot)->SetParams(&p);
                        (*slot)->SetValue(3, &v0, 1);
                        (*slot)->Finish(0);
                    }
                }
                else
                {
                    (*slot)->SetValue(3, &v0, 1);
                }
            }
            else
            {
                if (*slot)
                {
                    if ((*slot)->IsRunning())
                    {
                        (*slot)->Stop(0);
                    }
                    (*slot)->Release();
                    *slot = 0;
                }
            }
            float v1 = g572Curve1->GetOutputValue((float)(int)s0 * 3.0518509e-05f);
            slot = (gm572Fx **)((char *)fx1 + idx);
            if (v1 > 0.05f && enabled)
            {
                if (*slot == 0)
                {
                    gm572Params p;
                    float px = m18->CellX() * x8 + tractX / 2;
                    float pz = m18->CellZ() * z8 + tractZ / 2;
                    p.y = (g572Alt->Height(px, pz));
                    p.z = pz;
                    p.a++;
                    p.x = px;
                    m38->Create(0xa78747a, 2, slot);
                    p.flags |= 1;
                    if (*slot)
                    {
                        (*slot)->SetParams(&p);
                        (*slot)->SetValue(2, &v1, 1);
                        (*slot)->Finish(0);
                    }
                }
                else
                {
                    (*slot)->SetValue(2, &v1, 1);
                }
            }
            else
            {
                if (*slot)
                {
                    if ((*slot)->IsRunning())
                    {
                        (*slot)->Stop(0);
                    }
                    (*slot)->Release();
                    *slot = 0;
                }
            }
            float v2 = g572Curve2->GetOutputValue((float)(int)s2 * 3.0518509e-05f);
            slot = (gm572Fx **)((char *)fx2 + idx);
            if (v2 > 0.05f && enabled)
            {
                if (*slot == 0)
                {
                    gm572Params p;
                    float px = m18->CellX() * x8 + tractX / 2;
                    float pz = m18->CellZ() * z8 + tractZ / 2;
                    p.y = (g572Alt->Height(px, pz) + 3.0f);
                    p.z = pz;
                    p.flags |= 1;
                    p.a++;
                    p.x = px;
                    m38->Create(0xa78747a, 3, slot);
                    if (*slot)
                    {
                        (*slot)->SetParams(&p);
                        (*slot)->SetValue(2, &v2, 1);
                        (*slot)->Finish(0);
                    }
                }
                else
                {
                    (*slot)->SetValue(2, &v2, 1);
                }
            }
            else
            {
                if (*slot)
                {
                    if ((*slot)->IsRunning())
                    {
                        (*slot)->Stop(0);
                    }
                    (*slot)->Release();
                    *slot = 0;
                }
            }
            float a_94 = (float)(int)s3 * 3.0518509e-05f;
            float v3 = g572Curve3->GetOutputValue(a_94);
            slot = (gm572Fx **)((char *)fx3 + idx);
            if (v3 > 0.05f && enabled)
            {
                if (*slot == 0)
                {
                    gm572Params p;
                    float px = m18->CellX() * x8 + tractX / 2;
                    float pz = m18->CellZ() * z8 + tractZ / 2;
                    p.y = (g572Alt->Height(px, pz));
                    p.z = pz;
                    p.flags |= 1;
                    p.a++;
                    p.x = px;
                    m38->Create(0xa78747a, 4, slot);
                    if (*slot)
                    {
                        (*slot)->SetParams(&p);
                        (*slot)->SetValue(2, &v3, 1);
                        (*slot)->Finish(0);
                    }
                }
                else
                {
                    (*slot)->SetValue(2, &v3, 1);
                }
            }
            else
            {
                if (*slot)
                {
                    if ((*slot)->IsRunning())
                    {
                        (*slot)->Stop(0);
                    }
                    (*slot)->Release();
                    *slot = 0;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the third effect (type 3) position wrote CellZ()*z8 + tractZ/2 back into the int z8, truncating the float pz passed to Height() and p.z and corrupting z8 for the fourth effect; original keeps it in a float local ([esp+0x64]). Volatile cast removed
// improves: 006E63C0
