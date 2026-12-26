// cSC4WeatherSimulator_00729900::Init: sets up the weather cells (16 x 16 city cells each), their moisture maps and the
// random iterator over them, and registers for messages and the savegame.
#include <string>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
// codegen-only: novtable on both interfaces, because the constructors store only the
// cRZString vtable (no interface vtable store before it); plain form tested on each: 0.001, one more store.
class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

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
	virtual void Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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
	virtual void Sprintf(const char *format, ...);
protected:
	uint32_t refCount;
};


class cIGZMessageServer2_00729900 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00729900(); virtual void vfn_0x10_00729900();
	virtual void AddNotification(class cIGZMessageTarget2_00729900 *target, uint32_t message);   // +0x14
};
class cISC4SerializationManager_00729900 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00729900(); virtual void vfn_0x10_00729900(); virtual void vfn_0x14_00729900(); virtual void vfn_0x18_00729900();
	virtual void vfn_0x1c_00729900(); virtual void vfn_0x20_00729900(); virtual void vfn_0x24_00729900(); virtual void vfn_0x28_00729900();
	virtual void vfn_0x2c_00729900(); virtual void vfn_0x30_00729900(); virtual void vfn_0x34_00729900(); virtual void vfn_0x38_00729900();
	virtual void vfn_0x3c_00729900(); virtual void vfn_0x40_00729900(); virtual void vfn_0x44_00729900(); virtual void vfn_0x48_00729900();
	virtual void RegisterTarget(class cIGZMessageTarget2_00729900 *target, int event, const cRZString &name, int version);   // +0x4c
};
class cISC4City_00729900 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00729900(); virtual void vfn_0x10_00729900(); virtual void vfn_0x14_00729900(); virtual void vfn_0x18_00729900();
	virtual void vfn_0x1c_00729900(); virtual void vfn_0x20_00729900(); virtual void vfn_0x24_00729900(); virtual void vfn_0x28_00729900();
	virtual void vfn_0x2c_00729900(); virtual void vfn_0x30_00729900(); virtual void vfn_0x34_00729900(); virtual void vfn_0x38_00729900();
	virtual void vfn_0x3c_00729900(); virtual void vfn_0x40_00729900(); virtual void vfn_0x44_00729900(); virtual void vfn_0x48_00729900();
	virtual void vfn_0x4c_00729900(); virtual void vfn_0x50_00729900(); virtual void vfn_0x54_00729900(); virtual void vfn_0x58_00729900();
	virtual void vfn_0x5c_00729900(); virtual void vfn_0x60_00729900(); virtual void vfn_0x64_00729900(); virtual void vfn_0x68_00729900();
	virtual void vfn_0x6c_00729900(); virtual void vfn_0x70_00729900(); virtual void vfn_0x74_00729900(); virtual void vfn_0x78_00729900();
	virtual void vfn_0x7c_00729900(); virtual void vfn_0x80_00729900(); virtual void vfn_0x84_00729900(); virtual void vfn_0x88_00729900();
	virtual void vfn_0x8c_00729900(); virtual void vfn_0x90_00729900(); virtual void vfn_0x94_00729900(); virtual void vfn_0x98_00729900();
	virtual void vfn_0x9c_00729900(); virtual void vfn_0xa0_00729900(); virtual void vfn_0xa4_00729900(); virtual void vfn_0xa8_00729900();
	virtual void vfn_0xac_00729900(); virtual void vfn_0xb0_00729900(); virtual void vfn_0xb4_00729900(); virtual void vfn_0xb8_00729900();
	virtual void vfn_0xbc_00729900(); virtual void vfn_0xc0_00729900(); virtual void vfn_0xc4_00729900(); virtual void vfn_0xc8_00729900();
	virtual void vfn_0xcc_00729900(); virtual void vfn_0xd0_00729900(); virtual void vfn_0xd4_00729900(); virtual void vfn_0xd8_00729900();
	virtual void vfn_0xdc_00729900(); virtual void vfn_0xe0_00729900(); virtual void vfn_0xe4_00729900(); virtual void vfn_0xe8_00729900();
	virtual void vfn_0xec_00729900(); virtual void vfn_0xf0_00729900(); virtual void vfn_0xf4_00729900(); virtual void vfn_0xf8_00729900();
	virtual void vfn_0xfc_00729900(); virtual void vfn_0x100_00729900(); virtual void vfn_0x104_00729900(); virtual void vfn_0x108_00729900();
	virtual void vfn_0x10c_00729900(); virtual void vfn_0x110_00729900(); virtual void vfn_0x114_00729900(); virtual void vfn_0x118_00729900();
	virtual void vfn_0x11c_00729900(); virtual void vfn_0x120_00729900(); virtual void vfn_0x124_00729900(); virtual void vfn_0x128_00729900();
	virtual void vfn_0x12c_00729900(); virtual void vfn_0x130_00729900(); virtual void vfn_0x134_00729900(); virtual void vfn_0x138_00729900();
	virtual void vfn_0x13c_00729900(); virtual void vfn_0x140_00729900(); virtual void vfn_0x144_00729900(); virtual void vfn_0x148_00729900();
	virtual void vfn_0x14c_00729900(); virtual void vfn_0x150_00729900(); virtual void vfn_0x154_00729900(); virtual void vfn_0x158_00729900();
	virtual void vfn_0x15c_00729900(); virtual void vfn_0x160_00729900();
	virtual float GetSizeX();   // +0x164
	virtual float GetSizeZ();   // +0x168
	virtual float GetCellSizeX();   // +0x16c
	virtual float GetCellSizeZ();   // +0x170
};
class cISC4WeatherSimulator_00729900 : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0c
};
class cIGZSerializable_00729900 : public cIGZUnknown
{
};
class cIGZMessageTarget2_00729900 : public cIGZUnknown
{
};

