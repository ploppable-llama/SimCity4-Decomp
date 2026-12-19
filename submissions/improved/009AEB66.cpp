// flags: o1
// cGZWinGrid::SetCellBitmap(row, col, buffer, mode): wildcard row/col resolution, then a new cell entry
struct cIGZBuffer
{
	virtual void vfn_0x0();
	virtual void AddRef();
	virtual void Release();
};
struct Pool { void *Allocate(); };   // 0x005A6290
inline void *operator new(unsigned int, Pool &p) { return p.Allocate(); }
inline void operator delete(void *, Pool &) {}
struct Entry
{
	int type; int row; int col; void *obj; int d10; int d14; int flags;
	Entry() : type(0), row(0), col(0), obj(0), d10(0), d14(0), flags(0) {}
};
extern Pool g_entryPool;   // 0x00B17C0C
struct Mat
{
	int Method9A9225(int *p);   // 0x009A9225
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	void F9AC157(int r, int c, Entry **e, int x);   // 0x009AC157
};

#define VF(n) virtual void vfn_##n();
struct Grid
{
	VF(0x0) VF(0x4) VF(0x8) VF(0xc) VF(0x10) VF(0x14) VF(0x18) VF(0x1c) VF(0x20) VF(0x24) VF(0x28) VF(0x2c)
	VF(0x30) VF(0x34) VF(0x38) VF(0x3c) VF(0x40) VF(0x44) VF(0x48) VF(0x4c) VF(0x50) VF(0x54) VF(0x58) VF(0x5c)
	VF(0x60) VF(0x64) VF(0x68) VF(0x6c) VF(0x70) VF(0x74) VF(0x78) VF(0x7c) VF(0x80) VF(0x84) VF(0x88) VF(0x8c)
	VF(0x90) VF(0x94) VF(0x98) VF(0x9c) VF(0xa0) VF(0xa4) VF(0xa8) VF(0xac) VF(0xb0) VF(0xb4) VF(0xb8) VF(0xbc)
	VF(0xc0) VF(0xc4) VF(0xc8) VF(0xcc) VF(0xd0) VF(0xd4)
	virtual bool IsCellValid(int r, int c);   // +0xd8
	VF(0xdc) VF(0xe0) VF(0xe4) VF(0xe8) VF(0xec) VF(0xf0) VF(0xf4) VF(0xf8) VF(0xfc)
	VF(0x100) VF(0x104) VF(0x108) VF(0x10c) VF(0x110) VF(0x114) VF(0x118) VF(0x11c)
	VF(0x120) VF(0x124) VF(0x128) VF(0x12c) VF(0x130) VF(0x134) VF(0x138) VF(0x13c)
	VF(0x140) VF(0x144) VF(0x148) VF(0x14c) VF(0x150) VF(0x154) VF(0x158) VF(0x15c)
	VF(0x160) VF(0x164) VF(0x168) VF(0x16c) VF(0x170) VF(0x174) VF(0x178) VF(0x17c)
	virtual void ClearCell(int r, int c);   // +0x180
	char pad_0x4[0xe0];
	bool dirty;          // +0xe4
	char pad_0xe5[0x77];
	int lastRow;         // +0x15c
	int lastCol;         // +0x160
	char pad_0x164[0x80];
	Mat cells;           // +0x1e4  TODO(layout)
	bool SetCellBitmap(int row, int col, cIGZBuffer *buffer, int mode);
	void Method9ADE44(int r, int c, int a, int b);   // 0x009ADE44
	void RequestRedraw();   // 0x009A5FAA
};

#pragma code_seg(".text$009AEB66")
bool Grid::SetCellBitmap(int row, int col, cIGZBuffer *buffer, int mode)
{
	if (mode == 0)
		mode = 1;
	int r = row;
	int c = col;
	if (r == 0x7fffffff)
	{
		if (c == 0x7fffffff)
		{
			r = cells.Method9A9225(&row);
			if (r == (int)0x80000000)
				r = 0;
		}
		if (r == 0x7fffffff)
		{
			if (!cells.F9A9A89(c, &col, &row))
				r = 0;
			else
				r = row + 1;
		}
	}
	if (c == 0x7fffffff)
	{
		if (!cells.F9A9ADA(r, &col, &row))
			c = 0;
		else
			c = row + 1;
	}
	if (IsCellValid(r, c))
	{
		if (buffer)
		{
			buffer->AddRef();
			Method9ADE44(r, c, 1, mode);
			Entry *p = new (g_entryPool) Entry;
			p->type = 4;
			p->row = r;
			p->col = c;
			{
				Entry *e = p;
				p->obj = buffer;
				cells.F9AC157(r, c, &e, 0);
			}
			dirty = 1;
			RequestRedraw();
		}
		else
		{
			ClearCell(r, c);
		}
		lastRow = r;
		lastCol = c;
		return true;
	}
	else
	{
		ClearCell(r, c);
		return false;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 009AEB66
// cleaner: real class with declared virtuals, Entry ctor via pool placement new and scoped entry temp (sibling 009AECB7 form) instead of vcall/FLD/W_prmw scaffolding and the mode=(int)t hack
