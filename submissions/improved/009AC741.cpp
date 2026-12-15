// flags: o1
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
struct cGridFormatBase_9AC741
{
	__declspec(noinline) cGridFormatBase_9AC741();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t f1C; bool f1D; uint8_t f1E, f1F;
	int32_t f20;
};
struct cGridFormat_9AC741 : public cGridFormatBase_9AC741
{
	cGridFormat_9AC741();                                // 0x009A5C36
	cGridFormat_9AC741(const cGridFormatBase_9AC741 &src);      // 0x009A5C4A
	int16_t w24, w26;
};

// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool_9AC741
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool_9AC741 gGridCellPool_9AC741;     // 0x00B17C0C
extern cGridPool_9AC741 gGridFormatPool_9AC741;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool_9AC741 &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool_9AC741 &) {}

struct cGridCellEntry_9AC741
{
	cGridCellEntry_9AC741() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase_9AC741 *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (cRZSparseMatrix instances inside the grid)
struct cGridFormatMap_9AC741
{
	bool Lookup(int32_t row, int32_t col, cGridFormat_9AC741 **out);   // 0x009A9BD7
	bool Insert(int32_t row, int32_t col, cGridFormat_9AC741 *format, int32_t flag);   // 0x009AC02F
	char data[0x24];
};
struct cGridCellMap_9AC741
{
	bool Lookup(int32_t row, int32_t col, void ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, void **entry, int32_t flag);   // 0x009AC157
	char data[0x24];
};

class cGZWinGrid_9AC741
{
public:
	virtual void vfn_0x00_9AC741();
	virtual void vfn_0x04_9AC741();
	virtual void vfn_0x08_9AC741();
	virtual void vfn_0x0c_9AC741();
	virtual void vfn_0x10_9AC741();
	virtual void vfn_0x14_9AC741();
	virtual void vfn_0x18_9AC741();
	virtual void vfn_0x1c_9AC741();
	virtual void vfn_0x20_9AC741();
	virtual void vfn_0x24_9AC741();
	virtual void vfn_0x28_9AC741();
	virtual void vfn_0x2c_9AC741();
	virtual void vfn_0x30_9AC741();
	virtual void vfn_0x34_9AC741();
	virtual void vfn_0x38_9AC741();
	virtual void vfn_0x3c_9AC741();
	virtual void vfn_0x40_9AC741();
	virtual void vfn_0x44_9AC741();
	virtual void vfn_0x48_9AC741();
	virtual void vfn_0x4c_9AC741();
	virtual void vfn_0x50_9AC741();
	virtual void vfn_0x54_9AC741();
	virtual void vfn_0x58_9AC741();
	virtual void vfn_0x5c_9AC741();
	virtual void vfn_0x60_9AC741();
	virtual void vfn_0x64_9AC741();
	virtual void vfn_0x68_9AC741();
	virtual void vfn_0x6c_9AC741();
	virtual void vfn_0x70_9AC741();
	virtual void vfn_0x74_9AC741();
	virtual void vfn_0x78_9AC741();
	virtual void vfn_0x7c_9AC741();
	virtual void vfn_0x80_9AC741();
	virtual void vfn_0x84_9AC741();
	virtual void vfn_0x88_9AC741();
	virtual void vfn_0x8c_9AC741();
	virtual void vfn_0x90_9AC741();
	virtual void vfn_0x94_9AC741();
	virtual void vfn_0x98_9AC741();
	virtual void vfn_0x9c_9AC741();
	virtual void vfn_0xa0_9AC741();
	virtual void vfn_0xa4_9AC741();
	virtual void vfn_0xa8_9AC741();
	virtual void vfn_0xac_9AC741();
	virtual void vfn_0xb0_9AC741();
	virtual void vfn_0xb4_9AC741();
	virtual void vfn_0xb8_9AC741();
	virtual void vfn_0xbc_9AC741();
	virtual void vfn_0xc0_9AC741();
	virtual void vfn_0xc4_9AC741();
	virtual void vfn_0xc8_9AC741();
	virtual void vfn_0xcc_9AC741();
	virtual void vfn_0xd0_9AC741();
	virtual void vfn_0xd4_9AC741();
	virtual bool IsValidCell_9AC741(int32_t row, int32_t col);   // +0xd8

	bool SetCellFont(int32_t row, int32_t col, cIGZUnknown *font);
	void RequestRedraw_9AC741();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x19c - 0xe5];
	cGridFormatMap_9AC741 rowFormats;        // +0x19c
	cGridFormatMap_9AC741 columnFormats;     // +0x1c0
	cGridCellMap_9AC741 cells;               // +0x1e4
	cGridFormatBase_9AC741 defaultFormat;    // +0x208
};

#pragma code_seg(".text$009AC741")
bool cGZWinGrid_9AC741::SetCellFont(int32_t row, int32_t col, cIGZUnknown *font)
{
	if (IsValidCell_9AC741(row, col))
	{
		bool changed = false;
		void *cell = 0;
		if (font)
		{
			font->AddRef();
			changed = true;
		}
		if (cells.Lookup(row, col, reinterpret_cast<void ***>(&cell)) && cell)
		{
			cGridCellEntry_9AC741 **slot = static_cast<cGridCellEntry_9AC741 **>(cell);
			if ((*slot)->format)
			{
				if ((*slot)->format->font)
				{
					(*slot)->format->font->Release();
					changed = true;
				}
			}
			else
				(*slot)->format = new (gGridFormatPool_9AC741) cGridFormatBase_9AC741;
			(*slot)->format->font = font;
		}
		else
		{
			void *newCell = new (gGridCellPool_9AC741) cGridCellEntry_9AC741;
			cGridFormatBase_9AC741 *cellFormat = new (gGridFormatPool_9AC741) cGridFormatBase_9AC741;
			static_cast<cGridCellEntry_9AC741 *>(newCell)->format = cellFormat;
			cellFormat->font = font;
			cells.Insert(row, col, &newCell, 0);
		}
		if (changed)
		{
			needsLayout = true;
			RequestRedraw_9AC741();
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009AC741
