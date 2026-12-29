// flags: o1
// cGZWinGrid_009ACA52 slot 93 (cGZWinGrid_009ACA52::SetCellAlignment by the class tables): the two alignment bytes of one
// cell's format; the cell and its format are made on first use.
typedef int int32_t;
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

// (a row/column/cell format: the font first; 0x24 bytes)
struct cGridFormatBase_009ACA52
{
	__declspec(noinline) cGridFormatBase_009ACA52();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t f1C;
	uint8_t horizontal;                // +0x1D
	uint8_t vertical;                  // +0x1E
	uint8_t f1F;
	int32_t f20;
};
// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool_009ACA52
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool_009ACA52 gGridCellPool_009ACA52;     // 0x00B17C0C
extern cGridPool_009ACA52 gGridFormatPool_009ACA52;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool_009ACA52 &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool_009ACA52 &) {}

struct cGridCellEntry_009ACA52
{
	cGridCellEntry_009ACA52() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase_009ACA52 *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (a cRZSparseMatrix instance inside the grid)
struct cGridCellMap_009ACA52
{
	bool Lookup(int32_t row, int32_t col, cGridCellEntry_009ACA52 ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, cGridCellEntry_009ACA52 **entry, int32_t flag);   // 0x009AC157
	// (the entry's place, 0 when the cell has none. The lookup's out-pointer and the new entry's pointer share one
	// stack slot in the original, so the lookup has its own scope.)
	// codegen-only: __forceinline, cl does not expand it by itself at /O1 (plain inline tested, 0.058; Lookup
	// written out in the caller 0.163)
	__forceinline cGridCellEntry_009ACA52 **Find(int32_t row, int32_t col)
	{
		cGridCellEntry_009ACA52 **place = 0;
		if (!Lookup(row, col, &place))
			return 0;
		return place;
	}
	char data[0x24];
};

class cGZWinGrid_009ACA52
{
public:
	virtual void vfn_0x00_009ACA52();
	virtual void vfn_0x04_009ACA52();
	virtual void vfn_0x08_009ACA52();
	virtual void vfn_0x0c_009ACA52();
	virtual void vfn_0x10_009ACA52();
	virtual void vfn_0x14_009ACA52();
	virtual void vfn_0x18_009ACA52();
	virtual void vfn_0x1c_009ACA52();
	virtual void vfn_0x20_009ACA52();
	virtual void vfn_0x24_009ACA52();
	virtual void vfn_0x28_009ACA52();
	virtual void vfn_0x2c_009ACA52();
	virtual void vfn_0x30_009ACA52();
	virtual void vfn_0x34_009ACA52();
	virtual void vfn_0x38_009ACA52();
	virtual void vfn_0x3c_009ACA52();
	virtual void vfn_0x40_009ACA52();
	virtual void vfn_0x44_009ACA52();
	virtual void vfn_0x48_009ACA52();
	virtual void vfn_0x4c_009ACA52();
	virtual void vfn_0x50_009ACA52();
	virtual void vfn_0x54_009ACA52();
	virtual void vfn_0x58_009ACA52();
	virtual void vfn_0x5c_009ACA52();
	virtual void vfn_0x60_009ACA52();
	virtual void vfn_0x64_009ACA52();
	virtual void vfn_0x68_009ACA52();
	virtual void vfn_0x6c_009ACA52();
	virtual void vfn_0x70_009ACA52();
	virtual void vfn_0x74_009ACA52();
	virtual void vfn_0x78_009ACA52();
	virtual void vfn_0x7c_009ACA52();
	virtual void vfn_0x80_009ACA52();
	virtual void vfn_0x84_009ACA52();
	virtual void vfn_0x88_009ACA52();
	virtual void vfn_0x8c_009ACA52();
	virtual void vfn_0x90_009ACA52();
	virtual void vfn_0x94_009ACA52();
	virtual void vfn_0x98_009ACA52();
	virtual void vfn_0x9c_009ACA52();
	virtual void vfn_0xa0_009ACA52();
	virtual void vfn_0xa4_009ACA52();
	virtual void vfn_0xa8_009ACA52();
	virtual void vfn_0xac_009ACA52();
	virtual void vfn_0xb0_009ACA52();
	virtual void vfn_0xb4_009ACA52();
	virtual void vfn_0xb8_009ACA52();
	virtual void vfn_0xbc_009ACA52();
	virtual void vfn_0xc0_009ACA52();
	virtual void vfn_0xc4_009ACA52();
	virtual void vfn_0xc8_009ACA52();
	virtual void vfn_0xcc_009ACA52();
	virtual void vfn_0xd0_009ACA52();
	virtual void vfn_0xd4_009ACA52();
	virtual bool IsCellWithinBounds_009ACA52(int32_t row, int32_t col);   // +0xd8

	bool Slot93(int32_t row, int32_t col, int32_t horizontal, int32_t vertical);   // slot 93, SetCellAlignment by the class tables
	void RequestRedraw_009ACA52();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x1e4 - 0xe5];
	cGridCellMap_009ACA52 cells;               // +0x1e4
	cGridFormatBase_009ACA52 defaultFormat;    // +0x208
};

#pragma code_seg(".text$009ACA52")
bool cGZWinGrid_009ACA52::Slot93(int32_t row, int32_t col, int32_t horizontal, int32_t vertical)
{
	if (IsCellWithinBounds_009ACA52(row, col))
	{
		cGridCellEntry_009ACA52 **slot = cells.Find(row, col);
		if (slot)
		{
			if (!(*slot)->format)
				(*slot)->format = new (gGridFormatPool_009ACA52) cGridFormatBase_009ACA52;
			(*slot)->format->horizontal = horizontal;
			(*slot)->format->vertical = vertical;
		}
		else
		{
			cGridCellEntry_009ACA52 *entry = new (gGridCellPool_009ACA52) cGridCellEntry_009ACA52;
			cGridCellEntry_009ACA52 *value = entry;
			entry->format = new (gGridFormatPool_009ACA52) cGridFormatBase_009ACA52;
			entry->format->horizontal = horizontal;
			entry->format->vertical = vertical;
			cells.Insert(row, col, &value, 0);
		}
		RequestRedraw_009ACA52();
		return true;
	}
	return false;
}
// submitted: noratheexplora; model Claude Opus 5.6
