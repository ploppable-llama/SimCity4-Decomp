struct G234Lk_004F5700 { virtual void v0(); virtual void Enter(); virtual void Leave(); };
struct G234It_004F5700 { char pad_0xad[0x18]; unsigned id; };
struct G234Nd_004F5700 { void* a; void* b; G234It_004F5700* it; };
struct G234Ls_004F5700 { G234Nd_004F5700* first; };
struct G234R_004F5700 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G234S_004F5700 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void vfn_0x10(void* p); virtual void v5(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(void* p); };
G234S_004F5700* __cdecl G234_Svc_008793EC();
extern G234R_004F5700* DAT_00b21aec;
struct cSC4AudioScapeManager_004F5700 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Slot6(unsigned id); char pad4[8]; G234R_004F5700* f0c; G234R_004F5700* f10; bool inited; char pad_0x15[0x44-0x15]; G234Lk_004F5700 lock; char pad_0x48[0x54-0x48]; G234Ls_004F5700* list; bool Shutdown(); };
#pragma code_seg(".text$004F5700")
bool cSC4AudioScapeManager_004F5700::Shutdown()
{
	if (inited) {
		lock.Enter();
		while (list->first != (G234Nd_004F5700*)list) {
			Slot6(list->first->it->id);
		}
		G234S_004F5700* s = G234_Svc_008793EC();
		if (s) { s->vfn_0x28(&pad4[0]); s->vfn_0x10(&pad4[0]); }
		if (f0c) { G234R_004F5700* t = f0c; f0c = 0; t->Release(); }
		if (f10) { G234R_004F5700* t = f10; f10 = 0; t->Release(); }
		if (DAT_00b21aec) { G234R_004F5700* t = DAT_00b21aec; DAT_00b21aec = 0; t->Release(); }
		inited = false;
		G234Lk_004F5700* l = &lock; l->Leave();
	}
	return true;
}
#pragma code_seg()
