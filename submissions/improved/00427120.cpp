//@@block 00427120
struct Rf427 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
template <class T> struct ARC427
{
	T *p;
	ARC427 &operator=(T *x);   // 0x005447B0
	operator T *() const { return p; }
};
struct Pos427 { int a, b; };
bool __cdecl PosDiffer427(const Pos427 *x, const Pos427 *y);   // 0x007AA8E0
struct Rec427
{
	Rf427 *p;
	int f1, f2;
	Pos427 pos;
	int f5, f6;
	char c7, c7b;
	int f8, f9;
	Rec427();                    // 0x00431320
	Rec427(const Rec427 &o);     // 0x00425890
	void Set(Rf427 *v);          // 0x00431430
};
inline bool Differ427(Rf427 *a, Rf427 *b) { return a != b && b && a; }
struct Obj2_427 { virtual void f0(); virtual void f1(); virtual void f2(); virtual Rf427 *GetView(); };
struct Obj427
{
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual Obj2_427 *Get48();
};
struct World427 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual Obj427 *Find(int x, int z, int k); };
extern World427 *g_world427;   // 0x00B43D08
struct ViewMgr427
{
	virtual void f0(); virtual void f1(); virtual void f2(); virtual Rf427 *GetView();
	virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10();
	virtual void SetMode(int m);
	virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16();
	virtual void SetView(Rf427 *v);
};
struct Ctl427 { Rec427 *GetRec(); bool Apply(Rec427 *r); };   // 0x00431290, 0x00437130
void __cdecl PostMsg427(unsigned id, int a, int b, int c, int d, void *dst);   // 0x005F98C0
struct Tool427
{
	char p0[0x5c]; int f5c; char p60[0xb8 - 0x60]; char fb8[8]; int fc0; char pc4[0x20c - 0xc4];
	Ctl427 *ctl; char p210[0x245 - 0x210]; bool enabled; char p246[2]; ViewMgr427 *views; char p24c[0x298 - 0x24c]; int f298;
	bool Enable(bool enable);
};
#pragma code_seg(".text$00427120")
bool Tool427::Enable(bool enable)
{
	if (ctl && enable)
	{
		Rf427 *v = views->GetView();
		ARC427<Rf427> view;
		view.p = v;
		if (v)
			v->AddRef();
		{
		Rec427 cur;
		cur.Set(v);
		if (Obj427 *o = g_world427->Find(cur.pos.a, cur.pos.b, 0))
		{
			if (Obj2_427 *o2 = o->Get48())
			{
				view = o2->GetView();
				v = view.p;
				views->SetView(v);
				cur.Set(v);
			}
		}
		Rec427 old(*ctl->GetRec());
		Rf427 *op = old.p;
		if (old.c7 == cur.c7 && (PosDiffer427(&old.pos, &cur.pos) || (cur.p != op && op && cur.p)))
		{
			if (!ctl->Apply(&cur))
				views->SetMode(1);
			else
			{
				views->SetMode(3);
				PostMsg427(0x4bc42c48, 0, 0, 0, 0, fb8);
				fc0 = 6;
				f298 = f5c;
			}
		}
		if (op)
			op->Release();
		if (cur.p)
			cur.p->Release();
		}
		if (v)
			v->Release();
	}
	enabled = enable;
	if (!enable)
		views->SetView(0);
	return true;
}
#pragma code_seg()

// submitted: wave20-c; model claude-opus-5-5
// fixes-bug: best draft is Ghidra junk: reads uninitialised locals (cStack_c/uStack_44), wrong frame 0x1c vs 0x50
// improves: 00427120
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00427120
