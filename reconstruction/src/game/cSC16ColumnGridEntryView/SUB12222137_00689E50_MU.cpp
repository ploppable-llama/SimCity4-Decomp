// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
// codegen-only: a copy of models/RZString.h whose Sprintf returns the string (the original passes eax of the call on)
// and whose default constructor is inline, because it is expanded in this function.
#define SC4_MODEL_RZSTRING_H
#include <string>
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // (game code inlines it)
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
#include "models/GZWinCore.h"

class cIGZWinGrid_00689E50 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00689E50(); virtual void vfn_0x10_00689E50();
	virtual cIGZWin *AsIGZWin();   // +0x14
	virtual void vfn_0x18_00689E50(); virtual void vfn_0x1C_00689E50(); virtual void vfn_0x20_00689E50(); virtual void vfn_0x24_00689E50();
	virtual void SetOption(uint32_t option);   // +0x28
	virtual void vfn_0x2C_00689E50(); virtual void vfn_0x30_00689E50(); virtual void vfn_0x34_00689E50(); virtual void vfn_0x38_00689E50();
	virtual void vfn_0x3C_00689E50(); virtual void vfn_0x40_00689E50();
	virtual void SetDefaultFontColor(uint32_t color, bool selected);   // +0x44
	virtual void vfn_0x48_00689E50(); virtual void vfn_0x4C_00689E50(); virtual void vfn_0x50_00689E50(); virtual void vfn_0x54_00689E50();
	virtual void vfn_0x58_00689E50(); virtual void vfn_0x5C_00689E50(); virtual void vfn_0x60_00689E50(); virtual void vfn_0x64_00689E50();
	virtual void vfn_0x68_00689E50(); virtual void vfn_0x6C_00689E50(); virtual void vfn_0x70_00689E50(); virtual void vfn_0x74_00689E50();
	virtual void vfn_0x78_00689E50(); virtual void vfn_0x7C_00689E50(); virtual void vfn_0x80_00689E50(); virtual void vfn_0x84_00689E50();
	virtual void vfn_0x88_00689E50(); virtual void vfn_0x8C_00689E50(); virtual void vfn_0x90_00689E50(); virtual void vfn_0x94_00689E50();
	virtual void vfn_0x98_00689E50();
	virtual void SetSelectionRules(int32_t rows, int32_t columns);   // +0x9C
	virtual void vfn_0xA0_00689E50(); virtual void vfn_0xA4_00689E50(); virtual void vfn_0xA8_00689E50(); virtual void vfn_0xAC_00689E50();
	virtual void vfn_0xB0_00689E50(); virtual void vfn_0xB4_00689E50(); virtual void vfn_0xB8_00689E50(); virtual void vfn_0xBC_00689E50();
	virtual void vfn_0xC0_00689E50(); virtual void vfn_0xC4_00689E50(); virtual void vfn_0xC8_00689E50(); virtual void vfn_0xCC_00689E50();
	virtual void vfn_0xD0_00689E50(); virtual void vfn_0xD4_00689E50(); virtual void vfn_0xD8_00689E50(); virtual void vfn_0xDC_00689E50();
	virtual void SetBackgroundColor(uint32_t color);   // +0xE0
	virtual void vfn_0xE4_00689E50();
	virtual void SetGridColors(uint32_t background, uint32_t text);   // +0xE8
	virtual void vfn_0xEC_00689E50(); virtual void vfn_0xF0_00689E50(); virtual void vfn_0xF4_00689E50(); virtual void vfn_0xF8_00689E50();
	virtual void vfn_0xFC_00689E50(); virtual void vfn_0x100_00689E50();
	virtual void SetColumnWidth(int32_t first, int32_t count, int32_t width);   // +0x104
	virtual void vfn_0x108_00689E50(); virtual void vfn_0x10C_00689E50(); virtual void vfn_0x110_00689E50();
	virtual int32_t GetDefaultRowHeight();   // +0x114
	virtual void vfn_0x118_00689E50(); virtual void vfn_0x11C_00689E50(); virtual void vfn_0x120_00689E50(); virtual void vfn_0x124_00689E50();
	virtual void vfn_0x128_00689E50(); virtual void vfn_0x12C_00689E50();
	virtual void SetHeaderSizes(int32_t width, int32_t height);   // +0x130
	virtual void vfn_0x134_00689E50(); virtual void vfn_0x138_00689E50();
	virtual void SetColumnHeading(int32_t column, const cIGZString &text);   // +0x13C
	virtual void vfn_0x140_00689E50();
	virtual void SetRowHeading(int32_t row, const cIGZString &text);   // +0x144
	virtual void vfn_0x148_00689E50(); virtual void vfn_0x14C_00689E50(); virtual void vfn_0x150_00689E50(); virtual void vfn_0x154_00689E50();
	virtual void vfn_0x158_00689E50(); virtual void vfn_0x15C_00689E50(); virtual void vfn_0x160_00689E50(); virtual void vfn_0x164_00689E50();
	virtual void vfn_0x168_00689E50(); virtual void vfn_0x16C_00689E50(); virtual void vfn_0x170_00689E50(); virtual void vfn_0x174_00689E50();
	virtual void vfn_0x178_00689E50(); virtual void vfn_0x17C_00689E50(); virtual void vfn_0x180_00689E50(); virtual void vfn_0x184_00689E50();
	virtual void vfn_0x188_00689E50(); virtual void vfn_0x18C_00689E50(); virtual void vfn_0x190_00689E50(); virtual void vfn_0x194_00689E50();
	virtual void vfn_0x198_00689E50(); virtual void vfn_0x19C_00689E50(); virtual void vfn_0x1A0_00689E50(); virtual void vfn_0x1A4_00689E50();
	virtual void vfn_0x1A8_00689E50(); virtual void vfn_0x1AC_00689E50(); virtual void vfn_0x1B0_00689E50(); virtual void vfn_0x1B4_00689E50();
	virtual void vfn_0x1B8_00689E50(); virtual void vfn_0x1BC_00689E50();
	virtual void SetCellTextValue(int32_t column, int32_t row, const char *text, int32_t style, bool redraw, bool copyText);   // +0x1C0
};

