// flags: o1
// cGZWinGrid::SetCellFormat (vtable slot 85): sets the format of the whole
// grid (row and column -1), of a column (row -1), of a row (column -1) or of
// one cell, holding a reference to the format's font.
typedef int int32_t;
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef short int16_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

// (a row/column/cell format: the font first; 0x24 bytes)
struct cGridFormatBase
{
	__declspec(noinline) cGridFormatBase();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t f1C; bool f1D; uint8_t f1E, f1F;
	int32_t f20;
};
struct cGridFormat : public cGridFormatBase
{
	cGridFormat();                                // 0x009A5C36
	cGridFormat(const cGridFormatBase &src);      // 0x009A5C4A
	int16_t w24, w26;
};

// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool gGridCellPool;     // 0x00B17C0C
extern cGridPool gGridFormatPool;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool &) {}

struct cGridCellEntry
{
	cGridCellEntry() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (cRZSparseMatrix instances inside the grid)
struct cGridFormatMap
{
	bool Lookup(int32_t row, int32_t col, cGridFormat **out);   // 0x009A9BD7
	bool Insert(int32_t row, int32_t col, cGridFormat *format, int32_t flag);   // 0x009AC02F
	char data[0x24];
};
struct cGridCellMap
{
	bool Lookup(int32_t row, int32_t col, void ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, void **entry, int32_t flag);   // 0x009AC157
	char data[0x24];
};

class cGZWinGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual bool IsValidCell(int32_t row, int32_t col);   // +0xd8

	bool SetCellFormat(int32_t row, int32_t col, const cGridFormatBase &format);
	void RequestRedraw();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x19c - 0xe5];
	cGridFormatMap rowFormats;        // +0x19c
	cGridFormatMap columnFormats;     // +0x1c0
	cGridCellMap cells;               // +0x1e4
	cGridFormatBase defaultFormat;    // +0x208
};

#pragma code_seg(".text$009AC519")
bool cGZWinGrid::SetCellFormat(int32_t row, int32_t col, const cGridFormatBase &format)
{
	bool changed = false;
	void *cell = 0;
	if (row == -1)
	{
		if (col == -1)
		{
			if (format.font)
				format.font->AddRef();
			if (defaultFormat.font)
				defaultFormat.font->Release();
			defaultFormat = format;
			return true;
		}
		cGridFormat *entry = 0;
		if (!columnFormats.Lookup(0, col, &entry))
		{
			cGridFormat empty;
			columnFormats.Insert(0, col, &empty, 0);
			columnFormats.Lookup(0, col, &entry);
		}
		cGridFormat *target = entry;
		if (target)
		{
			if (format.font)
				format.font->AddRef();
			if (target->font)
				target->font->Release();
			cGridFormat copy(format);
			*target = copy;
		}
		return true;
	}
	if (col == -1)
	{
		cGridFormat *entry = 0;
		if (!rowFormats.Lookup(row, 0, &entry))
		{
			cGridFormat empty;
			rowFormats.Insert(row, 0, &empty, 0);
			rowFormats.Lookup(row, 0, &entry);
		}
		cGridFormat *target = entry;
		if (target)
		{
			if (format.font)
				format.font->AddRef();
			if (target->font)
				target->font->Release();
			cGridFormat copy(format);
			*target = copy;
		}
		return true;
	}
	if (IsValidCell(row, col))
	{
		if (cells.Lookup(row, col, reinterpret_cast<void ***>(&cell)) && cell)
		{
			cGridCellEntry **slot = static_cast<cGridCellEntry **>(cell);
			if (format.font)
				format.font->AddRef();
			cGridFormatBase *cellFormat = (*slot)->format;
			if (cellFormat)
			{
				cIGZUnknown *font = cellFormat->font;
				if (font)
				{
					font->Release();
					changed = true;
				}
			}
			else
			{
				(*slot)->format = new (gGridFormatPool) cGridFormatBase;
				changed = true;
			}
			*(*slot)->format = format;
		}
		else
		{
			cell = new (gGridCellPool) cGridCellEntry;
			cGridFormatBase *cellFormat = new (gGridFormatPool) cGridFormatBase;
			static_cast<cGridCellEntry *>(cell)->format = cellFormat;
			*cellFormat = format;
			cells.Insert(row, col, &cell, 0);
			changed = true;
		}
		if (format.font)
			changed = true;
		if (changed)
			needsLayout = true;
		RequestRedraw();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
