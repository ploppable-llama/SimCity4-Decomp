// NM 00881650 script-object metamethod (this at +0x3c of the state): modes 1/2/3 push name/table/closures; draft, control flow approximate
struct d17Reg;
struct d17Lua {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void Rel(int) = 0;  // 0x30
	virtual void s13() = 0;
	virtual int Top() = 0;  // 0x38
	virtual void SetTop(int) = 0;  // 0x3c
	virtual void Rm(int) = 0;  // 0x40
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual int Type(int) = 0;  // 0x5c
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual void s41() = 0;
	virtual void s42() = 0;
	virtual void s43() = 0;
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void s46() = 0;
	virtual void s47() = 0;
	virtual void PushNil2() = 0;  // 0xc0
	virtual void s49() = 0;
	virtual void s50() = 0;
	virtual void PushStr(const void *) = 0;  // 0xcc
	virtual void PushFn(void *, int) = 0;  // 0xd0
	virtual void s53() = 0;
	virtual void PushPtr(void *) = 0;  // 0xd8
	virtual void s55() = 0;
	virtual void PushNil() = 0;  // 0xe0
	virtual void s57() = 0;
	virtual void PushI(int) = 0;  // 0xe8
	virtual void s59() = 0;
	virtual void s60() = 0;
	virtual void s61() = 0;
	virtual void s62() = 0;
	virtual void s63() = 0;
	virtual void s64() = 0;
	virtual void SetTbl(int) = 0;  // 0x104
};
struct d17Reg {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual const char *Str() = 0;  // 0x14
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void Rel(int) = 0;  // 0x30
	virtual bool Has(int) = 0;  // 0x34
	virtual d17Reg *Entry(int) = 0;  // 0x38
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual bool Is2(int, int) = 0;  // 0x4c
	virtual void *Name(int) = 0;  // 0x50
	virtual int Count() = 0;  // 0x54
	virtual void Reg(int, void *, void *) = 0;  // 0x58
};
extern const char *d17sK;     // 0xB1226C
extern const char *d17sK2;    // 0xB12270
void d17Cb710(void *);        // 0x880710
void d17Cb1260(char *);       // 0x881260
void d17Cb0f50(char *);       // 0x880F50
struct d17Ctx { d17Reg *r; d17Reg *self; };
// cSCLua's game-data-registry notification interface (vtable 00AC4138, at +0x44 of cSCLua;
// the Lua state object sits at this-0x3c)
struct cSCLuaRegistryNotify
{
	void OnGameDataRegistryNotification(d17Reg *obj, int mode, int idx);
};

#pragma code_seg(".text$00881650")
void cSCLuaRegistryNotify::OnGameDataRegistryNotification(d17Reg *obj, int mode, int idx)
{
	char *thiz = (char *)this;
	d17Lua *L = (d17Lua *)(thiz - 0x3c);
	int top = L->Top();
	d17Ctx regCtx;
	d17Ctx nameCtx;
	switch (mode) {
	case 3: {
		int n = obj->Count();
		if (idx == n) {
			L->PushNil();
			L->PushStr(d17sK);
			L->Rm(-2);
			L->SetTbl(-10001);
			L->PushPtr((void *)idx);
			L->Rm(-2);
			L->SetTbl(-10000);
		} else {
			void *name = obj->Name(idx);
			L->PushPtr(name);
			L->PushI(-10000);
			if (L->Type(-1) == 5) {
				const char *s = obj->Entry(idx)->Str();
				if (s && *s) L->PushStr(s); else L->PushPtr((void *)idx);
				if (obj->Has(idx)) {
					L->PushNil();
					L->PushStr(d17sK2);
					L->PushPtr((void *)idx);
					L->SetTbl(-3);
					L->PushPtr((void *)idx);
					L->Rm(-2);
					L->SetTbl(-10000);
					L->SetTbl(-3);
				} else {
					void *fn = obj->Is2(idx, 1) ? (void *)d17Cb1260 : (void *)d17Cb0f50;
					L->PushPtr(obj);
					L->PushPtr((void *)idx);
					L->PushPtr(thiz - 0x44);
					L->PushFn(fn, 3);
					L->SetTbl(-3);
				}
			}
		}
		break;
	}
	case 2:
	{
		if (idx != obj->Count()) {
			void *name = obj->Name(idx);
			L->PushPtr(name);
			L->PushI(-10000);
			if (L->Type(-1) == 5) {
				const char *s = obj->Entry(idx)->Str();
				if (s && *s) L->PushStr(s); else L->PushPtr((void *)idx);
				L->PushNil2();
				L->SetTbl(-3);
				if (obj->Has(idx)) {
					d17Reg *reg = (d17Reg *)(thiz - 0x44 ? thiz - 0x28 : 0);
					nameCtx.r = reg;
					nameCtx.self = obj;
					obj->Reg(idx, (void *)d17Cb710, &nameCtx);
				}
			}
			break;
		}
	}
	case 1:
	{
		L->PushStr(d17sK);
		L->PushNil2();
		L->SetTbl(-10001);
		d17Reg *reg = (d17Reg *)(thiz - 0x44 ? thiz - 0x28 : 0);
		regCtx.r = reg;
		regCtx.self = obj;
		obj->Reg(obj->Count(), (void *)d17Cb710, &regCtx);
		((d17Lua *)(thiz - 0x28))->Rel(0);
	}
	}
	L->SetTop(top);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00881650