// The game's vector takes the fill value of resize() by reference, the build's by value.
template <class T> class cGameVector_00729900 : public std::vector<T>
{
public:
	// (called for the first two maps, 0x00461120, and expanded for the other ones and for the rows)
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};

struct cCellRect_00729900
{
	cCellRect_00729900() {}
	cCellRect_00729900(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};
class cRandomCellIterator_00729900
{
public:
	void SetArea(const cCellRect_00729900 &area)   // the body of 0x0049C820
	{
		rect = area;
		if (rect.right < rect.left)
			rect.right = rect.left;
		if (rect.bottom < rect.top)
			rect.bottom = rect.top;
		isRectChanged = true;
	}
	void SetUseStep(bool useStep_)
	{
		if (useStep != useStep_)
		{
			useStep = useStep_;
			isRectChanged = true;
		}
	}
	void Reset(bool restart);   // 0x0049D1C0

private:
	uint8_t state;
	bool useStep;
	bool isRectChanged;
	cCellRect_00729900 rect;                      // +0x04
	int cellCount;
	std::vector<uint16_t> cells;         // +0x18
	int index, current, step;
};

extern cIGZMessageServer2_00729900 *gMessageServer_00729900;                 // 0x00B43CCC
extern cISC4City_00729900 *gCity_00729900;                                   // 0x00B43CEC
extern cIGZUnknown *gSharedPart_00729900;                           // 0x00B43CF4
extern cISC4SerializationManager_00729900 *gSerializationManager_00729900;   // 0x00B43D5C

class cSC4WeatherSimulator_00729900 : public cISC4WeatherSimulator_00729900, public cIGZSerializable_00729900, public cIGZMessageTarget2_00729900
{
public:
	virtual bool Init();

private:
	void ReadTuningParameters_00729900();         // 0x00725AF0
	void GenerateMoistureVariation_00729900();    // 0x00726400

