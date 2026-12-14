// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4LightingManager_00abb51c_VT {        // vtable 00abb51c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4LightingManager_00abb530_VT {        // vtable 00abb530, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetTimeOfDay();   // +0x14
    virtual int SetTimeOfDay(int);   // +0x18
    virtual int SetLightingTint(int, int);   // +0x1c
    virtual int ResetLightingTint();   // +0x20
    virtual int IsNight();   // +0x24
    virtual int GetGlobalLight(int);   // +0x28
    virtual int GetModelLight(int, int);   // +0x2c
    virtual int GetTerrainLighting(int, int, int, int);   // +0x30
    virtual int GetShadowDirection(int);   // +0x34
    virtual int GetShadowParams(int, int, int);   // +0x38
    virtual int GetShadowStrengthFromLocation(int);   // +0x3c
    virtual int GetDecalShadowParams(int, int, int, int, int, int, int);   // +0x40
    virtual int CalcShadowProjection(int, int, int, int, int);   // +0x44
    virtual int CalcShadowTerrainRect(int, int, int, int);   // +0x48
    virtual int GetColor(int, int, int, int, int);   // +0x4c
    virtual int GetColor_20(int, int, int, int);   // +0x50
    virtual int GetColor_21(int, int, int);   // +0x54
    virtual int GetColor_22(int, int, int);   // +0x58
    virtual int GetColor_23(int, int);   // +0x5c
    virtual int GetColor_24(int);   // +0x60
    virtual int GetTerrainColor(int, int, int, int, int);   // +0x64
    virtual int GetTerrainColorFloor(int, int, int, int, int);   // +0x68
    virtual int GetVertexColors(int, int, int, int, int, int);   // +0x6c
    virtual int GetTerrainVertexColors(int, int, int, int, int, int, int);   // +0x70
    virtual int slot29(int);   // +0x74
};
// ---- end generated types ----
//@@block 007D6CC0
struct G3hRect { int x0, z0, x1, z1; int Clip(const G3hRect*, G3hRect*); };
__forceinline int G3hFloor(float v) {
  float t = (v - 0.5f) + 12582912.0f;
  int i = *(int*)&t - 0x4b400000;
  int j = i + 1;
  if (v == (float)j) i = j;
  return i;
}
__forceinline int G3hCeil(float v) {
  float t = (0.5f + v) + 12582912.0f;
  int i = *(int*)&t - 0x4b400000;
  int j = i - 1;
  if (v == (float)j) i = j;
  return i;
}
struct G3hLM {
  char p0[0x64]; float f64; float f68; float f6c; char p1[0xbc]; W_prmw<float> f12c; float f130; char p2[0x10]; float f144; float f148;
  char p3[0x40]; float* hm; char p4[0x38]; int f1c8; int f1cc; int f1d0;
  bool CalcShadowTerrainRect(int, int, const float* box, G3hRect* out);
};
#define G3H(X,Z) hm[f1c8 * (X) + f1cc * (Z) + f1d0]
#pragma code_seg(".text$007D6CC0")
bool G3hLM::CalcShadowTerrainRect(int, int, const float* box, G3hRect* out)
{
    G3hRect r;
    r.x0 = G3hFloor(box[0] * f148);
    r.x1 = G3hCeil(box[3] * f148);
    r.z0 = G3hFloor(box[2] * f148);
    r.z1 = G3hCeil(box[5] * f148);
    {
        G3hRect bnd;
        bnd.x0 = 0;
        bnd.z0 = 0;
        bnd.x1 = (int)f12c;
        bnd.z1 = (int)f130;
        G3hRect c_126 = bnd;
        G3hRect c_143 = bnd;
        r.Clip(&bnd, &r);
    }
    float kx = f68 / f64;
    float kz = f68 / f6c;
    float h;
    if (f64 > 0.0f)
    {
        if (f6c > 0.0f)
        {
            float lim = f130;
            h = ((float)r.z1 * f144 - box[5]) * kz + box[4];
            if ((float)r.z1 < lim)
            {
                do
                {
                    if (h > G3H(r.x0, r.z1))
                    {
                        r.z1++;
                        h = h + (kz * f144);
                    }
                    else
                    {
                        break;
                    }
                }
                while ((float)r.z1 < lim);
            }
            float lim2 = f130;
            if ((float)r.z1 < lim2)
            {
                do
                {
                    if (!(h > G3H(r.x1, r.z1)))
                    {
                        break;
                    }
                    r.z1++;
                    h += kz * f144;
                }
                while ((float)r.z1 < lim2);
            }
            float lim3 = f12c;
            h = ((float)r.x1 * f144 - box[3]) * kx + box[4];
            if ((float)r.x1 < lim3)
            {
                do
                {
                    if (h > G3H(r.x1, r.z1))
                    {
                        h += kx * f144;
                    }
                    else
                    {
                        break;
                    }
                    r.x1++;
                }
                while ((float)r.x1 < lim3);
            }
        }
        else
        {
            float lim = f12c;
            h = ((float)r.x1 * f144 - box[3]) * kx + box[4];
            if ((float)r.x1 < lim)
            {
                do
                {
                    if (h > G3H(r.x1, r.z1))
                    {
                        r.x1++;
                    }
                    else
                    {
                        break;
                    }
                    h += kx * f144;
                }
                while ((float)r.x1 < lim);
            }
            float lim2 = f12c;
            if ((float)r.x1 < lim2)
            {
                float inv_282 = kx * f144;
                do
                {
                    if (!(h > G3H(r.x1, r.z0)))
                    {
                        break;
                    }
                    r.x1++;
                    h = inv_282 + h;
                }
                while ((float)r.x1 < lim2);
            }
            h = ((float)r.z0 * f144 - box[2]) * kz + box[4];
            if (r.z0 > 0)
            {
                do
                {
                    if (h > G3H(r.x1, r.z0))
                    {
                        h -= kz * f144;
                        r.z0--;
                    }
                    else
                    {
                        break;
                    }
                }
                while (r.z0 > 0);
            }
        }
    }
    else
    {
        if (f6c > 0.0f)
        {
            h = ((float)r.x0 * f144 - box[0]) * kx + box[4];
            if (r.x0 > 0)
            {
                do
                {
                    if (!(G3H(r.x0, r.z0) < h))
                    {
                        break;
                    }
                    r.x0--;
                    h -= kx * f144;
                }
                while (r.x0 > 0);
            }
            if (r.x0 > 0)
            {
                do
                {
                    if (!(h > G3H(r.x0, r.z1)))
                    {
                        break;
                    }
                    r.x0--;
                    h -= kx * f144;
                }
                while (r.x0 > 0);
            }
            float lim4 = f130;
            h = ((float)r.z1 * f144 - box[5]) * kz + box[4];
            if ((float)r.z1 < lim4)
            {
                do
                {
                    if (h > G3H(r.x0, r.z1))
                    {
                        r.z1++;
                    }
                    else
                    {
                        break;
                    }
                    h += kz * f144;
                }
                while ((float)r.z1 < lim4);
            }
        }
        else
        {
            h = ((float)r.z0 * f144 - box[2]) * kz + box[4];
            if (r.z0 > 0)
            {
                do
                {
                    if (G3H(r.x1, r.z0) < h)
                    {
                        r.z0--;
                        h -= kz * f144;
                    }
                    else
                    {
                        break;
                    }
                }
                while (r.z0 > 0);
            }
            if (r.z0 > 0)
            {
                do
                {
                    if (!(G3H(r.x0, r.z0) < h))
                    {
                        break;
                    }
                    h -= kz * f144;
                    r.z0--;
                }
                while (r.z0 > 0);
            }
            h = ((float)r.x0 * f144 - box[0]) * kx + box[4];
            if (r.x0 > 0)
            {
                do
                {
                    if (!(G3H(r.x0, r.z0) < h))
                    {
                        break;
                    }
                    r.x0--;
                    h = h - (kx * f144);
                }
                while (r.x0 != 0);
            }
        }
    }
    out->x1 = r.x1;
    out->x0 = r.x0;
    out->z0 = r.z0;
    out->z1 = r.z1;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: in the f64<=0,f6c>0 branch the second x0 loop decremented x0 before testing hm[x0,z1]; the original (007D71F2) tests first, then x0-- and h -= kx*f144; also drops the volatile box-pointer copies
// improves: 007D6CC0