// The value of the edited property (a variant): type, count and the typed array getters.
class cIGZVariantArray_00689E50 : public cIGZUnknown
{
public:
	virtual uint32_t GetType();   // +0x0C
	virtual uint32_t GetCount();   // +0x10
	virtual void vfn_0x14_00689E50(); virtual void vfn_0x18_00689E50(); virtual void vfn_0x1C_00689E50(); virtual void vfn_0x20_00689E50();
	virtual void vfn_0x24_00689E50(); virtual void vfn_0x28_00689E50(); virtual void vfn_0x2C_00689E50(); virtual void vfn_0x30_00689E50();
	virtual void vfn_0x34_00689E50(); virtual void vfn_0x38_00689E50(); virtual void vfn_0x3C_00689E50(); virtual void vfn_0x40_00689E50();
	virtual void vfn_0x44_00689E50(); virtual void vfn_0x48_00689E50(); virtual void vfn_0x4C_00689E50(); virtual void vfn_0x50_00689E50();
	virtual void vfn_0x54_00689E50(); virtual void vfn_0x58_00689E50(); virtual void vfn_0x5C_00689E50(); virtual void vfn_0x60_00689E50();
	virtual void vfn_0x64_00689E50(); virtual void vfn_0x68_00689E50(); virtual void vfn_0x6C_00689E50(); virtual void vfn_0x70_00689E50();
	virtual void vfn_0x74_00689E50(); virtual void vfn_0x78_00689E50(); virtual void vfn_0x7C_00689E50(); virtual void vfn_0x80_00689E50();
	virtual void vfn_0x84_00689E50(); virtual void vfn_0x88_00689E50(); virtual void vfn_0x8C_00689E50(); virtual void vfn_0x90_00689E50();
	virtual void vfn_0x94_00689E50(); virtual void vfn_0x98_00689E50(); virtual void vfn_0x9C_00689E50(); virtual void vfn_0xA0_00689E50();
	virtual void vfn_0xA4_00689E50(); virtual void vfn_0xA8_00689E50(); virtual void vfn_0xAC_00689E50(); virtual void vfn_0xB0_00689E50();
	virtual void vfn_0xB4_00689E50(); virtual void vfn_0xB8_00689E50(); virtual void vfn_0xBC_00689E50(); virtual void vfn_0xC0_00689E50();
	virtual void vfn_0xC4_00689E50(); virtual void vfn_0xC8_00689E50(); virtual void vfn_0xCC_00689E50(); virtual void vfn_0xD0_00689E50();
	virtual void vfn_0xD4_00689E50(); virtual void vfn_0xD8_00689E50(); virtual void vfn_0xDC_00689E50(); virtual void vfn_0xE0_00689E50();
	virtual void vfn_0xE4_00689E50(); virtual void vfn_0xE8_00689E50(); virtual void vfn_0xEC_00689E50(); virtual void vfn_0xF0_00689E50();
	virtual void vfn_0xF4_00689E50(); virtual void vfn_0xF8_00689E50(); virtual void vfn_0xFC_00689E50(); virtual void vfn_0x100_00689E50();
	virtual void vfn_0x104_00689E50(); virtual void vfn_0x108_00689E50(); virtual void vfn_0x10C_00689E50(); virtual void vfn_0x110_00689E50();
	virtual void vfn_0x114_00689E50(); virtual void vfn_0x118_00689E50(); virtual void vfn_0x11C_00689E50(); virtual void vfn_0x120_00689E50();
	virtual void vfn_0x124_00689E50(); virtual void vfn_0x128_00689E50(); virtual void vfn_0x12C_00689E50(); virtual void vfn_0x130_00689E50();
	virtual void vfn_0x134_00689E50(); virtual void vfn_0x138_00689E50(); virtual void vfn_0x13C_00689E50(); virtual void vfn_0x140_00689E50();
	virtual void vfn_0x144_00689E50(); virtual void vfn_0x148_00689E50(); virtual void vfn_0x14C_00689E50(); virtual void vfn_0x150_00689E50();
	virtual void vfn_0x154_00689E50(); virtual void vfn_0x158_00689E50(); virtual void vfn_0x15C_00689E50(); virtual void vfn_0x160_00689E50();
	virtual void vfn_0x164_00689E50(); virtual void vfn_0x168_00689E50(); virtual void vfn_0x16C_00689E50(); virtual void vfn_0x170_00689E50();
	virtual void vfn_0x174_00689E50(); virtual void vfn_0x178_00689E50();
	virtual uint8_t *RefUint8();   // +0x17C
	virtual void vfn_0x180_00689E50();
	virtual int8_t *RefSint8();   // +0x184
	virtual void vfn_0x188_00689E50();
	virtual uint16_t *RefUint16();   // +0x18C
	virtual void vfn_0x190_00689E50();
	virtual int16_t *RefSint16();   // +0x194
	virtual void vfn_0x198_00689E50();
	virtual uint32_t *RefUint32();   // +0x19C
	virtual void vfn_0x1A0_00689E50();
	virtual int32_t *RefSint32();   // +0x1A4
	virtual void vfn_0x1A8_00689E50(); virtual void vfn_0x1AC_00689E50(); virtual void vfn_0x1B0_00689E50(); virtual void vfn_0x1B4_00689E50();
	virtual void vfn_0x1B8_00689E50();
	virtual float *RefFloat32();   // +0x1BC
};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00689E50(); virtual void vfn_0x10_00689E50();
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cGraphicsServicePtr_00689E50
{
public:
	cGraphicsServicePtr_00689E50() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc416025c, 0x73283c, (void **)&service);
	}
	~cGraphicsServicePtr_00689E50();   // 0x004495C0
	cIGZGraphicSystem *operator->() const { return service; }