	uint32_t field_0x0c;
	bool isInitialized;                  // +0x10
	char pad_0x11[7];
	bool isLoaded;                       // +0x18
	cISC4City_00729900 *city;                     // +0x1c
	cISC4SerializationManager_00729900 *serializationManager;   // +0x20
	uint32_t field_0x24;
	cIGZUnknown *field_0x28;
	int columnCount, rowCount;           // +0x2c
	float columnSize, rowSize;           // +0x34, in metres
	float inverseColumnSize, inverseRowSize;
	float citySizeX, citySizeZ;          // +0x44
	int cellsPerColumn, cellsPerRow;     // +0x4c
	int updatesPerCycle;                 // +0x54
	char pad_0x58[0x64 - 0x58];
	int field_0x64;
	char pad_0x68[0x70 - 0x68];
	int field_0x70;
	cGameVector_00729900<cGameVector_00729900<uint8_t> > moisture;         // +0x74
	cGameVector_00729900<std::vector<bool> > isUpdated;           // +0x80
	char pad_0x8c[0x98 - 0x8c];
	cRandomCellIterator_00729900 cellIterator;    // +0x98
	int cellsPerUpdate;                  // +0xc8
	char pad_0xcc[0xdc - 0xcc];
	cGameVector_00729900<cGameVector_00729900<uint8_t> > field_0xdc;
	cGameVector_00729900<cGameVector_00729900<uint8_t> > field_0xe8;
	int field_0xf4, field_0xf8;
};

#pragma code_seg(".text$00729900")
bool cSC4WeatherSimulator_00729900::Init()
{
	if (!isInitialized)
	{
		ReadTuningParameters_00729900();
		if (gMessageServer_00729900)
			gMessageServer_00729900->AddNotification(this, 0x26d31ec1);
		if (!city)
		{
			city = gCity_00729900;
			city->AddRef();
		}
		if (!isLoaded)
		{
			citySizeX = city->GetSizeX();
			citySizeZ = city->GetSizeZ();
			columnCount = (int)(citySizeX * 0.0625f);
			rowCount = (int)(citySizeZ * 0.0625f);
			columnSize = 16.0f;
			rowSize = 16.0f;
			inverseColumnSize = 0.0625f;
			inverseRowSize = 0.0625f;
			cellsPerColumn = (int)(columnSize / city->GetCellSizeX());
			cellsPerRow = (int)(rowSize / city->GetCellSizeZ());
			cellsPerUpdate = (rowCount * columnCount) / 8;
			moisture.resize(columnCount, cGameVector_00729900<uint8_t>());
			for (int x = 0, count = moisture.size(); x < count; x++)
				moisture[x].resize(rowCount, 0x7f);
			field_0xdc.resize(columnCount, cGameVector_00729900<uint8_t>());
			for (int x = 0, count = field_0xdc.size(); x < count; x++)
				field_0xdc[x].resize(rowCount, 0x40);
			isUpdated.resize(columnCount, std::vector<bool>());
			for (int x = 0, count = isUpdated.size(); x < count; x++)
				isUpdated[x].resize(rowCount, false);
			field_0xe8.resize(columnCount, cGameVector_00729900<uint8_t>());
			for (int x = 0, count = field_0xe8.size(); x < count; x++)
				field_0xe8[x].resize(rowCount, 0);
			GenerateMoistureVariation_00729900();
		}
		if (!field_0x28)
		{
			field_0x28 = gSharedPart_00729900;
			field_0x28->AddRef();
		}
		if (!serializationManager)
		{
			serializationManager = gSerializationManager_00729900;
			serializationManager->AddRef();
			cRZString name("cSC4WeatherSimulator");
			serializationManager->RegisterTarget(this, 6, name, 2);
			serializationManager->RegisterTarget(this, 5, name, 2);
			serializationManager->RegisterTarget(this, 4, name, 2);
		}
		cellIterator.SetArea(cCellRect_00729900(0, 0, columnCount - 1, rowCount - 1));
		cellIterator.SetUseStep(true);
		cellIterator.Reset(true);
		cellsPerUpdate = (rowCount * columnCount) / updatesPerCycle;
		isInitialized = true;
		field_0xf4 = field_0xf8;
		field_0x70 = field_0x64;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
