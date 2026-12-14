// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConstructionOccupant_00aa2138_VT {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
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
struct cSC4ConstructionOccupant_00aa219c_VT {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4ConstructionOccupant_00aa2250_VT {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int SetLot(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005CD710
extern "C" double __fastcall asin(double);
#pragma intrinsic(asin)
#define FL(o) (*(float*)((char*)this + (o)))
extern float DAT_00b22f64[3];
extern float DAT_00b22f70[3];
extern float DAT_00b22f7c[3];
extern float DAT_00b22f98;
extern float DAT_00b0a7e4;
extern float DAT_00b0a7e0;
struct V3_5CD7 { float x, y, z; };
struct Box_5CD7 { V3_5CD7 lo, hi; Box_5CD7(const V3_5CD7& a, const V3_5CD7& b) { lo.x = a.x; lo.y = a.y; lo.z = a.z; hi.x = b.x; hi.y = b.y; hi.z = b.z; }  };
struct Rnd_5CD7 { unsigned RandomUint32Uniform(unsigned n); };
extern Rnd_5CD7 DAT_00b22fb0;
struct C_5CD7 {
    int AttemptAddOuterCrane(float* L);
    void CreateCrane(float x, float z, int k);
    void RemoveRectangle(float* r, float* sub);
};
#pragma code_seg(".text$005CD710")

int C_5CD7::AttemptAddOuterCrane(float* L)
{
    float rc[6];
    float* c_686 = L;
    float w = c_686[6] - c_686[0x15];
    float* c_64 = c_686;
    float* c_426 = c_64;
    float d = c_426[0xe] - c_426[5];
    bool ok[4];
    int cnt;
    cnt = 4;
    ok[0] = true;
    ok[1] = true;
    ok[2] = true;
    ok[3] = true;
    bool found = false;
    float need;
    int k;
    for (k = 0; k < 3; ++k)
    {
        if (found)
        {
            break;
        }
        if (DAT_00b22f64[k] != 0.0f)
        {
            cnt = 4;
            ok[3] = true;
            ok[2] = true;
            ok[1] = true;
            ok[0] = true;
            if ((!(w < DAT_00b22f70[k] * 0.8f) || !(d < 12.0f)) && !(12.0f > FL(0xd0) - FL(0xc4)))
            {
                if (w + c_426[9] - c_426[6] < DAT_00b22f70[k])
                {
                    ok[3] = false;
                    cnt = 3;
                }
                if (w + c_426[0x15] - c_426[0x12] < DAT_00b22f70[k])
                {
                    ok[1] = false;
                    --cnt;
                }
                float* e = c_426 + 2;
                float* c_892 = e;
                float* c_93 = c_426;
                if (d + c_93[5] - *c_892 < DAT_00b22f70[k])
                {
                    ok[2] = false;
                    --cnt;
                }
                if (d + c_93[0x11] - c_93[0xe] < DAT_00b22f70[k])
                {
                    ok[0] = false;
                    --cnt;
                }
                if (cnt)
                {
                    need = DAT_00b0a7e4 + DAT_00b22f7c[k] + DAT_00b0a7e0;
                    for (int i = 0; i < 4; ++i, e += 6)
                    {
                        if (ok[i])
                        {
                            float v;
                            switch (i)
                            {
                                case 0:
                                case 2:
                                v = e[3] - e[0];
                                break;
                                case 1:
                                case 3:
                                v = e[1] - e[-2];
                                break;
                                default:
                                continue;
                            }
                            if (!(v > need))
                            {
                                ok[i] = false;
                                --cnt;
                            }
                        }
                    }
                    if (cnt)
                    {
                        found = true;
                    }
                }
            }
        }
    }
    if (!found)
    {
        return -1;
    }
    --k;
    unsigned r = DAT_00b22fb0.RandomUint32Uniform(cnt);
    {
        int side = -1;
        do
        {
            if (!ok[++side])
            {
                do
                {
                    side = (side + 1) & 3;
                }
                while (!ok[side]);
            }
        }
        while (r--);
        if (side < 0 || side > 3)
        {
            return -1;
        }
        float nx = DAT_00b22f98;
        float nz = DAT_00b22f98;
        float* c_397 = c_426 + side * 6;
        w = DAT_00b0a7e0 * 0.5f + DAT_00b0a7e4;
        float x = c_397[0];
        float x1 = c_397[3];
        float z_s1 = c_397[2];
        float z1 = c_397[5];
        switch (side)
        {
            case 0:
            nx = 0.0f;
            nz = 1.0f;
            x = (x1 - x) * 0.5f + x;
            z_s1 = z1 - w;
            break;
            case 1:
            nx = -1.0f;
            x = w + x;
            nz = 0.0f;
            z_s1 = (z1 - z_s1) * 0.5f + z_s1;
            break;
            case 2:
            nx = 0.0f;
            nz = -1.0f;
            x = (x1 - x) * 0.5f + x;
            z_s1 = w + z_s1;
            break;
            case 3:
            nx = 1.0f;
            x = x1 - w;
            nz = 0.0f;
            z_s1 = (z1 - z_s1) * 0.5f + z_s1;
            break;
        }
        float reach = DAT_00b22f70[k];
        Box_5CD7 bb(*(V3_5CD7*)(c_426 + 0x18), *(V3_5CD7*)(c_426 + 0x27));
        float zA = bb.lo.z;
        float xA = bb.lo.x;
        float xB = bb.hi.x;
        float zB = bb.hi.z;
        if (0.0f != nx)
        {
            float d1 = zB - z_s1;
            float d2 = z_s1 - zA;
            float m = *((d1 < d2) ? &d1 : &d2);
            if (m < reach)
            {
                float a = asin(m / reach);
                if (nx < 0.0f)
                {
                    FL(0x178) = 3.1415927f - a;
                    FL(0x17c) = a + 3.1415927f;
                }
                else
                {
                    FL(0x178) = 6.2831855f - a;
                    FL(0x17c) = a + 6.2831855f;
                }
            }
            else
            {
                if (nx < 0.0f)
                {
                    FL(0x178) = 1.5707964f;
                    FL(0x17c) = 4.712389f;
                }
                else
                {
                    FL(0x178) = 4.712389f;
                    FL(0x17c) = 7.853982f;
                }
            }
        }
        else
        {
            float d1 = xB - x;
            float d2 = x - xA;
            float m = *((d1 < d2) ? &d1 : &d2);
            if (m < reach)
            {
                float a = asin(m / reach);
                if (nz < 0.0f)
                {
                    FL(0x178) = 1.5707964f - a;
                    FL(0x17c) = a + 1.5707964f;
                }
                else
                {
                    FL(0x178) = 4.712389f - a;
                    FL(0x17c) = a + 4.712389f;
                }
            }
            else
            {
                if (nz < 0.0f)
                {
                    FL(0x178) = 0.0;
                    FL(0x17c) = 3.1415927f;
                }
                else
                {
                    FL(0x178) = 3.1415927f;
                    FL(0x17c) = 6.2831855f;
                }
            }
        }
        *((char*)this + 0x124) = (char)k;
        CreateCrane(x, z_s1, k);
        rc[0] = x - need;
        rc[1] = 0.0f;
        rc[2] = z_s1 - need;
        float one = 1.0f;
        rc[3] = x + need;
        rc[4] = one;
        rc[5] = z_s1 + need;
        float* c_54 = c_397;
        if (!(rc[0] > rc[3] || c_54[0] > c_54[3]))
        {
            float* c_321 = c_54;
            if (rc[0] < c_321[0])
            {
                rc[0] = c_321[0];
            }
            if (0.0f < c_321[1])
            {
                rc[1] = c_321[1];
            }
            if (rc[2] < c_321[2])
            {
                rc[2] = c_321[2];
            }
            if (rc[3] > c_321[3])
            {
                rc[3] = c_321[3];
            }
            if (one > c_321[4])
            {
                rc[4] = c_321[4];
            }
            float* c_304 = c_321;
            if (rc[5] > c_304[5])
            {
                rc[5] = c_321[5];
            }
        }
        else
        {
            rc[0] = one;
            rc[3] = 0.0f;
            rc[1] = one;
            rc[4] = 0.0;
            rc[5] = 0.0f;
            rc[2] = one;
        }
        float* c_685 = c_54;
        RemoveRectangle(c_685, rc);
        return side;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft writes the half-offset into the global DAT_00b0a7e4 (original keeps it in a local), case 0 falls through into case 1, cases 1/2 lose their z updates (dead after break) and z_s1 is read uninitialised; DAT_00b22f98 declared int (fild) instead of float. Rewrote the side switch from the jump table; rest is stack-slot layout
// improves: 005CD710
