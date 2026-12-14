// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4UndergroundOccupant_00aaac38_VT {        // vtable 00aaac38, 25 slots (OpenSC4 ABI tables)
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
struct cSC4UndergroundOccupant_00aaac9c_VT {        // vtable 00aaac9c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4UndergroundOccupant_00aaacb8_VT {        // vtable 00aaacb8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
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
    virtual int PostOccupantMessage(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int CheckTimeOfDay(int, int);   // +0x44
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
struct cISC4NetworkOccupant_Underground__VT {        // interface of cSC4UndergroundOccupant, 96 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29();   // +0x74
    virtual int slot30();   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int slot37();   // +0x94
    virtual int slot38();   // +0x98
    virtual int slot39();   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41();   // +0xa4
    virtual int slot42();   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44();   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int slot47();   // +0xbc
    virtual int slot48();   // +0xc0
    virtual int slot49();   // +0xc4
    virtual int ReleasePathInfo();   // +0xc8
    virtual int slot51();   // +0xcc
    virtual int slot52();   // +0xd0
    virtual int slot53();   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57();   // +0xe4
    virtual int slot58();   // +0xe8
    virtual int slot59();   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int slot67();   // +0x10c
    virtual int slot68();   // +0x110
    virtual int slot69();   // +0x114
    virtual int slot70();   // +0x118
    virtual int slot71();   // +0x11c
    virtual int slot72();   // +0x120
    virtual int slot73();   // +0x124
    virtual int slot74();   // +0x128
    virtual int slot75();   // +0x12c
    virtual int slot76();   // +0x130
    virtual int slot77();   // +0x134
    virtual int slot78();   // +0x138
    virtual int slot79();   // +0x13c
    virtual int slot80();   // +0x140
    virtual int slot81();   // +0x144
    virtual int slot82();   // +0x148
    virtual int slot83();   // +0x14c
    virtual int SetVertexHeights(int);   // +0x150
    virtual int slot85();   // +0x154
    virtual int CreateGeometry_bool_(int);   // +0x158
    virtual int slot87();   // +0x15c
    virtual int slot88();   // +0x160
    virtual int slot89();   // +0x164
    virtual int slot90();   // +0x168
    virtual int slot91();   // +0x16c
    virtual int slot92();   // +0x170
    virtual int slot93();   // +0x174
    virtual int GetTerrainHeights(int);   // +0x178
    virtual int SetTerrainHeights(int);   // +0x17c
};
// ---- end generated types ----
//@@block 0065B290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vtx { char p[0x18]; };
struct Seg { Vtx* b; Vtx* e; Vtx* c; };
struct DC {
    void* p0; int pass;
    void FUN_007d2d20(); void FUN_007d4530(void*); void FUN_007d2990(int,int,int,Vtx*);
    void FUN_007d4070(int,int); void FUN_007d41e0(int,int,int); void FUN_007d4280(int,int,int);
    void FUN_007d3140(void*); void FUN_007d4b80(void*); void FUN_007d5310(char*,void*);
    void FUN_007d2850(int); void FUN_007d4a80(int); void FUN_007d3290();
};
struct M { V64 V16 V16 V1 V1 V1 virtual char f18c(int,int); };
struct Sub {
    V4 V4 virtual char f20(int);
    V4 V4 V4 V1 V1 V1 virtual char f60(int); virtual int f64(int);
    V16 V16 V16 V4 V4 V4 V1 virtual void f15c(int);
    V4 V4 V4 V1 V1 V1 virtual void* f19c(void*); virtual void f1a0(int***,int***);
};
struct Inst { V1 V1 virtual void Release(); virtual unsigned Count(); virtual int Mat(unsigned); V1 virtual char* Mesh(unsigned); };
struct Model { V4 V4 V4 V1 V1 V1 virtual void f3c(void*); };
Inst** __cdecl FUN_0048ff50(Inst**, Model*, int, int);
extern M* DAT_00b43cec;
extern char DAT_00b46888, DAT_00b46878, DAT_00b46880;
#define F(T,o) (*(T*)((char*)this - (o)))
struct BF170 { unsigned char lo:7; unsigned char b7:1; };
struct MeshBits { unsigned char lo:4; unsigned char b4:1; };
struct Under { int Draw(DC*, char); };
struct VtxVec { Vtx* b; Vtx* e; Vtx* c; int size() const { return e - b; } Vtx* begin() const { return b; } };
#pragma code_seg(".text$0065B290")
// y
int Under::Draw(DC* ctx, char flag)
{
    char shade[20];
    if (F(char,0x13) && DAT_00b43cec->f18c(F(int,0x38), F(int,0x34)))
    {
        Sub* s = (Sub*)((char*)this - 0x274);
        int a_58 = (unsigned char)s->f60(s->f64(0));
        s->f15c(a_58);
        F(char,0x13) = 0;
    }
    if (flag)
    {
        if (F(Vtx*,0xb4) == F(Vtx*,0xb0))
        {
            return 1;
        }
        ctx->FUN_007d2d20();
        ctx->FUN_007d4530(&DAT_00b46888);
        ctx->FUN_007d2990(1, 10, F(Vtx*,0xb0) - F(Vtx*,0xb4), F(Vtx*,0xb4));
        return 1;
    }
    if (ctx->pass == 0)
    {
        int** tp = F(int**,0xc4);
        if (tp)
        {
            if (F(Vtx*,0xc0) != F(Vtx*,0xbc))
            {
                int tex = **tp;
                ctx->FUN_007d2d20();
                ctx->FUN_007d4530(&DAT_00b46878);
                ctx->FUN_007d4070(tex, 0);
                ctx->FUN_007d41e0(2, 2, 0);
                ctx->FUN_007d4280(1, 7, 0);
                ctx->FUN_007d2990(6, 10, F(VtxVec,0xc0).size(), F(VtxVec,0xc0).begin());
            }
        }
        if (F(int**,0xfc) && F(unsigned,0xf8))
        {
            int tex = **F(int**,0xfc);
            ctx->FUN_007d2d20();
            ctx->FUN_007d4530(&DAT_00b46878);
            ctx->FUN_007d4070(tex, 0);
            ctx->FUN_007d41e0(2, 2, 0);
            ctx->FUN_007d4280(1, 7, 0);
            for (unsigned i = 0; i < F(unsigned,0xf8); i++)
            {
                Seg* g = &F(Seg,0xf4) + i;
                if (g->b != g->e)
                {
                    ctx->FUN_007d2990(6, 10, g->e - g->b, g->b);
                }
            }
        }
        return 2;
    }
    Sub* s = (Sub*)((char*)this - 0x274);
    if (!s->f20(0x200000) && ctx->pass == 1)
    {
        int** t1 = 0;
        int** t2 = 0;
        s->f1a0(&t1, &t2);
        ctx->FUN_007d3140(s->f19c(shade));
        if (t1 && F(Vtx*,0x90) != F(Vtx*,0x8c))
        {
            int tex;
            tex = **t1;
            ctx->FUN_007d2d20();
            ctx->FUN_007d4530(&DAT_00b46880);
            ctx->FUN_007d4070(tex, 0);
            ctx->FUN_007d41e0(2, 2, 0);
            ctx->FUN_007d4280(1, 7, 0);
            ctx->FUN_007d2990(1, 10, F(VtxVec,0x90).size(), F(VtxVec,0x90).begin());
            if (F(Vtx*,0x84) != F(Vtx*,0x80) && t2)
            {
                ctx->FUN_007d4070(**t2, 0);
                ctx->FUN_007d2990(1, 10, F(VtxVec,0x84).size(), F(VtxVec,0x84).begin());
            }
        }
        if (F(Model*,0x30))
        {
            ctx->FUN_007d4b80(&F(char,0x78));
            F(Model*,0x30)->f3c(shade);
            Inst* t;
            Inst* mm = *FUN_0048ff50(&t, F(Model*,0x30), 0x26a68448, 0);
            if (mm)
            {
                unsigned n = mm->Count();
                for (unsigned i = 0; i < n; i++)
                {
                    unsigned char* mesh = (unsigned char*)mm->Mesh(i);
                    int mat = mm->Mat(i);
                    ((MeshBits*)(mesh + 4))->b4 = 1;
                    mesh[9] = 4;
                    mesh[10] = 5;
                    ctx->FUN_007d5310((char*)mesh, shade);
                    if (F(BF170,0x170).b7)
                    {
                        ctx->FUN_007d2850(0);
                    }
                    ctx->FUN_007d4a80(mat);
                }
                mm->Release();
            }
        }
        ctx->FUN_007d3290();
    }
    F(char,0x14) = 0;
    return 1;
}
#pragma code_seg()









// submitted: noratheexplora
// fixes-bug: the 0x10 flag was ORed into mesh[4] after the draw-context call; the original sets it before
// improves: 0065B290
