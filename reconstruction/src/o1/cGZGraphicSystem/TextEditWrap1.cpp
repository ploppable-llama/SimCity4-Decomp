// flags: o1
// f13: small window-class methods in 0x99xxxx (generic stand-in structs).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define SLOT(name, off, ret, args) struct name : Fill<(off) / 4> { virtual ret m args = 0; };

struct WinA { bool IsInitialized(); };
struct TE
{
	void AddEditFlag(uint32_t);
	void RemoveEditFlag(uint32_t);
	bool G9bd406(int, uint32_t *);
	bool S9bd3e1(int, uint32_t);
	uint32_t G9bd399(uint32_t *);
};
SLOT(Sl134, 0x134, void, (uint32_t))
SLOT(Sl2c, 0x2c, void, (uint32_t))

struct Obj
{
	virtual void v0();
	virtual void v1();
	void fn990010(int v);
	bool GetCompositionFontColor(int idx, uint32_t *out);
	bool SetCompositionFontColor(int idx, uint32_t v);
	uint32_t SetCaretColor(uint32_t v);
	void fn9937BF(uint32_t f);
	void SetCompositionFlags(uint32_t f);
	void fn993832(uint32_t f);
	bool fn9938A4(int idx, uint32_t *out);
	bool fn9938C3(int idx, uint32_t v);
	void fn9938E0(uint32_t f);
	void fn9938FB(uint32_t v);
	void fn993916(uint32_t f);
};

#pragma code_seg(".text$00990010")
void Obj::fn990010(int v)
{
	FLD(int, 0x64) = v;
}

#pragma code_seg(".text$009936CE")
bool Obj::GetCompositionFontColor(int idx, uint32_t *out)
{
	if (idx < 8)
	{
		if (idx < 9)
			return ((TE *)((char *)this + 0xe0))->G9bd406(idx, out);
		*out = FLD(uint32_t, 0x29c + idx * 4);
		return true;
	}
	return false;
}

#pragma code_seg(".text$00993704")
bool Obj::SetCompositionFontColor(int idx, uint32_t v)
{
	if (idx < 8)
	{
		if (idx < 9)
			((TE *)((char *)this + 0xe0))->S9bd3e1(idx, v);
		FLD(uint32_t, 0x29c + idx * 4) = v;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00993746")
uint32_t Obj::SetCaretColor(uint32_t v)
{
	return ((TE *)((char *)this + 0xe0))->G9bd399(&v);
}

#pragma code_seg(".text$009937BF")
void Obj::fn9937BF(uint32_t f)
{
	uint32_t cur = FLD(uint32_t, 0x298);
	if (!(f & cur))
		((Sl134 *)((char *)this + 0xe0))->m(cur | f);
}

#pragma code_seg(".text$009937E3")
void Obj::SetCompositionFlags(uint32_t f)
{
	if (f != FLD(uint32_t, 0x298))
	{
		uint32_t diff = FLD(uint32_t, 0x298) ^ f;
		FLD(uint32_t, 0x298) = f;
		if (((WinA *)((char *)this + 8))->IsInitialized() && (diff & 1))
		{
			if (FLD(uint32_t, 0x298) & 1)
				((TE *)((char *)this + 0xe0))->AddEditFlag(0x10);
			else
				((TE *)((char *)this + 0xe0))->RemoveEditFlag(0x10);
		}
	}
}

#pragma code_seg(".text$00993832")
void Obj::fn993832(uint32_t f)
{
	uint32_t cur = FLD(uint32_t, 0x298);
	if (f & cur)
		((Sl134 *)((char *)this + 0xe0))->m(cur & ~f);
}

#pragma code_seg(".text$009938A4")
bool Obj::fn9938A4(int idx, uint32_t *out)
{
	if (idx < 6)
	{
		*out = FLD(uint32_t, 0x130 + idx * 4);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009938C3")
bool Obj::fn9938C3(int idx, uint32_t v)
{
	if (idx < 6)
	{
		FLD(uint32_t, 0x130 + idx * 4) = v;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009938E0")
void Obj::fn9938E0(uint32_t f)
{
	uint32_t cur = FLD(uint32_t, 0x12c);
	if (!(f & cur))
		((Sl2c *)this)->m(cur | f);
}

#pragma code_seg(".text$009938FB")
void Obj::fn9938FB(uint32_t v)
{
	if (v != FLD(uint32_t, 0x12c))
	{
		FLD(uint32_t, 0x12c) = v;
		((WinA *)((char *)this + 4))->IsInitialized();
	}
}

#pragma code_seg(".text$00993916")
void Obj::fn993916(uint32_t f)
{
	uint32_t cur = FLD(uint32_t, 0x12c);
	if (f & cur)
		((Sl2c *)this)->m(cur & ~f);
}

struct SvcQ { bool QueryInterface(uint32_t, void **); };
struct I4Q { int x; };
struct QQ {
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	I4Q i4;
	SvcQ svc;
};
#pragma code_seg(".text$009935FC")
bool QQ::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
		*out = this;
		AddRef();
		return true;
	case 0x2ac44ae9:
		*out = this;
		AddRef();
		return true;
	case 0xe98b2f57:
		*out = this ? (void *)&i4 : 0;
		AddRef();
		return true;
	}
	return svc.QueryInterface(iid, out);
}
#pragma code_seg()
