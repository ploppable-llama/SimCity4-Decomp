// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4Watercraft_00a9da8c_VT {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Watercraft_00a9db14_VT {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00571880
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl acos(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(sqrt, fabs, acos, cos, sin)
struct K8Vec { float x, y, z; };
__forceinline K8Vec K8_V(float x, float y, float z) { K8Vec r; r.x = x; r.y = y; r.z = z; return r; }
__forceinline K8Vec K8_Mul(const K8Vec& a, float s) { return K8_V(a.x * s, a.y * s, a.z * s); }
__forceinline K8Vec K8_Sub(const K8Vec& a, float b_x, float b_y, float b_z) { return K8_V(a.x - b_x, a.y - b_y, a.z - b_z); }
__forceinline K8Vec K8_Add(const K8Vec& a, const K8Vec& b) { return K8_V(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline float K8_Mag(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
__forceinline float K8_Clamp(float v, float lo, float hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
__forceinline bool K8_IsNaN(float f) { unsigned int u = *(unsigned int*)&f; return (u & 0x7f800000) == 0x7f800000 && (u & 0x7fffff) != 0; }
__forceinline void K8_Rot(K8Vec* v, float rad)
{
    float c = (float)cos(rad);
    float s = (float)sin(rad);
    K8Vec a; a.x = 0.0f * s; a.y = 0.0f * s; a.z = s;
    K8Vec b; b.x = c; b.y = c * 0.0f; b.z = c * 0.0f;
    K8Vec c0; c0.x = b.x - a.x; c0.y = b.y - a.y; c0.z = b.z - a.z;
    K8Vec d; d.x = c * 0.0f; d.y = c * 0.0f; d.z = c;
    K8Vec e; e.x = s; e.y = 0.0f * s; e.z = 0.0f * s;
    K8Vec c2; c2.x = e.x + d.x; c2.y = e.y + d.y; c2.z = e.z + d.z;
    float y0 = v->y * 0.0f;
    K8Vec r;
    r.x = c2.x * v->z + c0.x * v->x + y0;
    r.y = c2.y * v->z + c0.y * v->x + v->y;
    r.z = c2.z * v->z + c0.z * v->x + y0;
    *v = r;
}
struct K8TP { int a, b, c, d; };
struct K8Path { K8TP* b; K8TP* e; K8TP* c; K8TP* Erase(K8TP* p); };
K8TP* __cdecl K8_Copy(K8TP* f, K8TP* l, K8TP* d, char* tag, int z);
struct K8Sim { V64 V16 V16 V1 virtual void ToWorld(int a, int b, float* x, float* z); };
struct K8Terr { V16 V4 V4 V4 V1 virtual float Base(); };
extern K8Sim* g_b43cec;
extern K8Terr* g_b43cf4;
struct K8Boat {
    V16 virtual void Apply(K8Vec* p, K8Vec* v); V16 V16 V1 V1 V1 virtual void SetState(int a, int b, float c, char d, int e, int f, int g);
    char p4[0x40 - 4]; K8Vec pos; char p4c[0x58 - 0x4c]; K8Vec vel; char p64[0x2a4 - 0x64];
    K8Path path; W_prmw<char> b2b0; W_prmw<char> b2b1; char p2b2[0x2dc - 0x2b2]; float spd, turn; int p2e4;
    K8Vec h0, h1, h2, h3; char p318[0x35c - 0x318]; float smin, smax, tmin, tmax; char p36c[0x378 - 0x36c]; float sacc, tacc;
    bool Pick();
    bool Check(K8Vec v);
    float Sign(float v);
    void Motion(float dt);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00571880")
void K8Boat::Motion(float dt)
{
    float spdGoal = 0.0f;
    if ((unsigned int)(path.e - path.b) < 10)
    {
        bool ok = Pick();
        spd = 0.0f;
        turn = 0.0f;
        if (!ok)
        {
            return;
        }
    }
    K8Sim* c_9 = g_b43cec;
    if ((unsigned int)(path.e - path.b) < 1)
    {
        return;
    }
    float x, z;
    c_9->ToWorld(path.b[(path.e - path.b) - 1].a, path.b[(path.e - path.b) - 1].b, &x, &z);
    float best = (float)((float)fabs(z - pos.z) + (float)fabs(x - pos.x));
    unsigned int i = 0;
    while (i < (unsigned int)(path.e - path.b) - 1)
    {
        float x0, z0, x1, z1;
        K8Sim* c_252 = g_b43cec;
        c_252->ToWorld(path.b[i].a, path.b[i].b, &x0, &z0);
        K8Sim* c_167 = g_b43cec;
        c_167->ToWorld(path.b[i + 1].a, path.b[i + 1].b, &x1, &z1);
        x = (x1 - x0) * 0.5f;
        z = (z1 - z0) * 0.5f;
        float d = (float)(fabs(z - pos.z) + fabs(x - pos.x));
        if (d < best)
        {
            best = d;
        }
        ++i;
    }
    if ((unsigned int)(path.e - path.b) <= 2)
    {
        return;
    }
    {
        float turnGoal = 0.0f;
        float x0, z0, x1, z1, x2, z2;
        g_b43cec->ToWorld(path.b[0].a, path.b[0].b, &x0, &z0);
        g_b43cec->ToWorld(path.b[1].a, path.b[1].b, &x1, &z1);
        g_b43cec->ToWorld(path.b[2].a, path.b[2].b, &x2, &z2);
        float cz = (z1 - z0) * 0.5f + z0;
        K8Vec d1;
        float cx = (x1 - x0) * 0.5f + x0;
        d1.x = cx - pos.x;
        *W_addr(d1.y) = 0.0f;
        d1.z = cz - pos.z;
        K8Vec d2;
        d2.x = (x2 - x1) * 0.5f + x1 - pos.x;
        d2.y = 0.0f;
        d2.z = (z2 - z1) * 0.5f + z1 - pos.z;
        float dist = (float)sqrt(d1.x * d1.x + d1.z * d1.z);
        if (!(dist < 0.1f))
        {
            float l2 = sqrt(d2.x * d2.x + d2.z * d2.z);
            if (l2 < 0.1f == 0)
            {
                {
                    float inv = 1.0 / l2;
                    d2.x = d2.x * inv;
                    d2.y = d2.y * inv;
                    if (dist < 7.0f && Check(d2))
                    {
                        b2b1 = 0;
                        spdGoal = 0.0f;
                        if (path.b != path.e)
                        {
                            path.Erase(path.b);
                        }
                        goto tail;
                    }
                    if (K8_IsNaN(vel.y))
                    {
                        vel.y = 0.0f;
                    }
                    float dinv = 1.0f / dist;
                    d2.z = d2.z * inv;
                    d1.x = d1.x * dinv;
                    d1.z = d1.z * dinv;
                    d1.y = d1.y * dinv;
                    float vinv = 1.0f / K8_Mag(vel.x, vel.y, vel.z);
                    vel.x = vinv * vel.x;
                    vel.y = vinv * vel.y;
                    vel.z = vinv * vel.z;
                    if (!b2b1 && !Check(d1))
                    {
                        turnGoal = 0.1 * dt;
                        float ang = K8_Clamp((float)acos(d1.z * vel.z + d1.y * vel.y + d1.x * vel.x) * 57.2957802f, 0.0f, turnGoal);
                        float cr = d1.x * vel.z - d1.z * vel.x;
                        ang = Sign(cr) * ang;
                        K8Vec c_363 = vel;
                        K8_Rot(&vel, ang * 0.0174532924f);
                        turnGoal = Sign(ang) * (ang * tmax / turnGoal);
                    }
                    else
                    {
                        if (!(dist < 7.0f))
                        {
                            spdGoal = 0.0025 * dt;
                            float gy = g_b43cf4->Base();
                            K8Vec d;
                            d.x = cx - pos.x;
                            d.z = cz - pos.z;
                            *W_addr(d.y) = gy - pos.y;
                            float len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                            float li = 1.0f / len;
                            float step = K8_Clamp(len, 0.0f, spdGoal);
                            pos.y = step * d.y + pos.y;
                            d.x = d.x * li;
                            d.y = li * d.y;
                            pos.z = step * d.z + pos.z;
                            d.z = li * d.z;
                            pos.x = d.x * step + pos.x;
                            spdGoal = step * smax / spdGoal;
                        }
                        else
                        {
                            if (!Check(d2))
                            {
                                b2b1 = 1;
                                turnGoal = 0.1 * dt;
                                float a_2 = (float)acos(d2.z * vel.z + d2.y * vel.y + d2.x * vel.x) * 57.2957802f;
                                float ang = K8_Clamp(a_2, 0.0f, turnGoal);
                                float cr = d2.x * vel.z - d2.z * vel.x;
                                float sa = Sign(cr) * ang;
                                K8_Rot(&vel, 0.0174532924f * sa);
                                turnGoal = sa * tmax / turnGoal;
                            }
                        }
                    }
                    float ninv = 1.0f / K8_Mag(vel.x, vel.y, vel.z);
                    vel.x = ninv * vel.x;
                    vel.y = ninv * vel.y;
                    vel.z = ninv * vel.z;
                    Apply(&pos, &vel);
                    h0 = h1;
                    h2 = h3;
                    h1 = pos;
                    h3 = vel;
                }
                tail:
                {
                    float mx = dt * sacc;
                    if ((float)fabs(spdGoal - spd) > mx)
                    {
                        spd = spdGoal < spd ? spd - mx : mx + spd;
                    }
                    else
                    {
                        spd = spdGoal;
                    }
                    spd = K8_Clamp(spd, smin, smax);
                    dt = (float)(dt * tacc);
                    if ((float)fabs(turnGoal - turn) > dt)
                    {
                        turn = turnGoal < turn ? turn - dt : dt + turn;
                    }
                    else
                    {
                        turn = turnGoal;
                    }
                    turn = K8_Clamp(turn, tmin, tmax);
                }
                return;
            }
        }
    }
    char tag;
    path.e = K8_Copy(path.e, path.e, path.b, &tag, 0);
    SetState(0x48, 0, -1.0f, 0, 0, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft wrote the new speed goal (step*smax/spdGoal) and turn goal (sa*tmax/turnGoal) into dead locals, so spd/turn ease toward stale goals (the original stores them to its goal slots [esp+0x1c]/[esp+0x18]). It also read turnGoal in the clamp before setting it to 0.1*dt, and returned on size<=2 before the last-point ToWorld and closest-segment loop (the original checks after the loop, 0x571A17). Volatile removed
// improves: 00571880
