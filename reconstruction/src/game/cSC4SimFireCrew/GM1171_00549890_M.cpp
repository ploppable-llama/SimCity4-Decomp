// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SimFireCrew_00a9b380_VT {        // vtable 00a9b380, 25 slots (OpenSC4 ABI tables)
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
struct cSC4SimFireCrew_00a9b3e4_VT {        // vtable 00a9b3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SimFireCrew_00a9b400_VT {        // vtable 00a9b400, 34 slots (OpenSC4 ABI tables)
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
//@@block 00549890
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned char uchar;
struct Key { unsigned a, b, c; };
struct Rec { char pad_u1[0x30]; int v30; };
struct Res { V16 V16 V4 V4 V4 virtual Rec* s44(Key*); };
struct Base4 { V4 V1 virtual char s5(); };
struct Sub20 { V1 V1 V1 virtual void s3(int); };
struct Occ { V16 V4 V4 V1 V1 virtual int s26(); };
struct Rnd { unsigned FUN_00913a06(unsigned); };
struct Reg { V4 V1 virtual void s5(void*, unsigned); };
extern float DAT_00b21cd0[];
extern unsigned DAT_00a9b294[];
extern unsigned DAT_00a9b2a0[];
extern unsigned DAT_00a9b2ac[];
extern Rnd DAT_00b21d78;
extern Reg* DAT_00b43ccc;
struct Crew {
	V16 V4 V4 V4 V1 V1 virtual void s30(int, int);
	V64 V64 V4 V4 V4 V1 V1 V1 virtual Res* s174();
	Base4 b4;
	char pad_u2[0x18];
	Sub20 s20;
	char pad_u3[0x14];
	char a38[0x270 - 0x38];
	Occ* occ;
	float f274;
	uchar level;
	void FUN_00546d20(unsigned, void*, int, int, int, int);
	char FUN_00510360(Key*);
	char Init_005444F0();
	void FUN_00548f10();
	char Init();
};
#pragma code_seg(".text$00549890")
char Crew::Init()
{
	char r = 1;
	if (!b4.s5()) {
		Key k;
		char first;
		k.a = 0;
		k.b = 0;
		k.c = 0;
		if (occ->s26() == 5) {
			first = r;
			for (level = 0; level < 3; level++) {
				if (f274 >= DAT_00b21cd0[level])
					break;
			}
			if (level == 2)
				FUN_00546d20(0xa9e3b6e2, &b4, -1, 0x40, 0, 0);
			k.a = 0x5ad0e817;
			k.b = 0xbadb57f1;
			k.c = DAT_00a9b294[level];
			FUN_00510360(&k);
			Key k2;
			k2.a = 0x5ad0e817;
			k2.b = 0xbadb57f1;
			k2.c = DAT_00a9b2a0[level];
			FUN_00510360(&k2);
		} else {
			first = 0;
			unsigned n = DAT_00b21d78.FUN_00913a06(3);
			k.a = 0x5ad0e817;
			k.b = 0xbadb57f1;
			k.c = DAT_00a9b2ac[n];
			FUN_00510360(&k);
		}
		s30(0x2000, 1);
		s30(0x4000, 1);
		if (k.c != 0) {
			Res* res = s174();
			if (res != 0) {
				Rec* rec = res->s44(&k);
				if (rec != 0)
					s20.s3(rec->v30);
			}
		}
		r = Init_005444F0();
		if (first)
			FUN_00548f10();
		if (DAT_00b43ccc != 0)
			DAT_00b43ccc->s5(a38, 0x99ef1143);
	}
	return r;
}
#pragma code_seg()






