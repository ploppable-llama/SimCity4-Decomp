// flags: o1
// cGZWinGrid_009AC519::SetCellFormat (vtable slot 85): sets the format of the whole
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
struct cGridFormatBase_009AC519
{
	__declspec(noinline) cGridFormatBase_009AC519();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t f1C; bool f1D; uint8_t f1E, f1F;
	int32_t f20;
};
struct cGridFormat_009AC519 : public cGridFormatBase_009AC519
{
	cGridFormat_009AC519();                                // 0x009A5C36
	cGridFormat_009AC519(const cGridFormatBase_009AC519 &src);      // 0x009A5C4A
	int16_t w24, w26;
};

// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool_009AC519
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool_009AC519 gGridCellPool_009AC519;     // 0x00B17C0C
extern cGridPool_009AC519 gGridFormatPool_009AC519;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool_009AC519 &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool_009AC519 &) {}

struct cGridCellEntry_009AC519
{
	cGridCellEntry_009AC519() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase_009AC519 *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (cRZSparseMatrix instances inside the grid)
struct cGridFormatMap_009AC519
{
	bool Lookup(int32_t row, int32_t col, cGridFormat_009AC519 **out);   // 0x009A9BD7
	bool Insert(int32_t row, int32_t col, cGridFormat_009AC519 *format, int32_t flag);   // 0x009AC02F
	char data[0x24];
};
struct cGridCellMap_009AC519
{
	bool Lookup(int32_t row, int32_t col, void ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, void **entry, int32_t flag);   // 0x009AC157
	char data[0x24];
};

class cGZWinGrid_009AC519
{
public:
	virtual void vfn_0x00_009AC519();
	virtual void vfn_0x04_009AC519();
	virtual void vfn_0x08_009AC519();
	virtual void vfn_0x0c_009AC519();
	virtual void vfn_0x10_009AC519();
	virtual void vfn_0x14_009AC519();
	virtual void vfn_0x18_009AC519();
	virtual void vfn_0x1c_009AC519();
	virtual void vfn_0x20_009AC519();
	virtual void vfn_0x24_009AC519();
	virtual void vfn_0x28_009AC519();
	virtual void vfn_0x2c_009AC519();
	virtual void vfn_0x30_009AC519();
	virtual void vfn_0x34_009AC519();
	virtual void vfn_0x38_009AC519();
	virtual void vfn_0x3c_009AC519();
	virtual void vfn_0x40_009AC519();
	virtual void vfn_0x44_009AC519();
	virtual void vfn_0x48_009AC519();
	virtual void vfn_0x4c_009AC519();
	virtual void vfn_0x50_009AC519();
	virtual void vfn_0x54_009AC519();
	virtual void vfn_0x58_009AC519();
	virtual void vfn_0x5c_009AC519();
	virtual void vfn_0x60_009AC519();
	virtual void vfn_0x64_009AC519();
	virtual void vfn_0x68_009AC519();
	virtual void vfn_0x6c_009AC519();
	virtual void vfn_0x70_009AC519();
	virtual void vfn_0x74_009AC519();
	virtual void vfn_0x78_009AC519();
	virtual void vfn_0x7c_009AC519();
	virtual void vfn_0x80_009AC519();
	virtual void vfn_0x84_009AC519();
	virtual void vfn_0x88_009AC519();
	virtual void vfn_0x8c_009AC519();
	virtual void vfn_0x90_009AC519();
	virtual void vfn_0x94_009AC519();
	virtual void vfn_0x98_009AC519();
	virtual void vfn_0x9c_009AC519();
	virtual void vfn_0xa0_009AC519();
	virtual void vfn_0xa4_009AC519();
	virtual void vfn_0xa8_009AC519();
	virtual void vfn_0xac_009AC519();
	virtual void vfn_0xb0_009AC519();
	virtual void vfn_0xb4_009AC519();
	virtual void vfn_0xb8_009AC519();
	virtual void vfn_0xbc_009AC519();
	virtual void vfn_0xc0_009AC519();
	virtual void vfn_0xc4_009AC519();
	virtual void vfn_0xc8_009AC519();
	virtual void vfn_0xcc_009AC519();
	virtual void vfn_0xd0_009AC519();
	virtual void vfn_0xd4_009AC519();
	virtual bool IsCellWithinBounds_009AC519(int32_t row, int32_t col);   // +0xd8

	bool SetCellFormat(int32_t row, int32_t col, const cGridFormatBase_009AC519 &format);
	void RequestRedraw_009AC519();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x19c - 0xe5];
	cGridFormatMap_009AC519 rowFormats;        // +0x19c
	cGridFormatMap_009AC519 columnFormats;     // +0x1c0
	cGridCellMap_009AC519 cells;               // +0x1e4
	cGridFormatBase_009AC519 defaultFormat;    // +0x208
};

#pragma code_seg(".text$009AC519")
bool cGZWinGrid_009AC519::SetCellFormat(int32_t row, int32_t col, const cGridFormatBase_009AC519 &format)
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
		cGridFormat_009AC519 *entry = 0;
		if (!columnFormats.Lookup(0, col, &entry))
		{
			cGridFormat_009AC519 empty;
			columnFormats.Insert(0, col, &empty, 0);
			columnFormats.Lookup(0, col, &entry);
		}
		cGridFormat_009AC519 *target = entry;
		if (target)
		{
			if (format.font)
				format.font->AddRef();
			if (target->font)
				target->font->Release();
			cGridFormat_009AC519 copy(format);
			*target = copy;
		}
		return true;
	}
	if (col == -1)
	{
		cGridFormat_009AC519 *entry = 0;
		if (!rowFormats.Lookup(row, 0, &entry))
		{
			cGridFormat_009AC519 empty;
			rowFormats.Insert(row, 0, &empty, 0);
			rowFormats.Lookup(row, 0, &entry);
		}
		cGridFormat_009AC519 *target = entry;
		if (target)
		{
			if (format.font)
				format.font->AddRef();
			if (target->font)
				target->font->Release();
			cGridFormat_009AC519 copy(format);
			*target = copy;
		}
		return true;
	}
	if (IsCellWithinBounds_009AC519(row, col))
	{
		if (cells.Lookup(row, col, reinterpret_cast<void ***>(&cell)) && cell)
		{
			cGridCellEntry_009AC519 **slot = static_cast<cGridCellEntry_009AC519 **>(cell);
			if (format.font)
				format.font->AddRef();
			cGridFormatBase_009AC519 *cellFormat = (*slot)->format;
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
				(*slot)->format = new (gGridFormatPool_009AC519) cGridFormatBase_009AC519;
				changed = true;
			}
			*(*slot)->format = format;
		}
		else
		{
			cell = new (gGridCellPool_009AC519) cGridCellEntry_009AC519;
			cGridFormatBase_009AC519 *cellFormat = new (gGridFormatPool_009AC519) cGridFormatBase_009AC519;
			static_cast<cGridCellEntry_009AC519 *>(cell)->format = cellFormat;
			*cellFormat = format;
			cells.Insert(row, col, &cell, 0);
			changed = true;
		}
		if (format.font)
			changed = true;
		if (changed)
			needsLayout = true;
		RequestRedraw_009AC519();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