private:
	cIGZGraphicSystem *service;
};

enum { kColumnCount = 16 };

class cSC16ColumnGridEntryView_00689E50 : public cGZWin
{
public:
	virtual bool Init();
	void AddBackgroundFill_00689E50();   // 0x00687960
	cIGZVariantArray_00689E50 *GetValue() { return reinterpret_cast<cIGZVariantArray_00689E50 *>(value); }
private:
	uint32_t unknownD8;                       // +0xD8
	uint8_t value[0x14];                      // +0xDC, a cRZVariant used only through its interface here
};

#pragma code_seg(".text$00689E50")
bool cSC16ColumnGridEntryView_00689E50::Init()
{
	if (IsInitialized())
		return true;

	SetFlag(0x800, false);
	SetFlag(0x10000, true);
	AddBackgroundFill_00689E50();

	cIGZVariantArray_00689E50 *values = GetValue();
	int32_t rowCount = values->GetCount() / kColumnCount;

	cRZAutoRefCount<cIGZWinGrid_00689E50> grid;
	if (GZCOM()->GetClassObject(0xdaa6b9bf, 0xdaa6b9be, grid.AsPPVoid()))
	{
		int32_t row, column;
		cIGZWin *gridWin = grid->AsIGZWin();
		gridWin->SetID(0xaa09aaf3);
		gridWin->SetArea(5, 5, GetW() - 5, GetH() - 0x17);

		cGraphicsServicePtr_00689E50 graphics;
		uint32_t black = graphics->ConvertRGBValueToNative(0, 0, 0);
		uint32_t white = graphics->ConvertRGBValueToNative(0xff, 0xff, 0xff);
		uint32_t gray = graphics->ConvertRGBValueToNative(0xe0, 0xe0, 0xe0);

		grid->SetOption(8);
		grid->SetOption(0x10);
		grid->SetOption(1);
		grid->SetDefaultFontColor(black, false);
		grid->SetDefaultFontColor(white, true);
		grid->SetGridColors(black, black);
		grid->SetBackgroundColor(gray);
		int32_t width = grid->GetDefaultRowHeight();
		grid->SetHeaderSizes(width, width);
		grid->SetColumnWidth(0, kColumnCount, width * 2);
		grid->SetSelectionRules(2, 1);

		for (row = 0; row < rowCount; row++)
			grid->SetRowHeading(row, cRZString().Sprintf("%d", row));
		for (column = 0; column < kColumnCount; column++)
			grid->SetColumnHeading(column, cRZString().Sprintf("%d", column));

		switch (values->GetType())
		{
		case 0x8002:   // uint8
		case 0x8004:   // uint16
		case 0x8006:   // uint32
		{
			std::vector<unsigned long> cells_00689E50(rowCount * kColumnCount);
			switch (values->GetType())
			{
			case 0x8002:
				std::copy(values->RefUint8(), values->RefUint8() + rowCount * kColumnCount, cells_00689E50.begin());
				break;
			case 0x8004:
				std::copy(values->RefUint16(), values->RefUint16() + rowCount * kColumnCount, cells_00689E50.begin());
				break;
			case 0x8006:
				std::copy(values->RefUint32(), values->RefUint32() + rowCount * kColumnCount, cells_00689E50.begin());
				break;
			}
			for (row = 0; row < rowCount; row++)
				for (column = 0; column < kColumnCount; column++)
					grid->SetCellTextValue(column, row, cRZString().Sprintf("%u", cells_00689E50[row * kColumnCount + column]).ToChar(), 0, true, true);
			break;
		}
		case 0x8003:   // sint8
		case 0x8005:   // sint16
		case 0x8007:   // sint32
		{
			std::vector<long> cells_00689E50(rowCount * kColumnCount);
			switch (values->GetType())
			{
			case 0x8003:
				std::copy(values->RefSint8(), values->RefSint8() + rowCount * kColumnCount, cells_00689E50.begin());
				break;
			case 0x8005:
				std::copy(values->RefSint16(), values->RefSint16() + rowCount * kColumnCount, cells_00689E50.begin());
				break;
			case 0x8007:
				std::copy(values->RefSint32(), values->RefSint32() + rowCount * kColumnCount, cells_00689E50.begin());
				break;
			}
			for (row = 0; row < rowCount; row++)
				for (column = 0; column < kColumnCount; column++)
					grid->SetCellTextValue(column, row, cRZString().Sprintf("%d", cells_00689E50[row * kColumnCount + column]).ToChar(), 0, true, true);
			break;
		}
		case 0x800a:   // float32
		{
			const float *cells_00689E50 = values->RefFloat32();
			for (row = 0; row < rowCount; row++)
				for (column = 0; column < kColumnCount; column++)
					grid->SetCellTextValue(column, row, cRZString().Sprintf("%.3g", cells_00689E50[row * kColumnCount + column]).ToChar(), 0, true, true);
			break;
		}
		}
		ChildAdd(gridWin);
	}
	return cGZWin::Init();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
