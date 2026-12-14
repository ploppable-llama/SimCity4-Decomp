// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerPoleOccupant_00aa9d30_VT {        // vtable 00aa9d30, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PowerPoleOccupant_00aa9d80_VT {        // vtable 00aa9d80, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int SetDefaultExemplar(int);   // +0xc
    virtual int GetID();   // +0x10
};
struct cSC4PowerPoleOccupant_00aa9d98_VT {        // vtable 00aa9d98, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PowerPoleOccupant_00aa9dfc_VT {        // vtable 00aa9dfc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PowerPoleOccupant_00aa9e18_VT {        // vtable 00aa9e18, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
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
struct cISC4PowerPoleOccupant_VT {        // interface of cSC4PowerPoleOccupant, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int BreakAllConnectionsAtDestination(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int, int);   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int SetDistressed(int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int Init(int, int);   // +0x3c
    virtual int slot16(int, int);   // +0x40
    virtual int slot17(int, int, int, int, int);   // +0x44
    virtual int ChangeZoomLevel(int);   // +0x48
};
// ---- end generated types ----
//@@block 0064D510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl Del646(void*);
struct Vec3I { int x, y, z; };
struct V3Vec {
    Vec3I* b; Vec3I* e; Vec3I* c;
    void Fill(int, int, Vec3I*);
    void Copy(V3Vec*);
};
struct VV646 {
    V3Vec* b; V3Vec* e; V3Vec* c;
    void Clear(V3Vec*, V3Vec*);
    void Ins(V3Vec*, V3Vec*, char*, int, int);
};
struct OccP646 {
    V4 V4 virtual void vf8(int*, int*);
    void Attach(int, Vec3I*);
};
struct Entry646 {
    OccP646* occ;
    char pad4[5];
    char flag;
    char padA[0x14 - 0xa];
    VV646 paths;
    VV646 lines;
};
struct Sub646 { V4 V4 V4 V1 V1 V1 virtual void vf15(unsigned, int); };
struct Terr646 { V16 V16 V1 V1 virtual char vf34(int, int); };
extern int g_v646;
extern float g_ca646;
extern float g_cb646;
extern Terr646* g_terr646;
char __cdecl Dir646(int, int, int, int);
void __fastcall Eval646(Vec3I*, Vec3I*, Vec3I*, Vec3I*, Vec3I*, int);
struct Pole646 {
    char pad0[8];
    Sub646 sub;
    char padC[0xa0 - 0xc];
    float px;
    int py;
    float pz;
    Entry646* eb;
    Entry646* ee;
    char padB4[0xc8 - 0xb4];
    int c8;
    int cc;
    char d0;
    char Attach(int, Vec3I*);
    void __stdcall ControlPts(Vec3I, Vec3I, Vec3I*, Vec3I*, int*);
    void Connect(OccP646* occ);
};
#pragma code_seg(".text$0064D510")
void Pole646::Connect(OccP646* occ)
{
    int g;
    Entry646* e = eb;
    int cx, cz;
    if (!occ)
    {
        return;
    }
    occ->vf8(&cx, &cz);
    Entry646* end = ee;
    if (end == e)
    {
        return;
    }
    while (e->occ != occ || !e->flag)
    {
        e++;
        if (e == end)
        {
            return;
        }
    }
    Entry646* it = e;
    int x = (int)(px / g_ca646);
    int z = (int)(pz / g_cb646);
    if (cx == x && cz == z)
    {
        return;
    }
    else
    {
        e->paths.Clear(e->paths.b, e->paths.e);
    }
    char d = Dir646(x, z, cx, cz);
    int n;
    {
        g = g_v646;
        Vec3I a[4], b[4];
        a[0].x = g;
        a[1].x = g;
        a[2].x = g;
        a[0].y = g;
        a[3].x = g;
        b[0].x = g;
        b[1].x = g;
        b[2].x = g;
        a[1].y = g;
        b[0].y = g;
        b[3].x = g;
        b[1].y = g;
        a[2].y = g;
        a[3].y = g;
        b[2].y = g;
        a[0].z = g;
        b[3].y = g;
        a[1].z = g;
        a[2].z = g;
        b[1].z = g;
        a[3].z = g;
        b[2].z = g;
        b[3].z = g;
        b[0].z = g;
        Attach(d, b);
        occ->Attach(d, a);
        #define AI (*(Vec3I*)((char*)a + i))
#define BI (*(Vec3I*)((char*)b + i))
        for (int i = 0; i < 0x30; i += 12) {
            Vec3I c2, c1, dv;
            char dummy;
            c2.x = g_v646; c1.x = c2.x;
            c2.y = c2.x; c2.z = c2.x;
            c1.y = c2.x; c1.z = c2.x;
            ControlPts(BI, AI, &c2, &c1, &n);
            V3Vec v;
            dv.x = g_v646; dv.y = dv.x; dv.z = dv.x;
            v.b = 0; v.e = 0; v.c = 0;
            v.Fill(0, n, &dv);
            Vec3I* p = v.b;
            *p = BI;
            Eval646(&BI, &c2, &c1, &AI, p + 1, n - 1);
            VV646* pv = &it->paths;
            if (pv->e != pv->c) {
                if (pv->e) pv->e->Copy(&v);
                pv = &it->paths;
                pv->e = pv->e + 1;
            } else {
                pv->Ins(pv->e, &v, &dummy, 1, 1);
            }
            if (g_terr646->vf34(c8, cc) || g_terr646->vf34(cx, cz)) {
                Vec3I ev;
                V3Vec w;
                ev.x = g_v646; ev.y = ev.x; ev.z = ev.x;
                w.b = 0; w.e = 0; w.c = 0;
                w.Fill(0, 3, &ev);
                Eval646(&BI, &c2, &c1, &AI, w.b, 3);
                VV646* pl = &it->lines;
                V3Vec* le = pl->e;
                if (le != pl->c) {
                    if (le) le->Copy(&w);
                    pl->e = pl->e + 1;
                } else {
                    pl->Ins(le, &w, &dummy, 1, 1);
                }
                if (w.b) Del646(w.b);
            }
            Del646(p);
        }
    }
    sub.vf15(0x99ef1145, 0);
    d0 = 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) passed an uninitialised direction to both GetCorners calls (the Dir result was written into z's low byte instead) and called sub-object slot 17 instead of slot 15 (0x3c) for the final notify; volatiles removed
// improves: 0064D510
