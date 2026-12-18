// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update(int);   // +0xc
    virtual int Pick(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk_(int, int);   // +0x0
    virtual int AddRef__thunk_();   // +0x4
    virtual int Release__thunk_();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4(int, int);   // +0x10
    virtual int AddRef__thunk__5();   // +0x14
    virtual int Release__thunk__6();   // +0x18
    virtual int Pick(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk_(int, int);   // +0x0
    virtual int AddRef__thunk_();   // +0x4
    virtual int Release__thunk_();   // +0x8
    virtual int LoadGridFlag(int);   // +0xc
    virtual int SaveGridFlag(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell_(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect_(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point_(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector_(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span_(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D2_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell_(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager_index_(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D3_VT {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cRZUnknown_VT {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5();   // +0x14
};
// ---- end generated types ----
//@@block 0075A230
#include <math.h>
#pragma intrinsic(fabs)
struct G35P_V3 { float x, y, z; };
struct G35P_LI { unsigned count, idx; float x, z, dx, dz; void Reset(int, int, float, float, int); };
struct G35P_Pair { int x, z; };
struct G35P_PV { G35P_Pair* b; G35P_Pair* e; G35P_Pair* c; char push_back(const G35P_Pair& p); };
struct G35P_Sel { bool MarkSelected(G35P_PV*, int, int); };
struct G35P_Cell { float h; float f[7]; unsigned char b[4]; };
struct G35P_TD { char p[0x6c]; G35P_Cell* cells; };
struct G35P_WD { char p[0x18]; G35P_Cell* w; };
extern float g35p_W, g35p_H;
extern unsigned g35p_cw, g35p_ch, g35p_vw, g35p_vh;
char __cdecl G35P_RayBox(const G35P_V3* o, const G35P_V3* d, const G35P_V3* mn, const G35P_V3* mx, G35P_V3* hit);
char __cdecl G35P_RayTri(const G35P_V3* o, const G35P_V3* d, const G35P_V3* a, const G35P_V3* b, const G35P_V3* c, float* t);
struct G35P_T {
    char p0[0x14]; G35P_TD* td; G35P_WD* wd; char p1[0x24 - 0x1c]; char sel; char p2[0x60 - 0x25]; G35P_Sel* selector;
    char Pick(const G35P_V3* o, const G35P_V3* d, int a3, float* t, char water);
};
#pragma code_seg(".text$0075A230")
char G35P_T::Pick(const G35P_V3* o, const G35P_V3* d, int a3, float* t, char water)
{
    G35P_V3 mx;
    mx.x = g35p_W;
    mx.z = g35p_H;
    G35P_V3 hit = *o;
    G35P_V3 mn;
    G35P_T* self = this;
    mn.x = 0.0f;
    mn.y = -32768.0f;
    mn.z = 0.0f;
    mx.y = 32768.0f;
    if (G35P_RayBox(o, d, &mn, &mx, &hit))
    {
        float fz = (g35p_H * 0.5f > hit.z ? hit.z + 4.0f : hit.z - 4.0f) * 0.0625f;
        float fx = (g35p_W * 0.5f > hit.x ? hit.x + 4.0f : hit.x - 4.0f) * 0.0625f;
        char zm = 1;
        if (!(fabs(d->z) > fabs(d->x)))
        {
            zm = 0;
        }
        G35P_Cell* cells = td->cells;
        G35P_LI it;
        it.count = 0;
        it.idx = 0;
        it.x = 0;
        it.z = 0;
        it.dx = 0;
        G35P_Cell** wp = &wd->w;
        it.Reset(fx, fz, d->x, d->z, 0x300);
        int x, z;
        it.dz = 0;
        while (it.count > it.idx)
        {
            int cx = (int)it.x;
            int cz = (int)it.z;
            it.idx++;
            it.x = it.dx + it.x;
            it.z = it.dz + it.z;
            if (cx < 0 || (unsigned)cx >= g35p_cw || cz < 0 || (unsigned)cz >= g35p_ch)
            {
                return 0;
            }
            float cand[6];
            if (zm)
            {
                cand[0] = (float)(cx - 1);
                cand[1] = (float)cz;
                cand[2] = (float)cx;
                cand[3] = (float)cz;
                cand[4] = (float)(cx + 1);
                cand[5] = (float)cz;
            }
            else
            {
                cand[3] = (float)cz;
                cand[0] = (float)cx;
                cand[1] = (float)(cz - 1);
                cand[2] = (float)cx;
                cand[4] = (float)cx;
                cand[5] = (float)(cz + 1);
            }
            for (int k = 0; k < 3; ++k)
            {
                x = (int)cand[k * 2];
                z = (int)cand[k * 2 + 1];
                int x1, z1;
                z1 = z + 1;
                x1 = x + 1;
                if (0 > x || 0 > z)
                {
                    continue;
                }
                if ((unsigned)x1 >= g35p_vw || (unsigned)z1 >= g35p_vh)
                {
                    continue;
                }
                G35P_V3 v[4];
                float f;
                f = (float)x * 16.0f;
                v[1].x = f;
                v[0].x = f;
                f = (float)z * 16.0f;
                v[3].z = f;
                v[0].z = f;
                int i0 = z * g35p_vw + x;
                int i1 = i0 + g35p_vw;
                f = (float)z1 * 16.0f;
                v[2].z = f;
                v[1].z = f;
                f = (float)x1 * 16.0f;
                v[3].x = f;
                v[2].x = f;
                v[1].y = cells[i1].h;
                v[0].y = cells[i0].h;
                v[2].y = cells[i1 + 1].h;
                v[3].y = cells[i0 + 1].h;
                if (water != 0)
                {
                    float q;
                    q = (*wp)[i0].h;
                    v[0].y = (fabs(q) + q) * 0.5f + v[0].y;
                    q = (*wp)[i1].h;
                    v[1].y = (fabs(q) + q) * 0.5f + v[1].y;
                    q = (*wp)[i1 + 1].h;
                    v[2].y = (fabs(q) + q) * 0.5f + v[2].y;
                    q = (*wp)[i0 + 1].h;
                    v[3].y = (fabs(q) + q) * 0.5f + v[3].y;
                }
                if (cells[i0].b[3] & 0x30)
                {
                    if (G35P_RayTri(o, d, &v[0], &v[1], &v[3], t))
                    {
                        goto found;
                    }
                    if (G35P_RayTri(o, d, &v[3], &v[1], &v[2], t))
                    {
                        goto found;
                    }
                }
                else
                {
                    if (G35P_RayTri(o, d, &v[0], &v[1], &v[2], t))
                    {
                        goto found;
                    }
                    if (G35P_RayTri(o, d, &v[0], &v[2], &v[3], t))
                    {
                        goto found;
                    }
                }
            }
        }
        return 0;
        found:
        if (!self->sel)
        {
            return 1;
        }
        G35P_PV pv;
        pv.b = 0;
        pv.e = 0;
        pv.c = 0;
        G35P_Pair pr;
        pr.x = x;
        pr.z = z;
        {
            G35P_Pair c_521 = pr;
            pv.push_back(c_521);
        }
        self->selector->MarkSelected(&pv, 2, 1);
        if (pv.b)
        {
            operator delete(pv.b);
        }
        return 1;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: quad corners wrong: draft stores z*16 into v[1].z/v[2].z and z1*16 into v[2].x/v[3].x (x1*16 computed and discarded); asm stores z1*16 to [esp+0x64]/[0x58] and x1*16 to [0x68]/[0x5c]; volatile copies removed
// improves: 0075A230
