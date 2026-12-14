//@@block 00754910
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
#include <algorithm>
#define V1(n) virtual void n();
struct Lk {
  V1(a) V1(b) virtual void Release(); virtual unsigned GetIdx(int);
  V1(d) V1(e)
  virtual void *Lock(unsigned, int);
  virtual void *Append(unsigned, int);
  virtual void Unlock(unsigned);
  V1(g)
  virtual void Draw(unsigned, int, int, int);
};
struct Dv0 { virtual void Get(unsigned, Lk **); };
struct Dev { char pad[0x30]; Dv0 *q30; };
struct W {
  bool FUN_0075c9f0();
  void FUN_0075cab0(int, int);
  void FUN_0075cad0();
  void FUN_0075cb50(int, int, int);
};
extern unsigned char *DAT_00b4c6c0;
extern int *DAT_00b4c6c8;
extern int *DAT_00b4c6c4;
extern unsigned short *DAT_00b4c6b8;
extern char *DAT_00b4c6b0;
extern int DAT_00b4c6b4, DAT_00b4c6f4, DAT_00b4c700, DAT_00b4c744, DAT_00b4c74c, DAT_00b4c750, DAT_00b4c758, DAT_00b4c8b4;
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct TV {
  char pad[0xc8];
  int mc8, mcc;
  void FUN_00754910(Dev *dev, W *w, int a3, int a4, int a5, int a6);
};
#pragma code_seg(".text$00754910")
void TV::FUN_00754910(Dev *dev, W *w, int z0, int x0, int z1, int x1)
{
    if (!w->FUN_0075c9f0())
        return;
    DAT_00b4c8b4 = DAT_00b4c758;
    w->FUN_0075cab0(DAT_00b4c6f4, 1);
    int t = 0;
    int xs = std::max(t, x0);
    t = DAT_00b4c750;
    int xe = std::min(t, x1);
    t = 0;
    z0 = std::max(t, z0);
    t = DAT_00b4c74c;
    z1 = std::min(t, z1);
    t = mc8;
    int first = std::max(xs, t);
    t = mcc;
    int end = std::min(xe, t) - 1;
    int i;
    for (i = first; i < end; i++) {
        if (DAT_00b4c6c0[i] || DAT_00b4c6c0[i + 1]) {
            int t1 = DAT_00b4c6c8[i];
            int lo = std::max(z0, t1);
            int t2 = DAT_00b4c6c4[i];
            int hi = std::min(z1, t2) - 1;
            if ((hi - lo) * 2 > 0)
                w->FUN_0075cb50(i, lo, hi);
        }
    }
    w->FUN_0075cad0();
    Lk *lk;
    dev->q30->Get(0x9cd86f9, &lk);
    unsigned h = lk->GetIdx(11);
    void *buf = 0;
    int off = 0;
    for (i = first; i < end; i++) {
        if (DAT_00b4c6c0[i] || DAT_00b4c6c0[i + 1]) {
            int t1 = DAT_00b4c6c8[i];
            int lo = std::max(z0, t1);
            int t2 = DAT_00b4c6c4[i];
            int hi = std::min(z1, t2);
            if (hi > lo) {
                int base = (DAT_00b4c744 + 1) * i;
                int sa = DAT_00b4c6b8[base + lo];
                int se = DAT_00b4c6b8[base + hi - 1];
                if (sa < se) {
                    int cnt = (se - sa) * 4;
                    if (buf) {
                        int n = off + cnt / 2;
                        if ((unsigned)(n * 3) <= (unsigned)DAT_00b4c700 && (buf = lk->Append(h, cnt)) != 0) {
                            off = n;
                            goto copy;
                        }
                        lk->Unlock(h);
                        lk->Draw(h, 0, off * 3, DAT_00b4c6b4);
                    }
                    buf = lk->Lock(h, cnt);
                    off = cnt / 2;
                    if (buf) {
                    copy:
                        memcpy(buf, *(char **)(DAT_00b4c6b0 + i * 12) + sa * 128, cnt << 5);
                    }
                }
            }
        }
    }
    if (buf) {
        lk->Unlock(h);
        lk->Draw(h, 0, off * 3, DAT_00b4c6b4);
    }
    lk->Release();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft never updates the vertex offset after a successful append (off = a5 sits after goto copy), and overwrites c6c8[i] with c6c4[i] so both strip bounds come from one array (original: lo = max(z0, c6c8[i]), hi = min(z1, c6c4[i])); members at +0xc8/+0xcc
// improves: 00754910
