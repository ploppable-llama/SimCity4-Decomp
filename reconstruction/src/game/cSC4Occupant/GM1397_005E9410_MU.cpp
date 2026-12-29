//@@block 005E9410
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Occupant_VT_005E9410 {        // vtable 00aa41d8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_005E9410();   // +0x18
    virtual int GetTractCountZ_005E9410();   // +0x1c
    virtual int GetPosition_005E9410(int);   // +0x20
    virtual int DebugDumpEdgeTypes_005E9410(int);   // +0x24
    virtual int GetBoundingBox_005E9410(int, int);   // +0x28
    virtual int GetBoundingCityCells_005E9410(int);   // +0x2c
    virtual int SetRemovalFlags_005E9410(int);   // +0x30
    virtual int UnsetRemovalFlags_005E9410(int);   // +0x34
    virtual int CanRemove_005E9410(int);   // +0x38
    virtual int slot15_005E9410(int, int);   // +0x3c
    virtual int GetHighlight_005E9410();   // +0x40
    virtual int SetHighlight_005E9410(int, int);   // +0x44
    virtual int SetVisibility_005E9410(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___005E9410();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005E9410();   // +0x50
    virtual int SetPlaceableObject_005E9410(int);   // +0x54
    virtual int IsOccupantGroup_005E9410(int);   // +0x58
    virtual int AddOccupantGroup_005E9410(int);   // +0x5c
    virtual int GetOccupantGroups_005E9410(int);   // +0x60
    virtual int GetOccupantManagerBBox_005E9410(int);   // +0x64
    virtual int SetOccupantManagerBBox_005E9410(int);   // +0x68
    virtual int CanHandleOccupant_005E9410(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_005E9410(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005E9410(int);   // +0x78
    virtual int ClearFlag_005E9410(int);   // +0x7c
    virtual int IsFlagSet_005E9410(int);   // +0x80
    virtual int GetFlags_005E9410();   // +0x84
};
struct cIGZSerializable_Occupant__VT_005E9410 {        // interface of cSC4Occupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005E9410(int, int);   // +0x0
    virtual int slot1_005E9410();   // +0x4
    virtual int slot2_005E9410();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5_005E9410();   // +0x14
};
struct cISC4Occupant_VT_005E9410 {        // interface of cSC4Occupant, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_005E9410();   // +0x18
    virtual int GetTractCountZ_005E9410();   // +0x1c
    virtual int GetPosition_005E9410(int);   // +0x20
    virtual int DebugDumpEdgeTypes_005E9410(int);   // +0x24
    virtual int GetBoundingBox_005E9410(int, int);   // +0x28
    virtual int GetBoundingCityCells_005E9410(int);   // +0x2c
    virtual int SetRemovalFlags_005E9410(int);   // +0x30
    virtual int UnsetRemovalFlags_005E9410(int);   // +0x34
    virtual int CanRemove_005E9410(int);   // +0x38
    virtual int slot15_005E9410(int, int);   // +0x3c
    virtual int GetHighlight_005E9410();   // +0x40
    virtual int SetHighlight_005E9410(int, int);   // +0x44
    virtual int SetVisibility_005E9410(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___005E9410();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005E9410();   // +0x50
    virtual int SetPlaceableObject_005E9410(int);   // +0x54
    virtual int IsOccupantGroup_005E9410(int);   // +0x58
    virtual int AddOccupantGroup_005E9410(int);   // +0x5c
    virtual int GetOccupantGroups_005E9410(int);   // +0x60
    virtual int GetOccupantManagerBBox_005E9410(int);   // +0x64
    virtual int SetOccupantManagerBBox_005E9410(int);   // +0x68
    virtual int CanHandleOccupant_005E9410(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_005E9410(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005E9410(int);   // +0x78
    virtual int ClearFlag_005E9410(int);   // +0x7c
    virtual int IsFlagSet_005E9410(int);   // +0x80
    virtual int GetFlags_005E9410();   // +0x84
};
// ---- end generated types ----
struct G234Nd_005E9410_005E9410 { int color; G234Nd_005E9410_005E9410* parent; G234Nd_005E9410_005E9410* left; G234Nd_005E9410_005E9410* right; unsigned key; };
struct G234Set_005E9410_005E9410 {
	G234Nd_005E9410_005E9410* hdr; unsigned count;
	void Erase_0046F820(G234Nd_005E9410_005E9410* n);
	void Ins_0049A050(void* out, const void* v);
};
struct G234Vec_005E9410_005E9410 { unsigned* s; unsigned* e; unsigned* c; };
void __cdecl G234_Fill_005FF510_005E9410(void* a, unsigned id, G234Vec_005E9410_005E9410* v);
struct cSC4Occupant_005E9410 { virtual void v0_005E9410(); virtual void v1_005E9410(); virtual void v2_005E9410(); virtual void v3(); virtual void v4(); virtual void v5_005E9410(); virtual void* Get(); bool GetOccupantGroups(G234Set_005E9410_005E9410* st); };
void __cdecl G234_Free_0090CF63_005E9410(void*);
#pragma code_seg(".text$005E9410")
bool cSC4Occupant_005E9410::GetOccupantGroups(G234Set_005E9410_005E9410* st)
{
	if (st->count) {
		st->Erase_0046F820(st->hdr->parent);
		st->hdr->left = st->hdr;
		st->hdr->parent = 0;
		st->hdr->right = st->hdr;
		st->count = 0;
	}
	void* g = Get();
	G234Vec_005E9410_005E9410 vec;
	vec.s = 0; vec.e = 0; vec.c = 0;
	G234_Fill_005FF510_005E9410(g, 0xaa1dd396, &vec);
	unsigned n = vec.e - vec.s;
	for (unsigned i = 0; i < n; i++) {
		unsigned v = vec.s[i];
		if (v) {
			G234Nd_005E9410_005E9410* y = st->hdr;
			G234Nd_005E9410_005E9410* x = st->hdr->parent;
			while (x) {
				if (x->key >= v) { y = x; x = x->left; }
				else x = x->right;
			}
			if (y == st->hdr || v < y->key) y = st->hdr;
			if (y == st->hdr) {
				struct { int a; int b; } out;
				st->Ins_0049A050(&out, &v);
			}
		}
	}
	bool r = st->count != 0;
	if (vec.s) G234_Free_0090CF63_005E9410(vec.s);
	return r;
}
#pragma code_seg()






