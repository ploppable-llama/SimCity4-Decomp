// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkLotManager_00aa7930_VT {        // vtable 00aa7930, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkLotManager_00aa7958_VT {        // vtable 00aa7958, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet(int);   // +0x18
    virtual int GetNetworkLotConfigurationById(int, int);   // +0x1c
    virtual int CreateProp(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork(int, int);   // +0x24
    virtual int GetWealthForNetwork(int, int);   // +0x28
    virtual int IterateAllNetworkLots(int, int);   // +0x2c
    virtual int RedevelopLot(int, int, int);   // +0x30
    virtual int SetLotConfiguration(int);   // +0x34
    virtual int WriteLotConfiguration(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
struct cIGZMessageTarget2_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkLotManager_VT {        // interface of cSC4NetworkLotManager, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_int32_x__int32_z_(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_set__(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_uint32_id__cISC4NetworkLotConfiguration__out_(int, int);   // +0x1c
    virtual int CreateProp_cISC4NetworkLot___uint32_objectIndex__uint32_propId_(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_int32_x__int32_z_(int, int);   // +0x24
    virtual int GetWealthForNetwork_int32_x__int32_z_(int, int);   // +0x28
    virtual int IterateAllNetworkLots_cb_x__z__lot__ctx___void__ctx_(int, int);   // +0x2c
    virtual int RedevelopLot_uint32_x__uint32_z__cISC4NetworkLot__(int, int, int);   // +0x30
    virtual int SetLotConfigurationForNextPiece_cISC4NetworkLotConfiguration__(int);   // +0x34
    virtual int WriteLotConfiguration_cISC4NetworkLotConfiguration___cIGZPersistDBSegment__(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
// ---- end generated types ----
//@@block 0060E570
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct Obj60e { virtual void s0(); virtual void s1(); virtual void Release(); V4 V1 virtual void s8(int); };
struct NA60e { NA60e *next; unsigned short key; short pad; Obj60e *val; };
struct NB60e { NB60e *next; unsigned key; Obj60e **vb, **ve; };
struct HA60e;
struct HB60e;
struct ItA60e { NA60e *cur; HA60e *t; };
struct ItB60e { NB60e *cur; HB60e *t; };
struct HA60e { int f0; NA60e **bb, **be; void FUN_004b0390(ItA60e *out); };
struct HB60e { int f0; NB60e **bb, **be; void FUN_004b0390(ItB60e *out); void FUN_00584660(); };
struct HC60e { int f0; NA60e **bb, **be; void FUN_008eba60(); };
struct MS60e { V4 V1 V1 virtual void s6(void *, unsigned); };
extern MS60e *DAT_00b43ccc;
struct AM60e {
    void *vt;
    char f4[8];
    HA60e a;
    char padA[0x20 - 0x18];
    HB60e b;
    char padB[0x58 - 0x2c];
    HC60e c;
    char padC[0x70 - 0x64];
    char active;
    bool Shutdown();
};
template <class N, class T> __forceinline N *nxt60e(N *n, T *t)
{
    N *nx = n->next;
    if (nx) return nx;
    unsigned k = n->key % (unsigned)(t->be - t->bb);
    unsigned sz = t->be - t->bb;
    N *i = 0;
    while (i == 0 && ++k < sz) i = t->bb[k];
    return i;
}
#pragma code_seg(".text$0060E570")
bool AM60e::Shutdown()
{
    if (active)
    {
        active = 0;
        DAT_00b43ccc->s6(f4, 0x89d3e9f3);
        DAT_00b43ccc->s6(f4, 0x99ef1143);
        DAT_00b43ccc->s6(f4, 0xa9b6c2d6);
        DAT_00b43ccc->s6(f4, 0x07699455);
        DAT_00b43ccc->s6(f4, 0xe8bda2e7);
        DAT_00b43ccc->s6(f4, 0x69247dc8);
        {
            ItA60e it;
            a.FUN_004b0390(&it);
            NA60e *n = it.cur;
            HA60e *t = it.t;
            while (n)
            {
                n->val->Release();
                n = nxt60e(n, t);
            }
        }
        {
            ItB60e it;
            b.FUN_004b0390(&it);
            NB60e *n = it.cur;
            HB60e *t = it.t;
            while (n)
            {
                for (unsigned j = 0; j < (unsigned)(n->ve - n->vb); j++)
                {
                    Obj60e ** c_15 = n->vb;
                    c_15[j]->Release();
                }
                n = nxt60e(n, t);
            }
        }
        b.FUN_00584660();
        {
            NA60e **bb = c.bb;
            NA60e *n = 0;
            for (unsigned k = 0; k < (unsigned)(c.be - c.bb); k++)
            {
                if (bb[k] != 0)
                {
                    n = bb[k];
                    break;
                }
            }
            while (n)
            {
                Obj60e *o = n->val;
                o->s8(1);
                o->Release();
                n = nxt60e(n, &c);
            }
        }
        c.FUN_008eba60();
    }
    return true;
}
#pragma code_seg()






// submitted: noratheexplora
// fixes-bug: the best draft's third hash-map walk sets n = 0 and tests it, so the s8(1)+Release loop never runs, and it searches for the first bucket only after the loop; rewrite finds begin() first and then walks; no volatile
// improves: 0060E570
