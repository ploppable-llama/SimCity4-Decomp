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
struct cGridFormatBase_9AB8FE
{
	__declspec(noinline) cGridFormatBase_9AB8FE();   // 0x009A5BF2
	static void operator delete(void *p);   // 0x009A5C20
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t f1C; bool f1D; uint8_t f1E, f1F;
	int32_t f20;
};
struct cGridFormat_9AB8FE : public cGridFormatBase_9AB8FE
{
	cGridFormat_9AB8FE();                                // 0x009A5C36
	cGridFormat_9AB8FE(const cGridFormatBase_9AB8FE &src);      // 0x009A5C4A
	int16_t w24, w26;
};

// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool_9AB8FE
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool_9AB8FE gGridCellPool_9AB8FE;     // 0x00B17C0C
extern cGridPool_9AB8FE gGridFormatPool_9AB8FE;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool_9AB8FE &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool_9AB8FE &) {}

struct cGridCellEntry_9AB8FE
{
	cGridCellEntry_9AB8FE() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase_9AB8FE *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (cRZSparseMatrix instances inside the grid)
struct cGridFormatMap_9AB8FE
{
	bool Lookup(int32_t row, int32_t col, cGridFormat_9AB8FE **out);   // 0x009A9BD7
	bool Insert(int32_t row, int32_t col, cGridFormat_9AB8FE *format, int32_t flag);   // 0x009AC02F
	char data[0x24];
};
struct cGridCellMap_9AB8FE
{
	bool Lookup(int32_t row, int32_t col, void ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, void **entry, int32_t flag);   // 0x009AC157
	bool Remove(int32_t row, int32_t col, void *out);   // 0x009AB6B4
	char data[0x24];
};

class cGZWinGrid_9AB8FE
{
public:
	virtual void vfn_0x00_9AB8FE();
	virtual void vfn_0x04_9AB8FE();
	virtual void vfn_0x08_9AB8FE();
	virtual void vfn_0x0c_9AB8FE();
	virtual void vfn_0x10_9AB8FE();
	virtual void vfn_0x14_9AB8FE();
	virtual void vfn_0x18_9AB8FE();
	virtual void vfn_0x1c_9AB8FE();
	virtual void vfn_0x20_9AB8FE();
	virtual void vfn_0x24_9AB8FE();
	virtual void vfn_0x28_9AB8FE();
	virtual void vfn_0x2c_9AB8FE();
	virtual void vfn_0x30_9AB8FE();
	virtual void vfn_0x34_9AB8FE();
	virtual void vfn_0x38_9AB8FE();
	virtual void vfn_0x3c_9AB8FE();
	virtual void vfn_0x40_9AB8FE();
	virtual void vfn_0x44_9AB8FE();
	virtual void vfn_0x48_9AB8FE();
	virtual void vfn_0x4c_9AB8FE();
	virtual void vfn_0x50_9AB8FE();
	virtual void vfn_0x54_9AB8FE();
	virtual void vfn_0x58_9AB8FE();
	virtual void vfn_0x5c_9AB8FE();
	virtual void vfn_0x60_9AB8FE();
	virtual void vfn_0x64_9AB8FE();
	virtual void vfn_0x68_9AB8FE();
	virtual void vfn_0x6c_9AB8FE();
	virtual void vfn_0x70_9AB8FE();
	virtual void vfn_0x74_9AB8FE();
	virtual void vfn_0x78_9AB8FE();
	virtual void vfn_0x7c_9AB8FE();
	virtual void vfn_0x80_9AB8FE();
	virtual void vfn_0x84_9AB8FE();
	virtual void vfn_0x88_9AB8FE();
	virtual void vfn_0x8c_9AB8FE();
	virtual void vfn_0x90_9AB8FE();
	virtual void vfn_0x94_9AB8FE();
	virtual void vfn_0x98_9AB8FE();
	virtual void vfn_0x9c_9AB8FE();
	virtual void vfn_0xa0_9AB8FE();
	virtual void vfn_0xa4_9AB8FE();
	virtual void vfn_0xa8_9AB8FE();
	virtual void vfn_0xac_9AB8FE();
	virtual void vfn_0xb0_9AB8FE();
	virtual void vfn_0xb4_9AB8FE();
	virtual void vfn_0xb8_9AB8FE();
	virtual void vfn_0xbc_9AB8FE();
	virtual void vfn_0xc0_9AB8FE();
	virtual void vfn_0xc4_9AB8FE();
	virtual void vfn_0xc8_9AB8FE();
	virtual void vfn_0xcc_9AB8FE();
	virtual void vfn_0xd0_9AB8FE();
	virtual void vfn_0xd4_9AB8FE();
	virtual bool IsValidCell_9AB8FE(int32_t row, int32_t col);   // +0xd8

	bool ClearCellFormat(int32_t row, int32_t col);
	void RequestRedraw_9AB8FE();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x19c - 0xe5];
	cGridFormatMap_9AB8FE rowFormats;        // +0x19c
	cGridFormatMap_9AB8FE columnFormats;     // +0x1c0
	cGridCellMap_9AB8FE cells;               // +0x1e4
	cGridFormatBase_9AB8FE defaultFormat;    // +0x208
};

#pragma code_seg(".text$009AB8FE")
bool cGZWinGrid_9AB8FE::ClearCellFormat(int32_t row, int32_t col)
{
	void *cell = 0;
	bool changed = false;
	if (cells.Lookup(row, col, reinterpret_cast<void ***>(&cell)) && cell)
	{
		cGridCellEntry_9AB8FE **slot = static_cast<cGridCellEntry_9AB8FE **>(cell);
		cGridFormatBase_9AB8FE *format = (*slot)->format;
		if (format)
		{
			cIGZUnknown *font = format->font;
			if (font)
			{
				font->Release();
				changed = true;
			}
			delete (*slot)->format;
			(*slot)->format = 0;
			if ((*slot)->value == 0)
			{
				cells.Remove(row, col, 0);
				changed = true;
			}
			if (changed)
				needsLayout = true;
		}
	}
	RequestRedraw_9AB8FE();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009AB8FE
