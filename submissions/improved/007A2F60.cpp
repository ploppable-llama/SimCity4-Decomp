#include <math.h>
#include <vector>
#include <list>
#include <map>
#include "gzcom.h"

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	operator T *() const { return p; }
	T *operator->() const { return p; }
	void **AsPPVoid()   // 0x004F20A0
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *p;
};
struct cGZRect
{
	int left, top, right, bottom;
	cGZRect() {}
	cGZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cGZBufferColorType
{
	int type;
	int bitsPerPixel;
	cGZBufferColorType(int colorType, int bits) : type(colorType), bitsPerPixel(bits) {}
	cGZBufferColorType(const cGZBufferColorType &other) : type(other.type), bitsPerPixel(other.bitsPerPixel) {}
};
struct cCell
{
	int row, column;
	cCell(int r, int c) : row(r), column(c) {}
	cCell(const cCell &other) : row(other.row), column(other.column) {}
};

// the resize of the game takes the fill value by reference (0x00462130 gets the address of a zero)
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};

// the simulator's cell maps: rows of columns
template <class T> class cSC4SimGrid : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual bool Init();   // 0x0c
	virtual bool Shutdown();   // 0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetCellShift(int shift);   // 0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetRowCount();   // 0x30
	virtual int GetColumnCount();   // 0x34
	virtual float GetCellSizeX();   // 0x38
	virtual float GetCellSizeZ();   // 0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual cGameVector<cGameVector<T> > *GetDataForWrite();   // 0x60
	virtual cGameVector<cGameVector<T> > *GetData();   // 0x64
	virtual void vfn_0x68();
	virtual void Fill(T value);   // 0x6c
	cSC4SimGrid(uint32_t classID);
private:
	char pad_0x04[0x40];   // the object has 0x44 bytes
};
typedef cSC4SimGrid<uint8_t> cUint8Map;
typedef cGameVector<cGameVector<uint8_t> > tUint8Grid;
typedef cSC4SimGrid<signed char> cSint8Map;
typedef cGameVector<cGameVector<signed char> > tSint8Grid;
typedef cSC4SimGrid<uint16_t> cUint16Map;
typedef cGameVector<cGameVector<uint16_t> > tUint16Grid;
typedef cSC4SimGrid<int16_t> cSint16Map;
typedef cGameVector<cGameVector<int16_t> > tSint16Grid;
typedef cSC4SimGrid<float> cFloatMap;
typedef cGameVector<cGameVector<float> > tFloatGrid;

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cGZBufferColorType colorType);   // 0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual bool Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cGZBufferColorType GetColorType();   // 0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void Fill(uint32_t color, int flags);   // 0x48
};
class cIGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **ppv);   // 0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void GetArea(cGZRect &area);   // 0xbc
};
class cGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *GetParentWin();   // 0x2c
	char pad_0x04[0x130];
};
class cViewColorSink : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetBuffer(cIGZBuffer *buffer);   // 0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void Refresh();   // 0x24
};
class cIGZFrameWork
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void *ppv);   // 0x0c
};
cIGZFrameWork *RZGetFrameWork();   // 0x0090DDF1
struct cCamera { char pad_0x00[0x10c]; int offset; };
class SC4MarkedCellView;
class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual cCamera *GetCameraControl();   // 0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void AddViewObject(SC4MarkedCellView *view, int layer, int order);   // 0x80
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float CellWidth();   // 0x18
	virtual int CellCountX();   // 0x1c
	virtual int CellCountZ();   // 0x20
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual float SizeX();   // 0x164
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int CellCountX();   // 0x174
	virtual int CellCountZ();   // 0x178
};
class cISC4LandValueSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual cUint8Map *GetTotalLandValueMap();   // 0x20
};
class cISC4PlumbingSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cUint8Map *GetWateredGrid();   // 0x1c
};
class cISC4WeatherSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void GetMoistureValueMapPtr(tUint8Grid **grid);   // 0x48
};
class cISC4FlammabilitySimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cUint8Map *GetFlammabilityGrid();   // 0x14
};
class cISC4PoliceSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cUint8Map *GetPolicePowerGrid();   // 0x14
};
class cISC4FireProtectionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cUint8Map *GetFireProtectionGrid();   // 0x14
};
class cISC4AuraSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual cSint8Map *GetAuraGrid();   // 0x30
	virtual void vfn_0x34();
	virtual cSint16Map *GetParkMap();   // 0x38
};
class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cUint8Map *GetPoweredGrid();   // 0x8c
};
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetAverageEQGrid(cFloatMap **map, int *first, int *second);   // 0x54
	virtual void GetAverageHQGrid(cFloatMap **map, int *first, int *second);   // 0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual cUint8Map *GetAverageAgeMap();   // 0xa4
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSint16Map *GetPollutionGrid(int kind);   // 0x14
};
struct cMapLabel { int x, z; int pad_0x08[2]; char text[12]; };   // TODO(layout): 28 bytes, the text is passed by address
class cISC4CrimeSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cUint8Map *GetCrimeGrid();   // 0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void GetCrimeIncidentArray(std::vector<cMapLabel> &labels);   // 0x2c
};
class cFontManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void DrawText(const char *text, int style, void **ppBuffer, uint32_t colorType);   // 0x30
};
struct cSC4CompressedRoute { std::vector<uint8_t> data; };
struct cTrafficRoute
{
	char pad_0x00[0x0c];
	uint16_t outboundMorning, inboundMorning;   // 0x0c
	uint16_t outboundEvening, inboundEvening;   // 0x10
	int pad_0x14[2];
	cSC4CompressedRoute outbound;               // 0x1c
	cSC4CompressedRoute inbound;                // 0x28
};
struct cRouteCell                                  // 10 bytes
{
	short x, z;
	uint8_t inFlags, outFlags, isStep, entryEdge, exitEdge, field_0x09;
};
class cSC4CompressedRouteReader
{
public:
	void SetRoute(const cSC4CompressedRoute *route);   // 0x006D64B0
	bool GetNext(cRouteCell *cell);                    // 0x006D6510
private:
	const cSC4CompressedRoute *route;
	const uint8_t *next;
	uint8_t stepsLeft, stepIndex, stepBits;
	bool done;
	cRouteCell cell;   // 0x0c
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual cUint8Map *GetCongestionMap();   // 0x28
	virtual void vfn_0x2c();
	virtual const uint16_t *GetTrafficEdgeDensity(int row, int column, uint8_t travelType, bool evening);   // 0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual bool IsRoadDamaged(int row, int column);   // 0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual float GetCapacity(int networkType, int row, int column);   // 0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void GetFerryRoutesInUse(std::list<cTrafficRoute> &routes);   // 0x7c
};
struct GrowthItem { int row, column; int16_t value; };
class cISC4GrowthDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool GrowthAndDeclineListsAreValid();   // 0x28
	virtual std::vector<GrowthItem> *GetGrowthList();   // 0x2c
	virtual void vfn_0x30();
	virtual cSint16Map *GetDesirabilityMap();   // 0x34
	virtual cUint16Map *GetCapacityMap();   // 0x38
};
class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cISC4GrowthDeveloper *GetDeveloper(uint32_t id);   // 0x80
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetBoundingCityCells(cGZRect &rect);   // 0x2c
};
class cMapListener
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void OnUpdated();   // 0x14
};
struct cHighlight { int pad_0x00; float radius, x, y, z; };
typedef std::map<cISC4Occupant *, cHighlight> tHighlights;
// SetCells and AddCells are inline in the class, as the game's cached end of the cell list in Update shows:
// the list does not escape through them.
class SC4MarkedCellView
{
public:
	void SetCells(const std::vector<cCell> &source)           // 0x004BC4A0
	{
		cells.clear();
		AddCells(source);
	}
	void AddCells(const std::vector<cCell> &source)           // 0x004BC3B0
	{
		for (std::vector<cCell>::const_iterator it = source.begin(); it != source.end(); ++it)
			cells.push_back(cCell(it->row, it->column));
	}
	void SetColors(const std::vector<uint32_t> &source);      // 0x007DCCF0
	void SetCellSize(float x, float z);                       // 0x007DC1D0
private:
	char pad_0x00[0x10];
	std::vector<cCell> cells;                                 // 0x10
	char pad_0x1c[0x14];
	std::vector<uint32_t> colors;                             // 0x30
};
extern cISC43DRender *g3DRender;   // 0x00B43DD0
extern cISTETerrain *gTerrain;   // 0x00B43CF4
extern cISC4City *gCity;   // 0x00B43CEC
extern cISC4LandValueSimulator *gLandValueSim;   // 0x00B43D88
extern cISC4PlumbingSimulator *gPlumbingSimulator;   // 0x00B43D94
extern cISC4WeatherSimulator *gWeatherSimulator;   // 0x00B43DAC
extern cISC4FlammabilitySimulator *gFlammabilitySimulator;   // 0x00B43D7C
extern cISC4PoliceSimulator *gPoliceSimulator;   // 0x00B43D98
extern cISC4FireProtectionSimulator *gFireProtectionSimulator;   // 0x00B43D78
extern cISC4AuraSimulator *gAuraSimulator;   // 0x00B43D60
extern cISC4PowerSimulator *gPowerSim;   // 0x00B43DA0
extern cISC4ResidentialSimulator *gResidentialSim;   // 0x00B43DA4
extern cISC4PollutionSimulator *gPollutionSim;   // 0x00B43D9C
extern cISC4TrafficSimulator *gTrafficSim;   // 0x00B43DA8
extern cISC4CrimeSimulator *gCrimeSim;   // 0x00B43D70
extern cFontManager *gFontManager;   // 0x00B43CD0
extern cISC4BuildingDevelopmentSimulator *gBuildingDevelopmentSimulator;   // 0x00B43D68
void CopyWithOffset(cIGZBuffer *target, cIGZBuffer *source, int x, int z, int offset);             // 0x0079E600
void DrawCircle(cIGZBuffer *target, float x, float z, float radius, uint32_t color);               // 0x0079E130
void DrawOutline(cIGZBuffer *target, const cGZRect *rect, uint32_t color);                         // 0x0079E0C0
uint32_t GetTickTime();                                                                            // 0x00932A45

// codegen-only: __forceinline, the original has all ten copies in place (plain inline leaves calls, rel 0.208)
__forceinline int16_t ClampToSint16(int value)
{
	if (value < -32768)
		return -32768;
	if (value > 32767)
		return 32767;
	return value;
}

// the share of a cell's traffic that moves along each axis: the marking loop of Update keeps both ratios in one object
// (0x007A4021: the volume as a float in memory, two divisions by it, x stored as a double)
struct cFlowDirection
{
	float x, z;
	cFlowDirection(float flowX, float flowZ) : x(flowX), z(flowZ) {}
};

// net traffic of one cell along both axes (inferred: with two plain ints the route loops of Update get other registers)
struct cNetFlow
{
	int x, z;
	cNetFlow(int flowX, int flowZ) : x(flowX), z(flowZ) {}
};

class cSC4WinMapView
{
public:
	void Update();
private:
	void DisplayGrid(tUint8Grid *grid, cIGZBuffer *buffer, float cellSizeX, float cellSizeZ);    // 0x007A2380
	void DisplayGrid(tSint8Grid *grid, cIGZBuffer *buffer, float cellSizeX, float cellSizeZ);    // 0x007A2740
	void DisplayGrid(tUint16Grid *grid, cIGZBuffer *buffer, float cellSizeX, float cellSizeZ);   // 0x007A2AE0
	void DisplayGrid(tSint16Grid *grid, cIGZBuffer *buffer, float cellSizeX, float cellSizeZ);   // 0x007A2C70
	void DisplayGrid(tFloatGrid *grid, cIGZBuffer *buffer, float cellSizeX, float cellSizeZ);    // 0x007A2E00
	void DrawLegend(cIGZBuffer *buffer);     // 0x0079F4D0
	void UpdateOccupancyMap(cISC4GrowthDeveloper *developer);   // 0x007A2080

	int pad_0x00[2];                    // TODO(layout): members not used here
	cGZWin mWindow;                     // 0x008
	SC4MarkedCellView *mMarkedCellView;   // 0x13c
	bool mbMarkCells;                   // 0x140
	bool mbMarkedCellViewShown;         // 0x141
	bool mbActive;                      // 0x142
	int mMode;                          // 0x144
	int mDemandView;                    // 0x148
	uint32_t mColors[512];              // 0x14c
	bool mbQuantize;                    // 0x94c
	int pad_0x950;
	uint32_t mMaximumVolume;            // 0x954
	int pad_0x958[4];
	tHighlights mHighlights;            // 0x968
	int pad_0x974[9];
	uint32_t mOutlineColor;             // 0x998
	uint32_t mCircleColor;              // 0x99c
	int pad_0x9a0;
	int mTrafficView;                   // 0x9a4
	int pad_0x9a8;
	uint8_t mTimeOfDay;                 // 0x9ac
	uint8_t mTravelTypes[8];            // 0x9ad
	uint8_t mTravelTypeCount;           // 0x9b5
	cSint16Map *mDemandMap;             // 0x9b8
	int pad_0x9bc[5];
	cMapListener *mListener;            // 0x9d0
	int pad_0x9d4;
	bool pad_0x9d8;
	bool mbUpdatePending;               // 0x9d9
	uint32_t mUpdateTime;               // 0x9dc
	bool mbShowSources;                 // 0x9e0
};

#pragma code_seg(".text$007A2F60")
// Draws the data map of the current mode into a new buffer and gives it to the child window.
void cSC4WinMapView::Update()
{
	if (!mbActive)
		return;
	mbUpdatePending = false;
	if (mbMarkCells && mMarkedCellView && !mbMarkedCellViewShown)
	{
		g3DRender->AddViewObject(mMarkedCellView, 5, 1000);
		mbMarkedCellViewShown = true;
	}
	cRZAutoRefCount<cViewColorSink> colorSink;
	if (mWindow.GetParentWin()->GetChildAsRecursive(0x4203, 0xca318385, colorSink.AsPPVoid()))
	{
		cGZRect area;
		colorSink->AsIGZWin()->GetArea(area);
		const int width = area.right - area.left;
		const int height = area.bottom - area.top;
		if (mMode)
		{
			cIGZBuffer *buffer = 0;
			RZGetFrameWork()->GetClassObject(0xc470d325, 0x20732180, &buffer);
			buffer->Init(width, height, cGZBufferColorType(9, 32));
			buffer->Fill(0, 0);
			switch (mMode)
			{
			case 0:
				break;
			case 2:
			{
				cUint8Map *map = gLandValueSim->GetTotalLandValueMap();
				tUint8Grid *grid = map->GetData();
				DisplayGrid(grid, buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 10:
			{
				cUint8Map *map = gPlumbingSimulator->GetWateredGrid();
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 0x1d:
			{
				cISTETerrain *terrain = gTerrain;
				tUint8Grid *grid;
				gWeatherSimulator->GetMoistureValueMapPtr(&grid);
				const int rowCount = grid->size();
				const int columnCount = (*grid)[0].size();
				const int cellSizeX = (int)(terrain->CellCountX() * terrain->CellWidth() / rowCount);
				const int cellSizeZ = (int)(terrain->CellCountZ() * terrain->CellWidth() / columnCount);
				DisplayGrid(grid, buffer, (float)cellSizeX, (float)cellSizeZ);
				break;
			}
			case 6:
			{
				cUint8Map *map = gFlammabilitySimulator->GetFlammabilityGrid();
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 1:
			{
				cSint8Map *map = gAuraSimulator->GetAuraGrid();
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 7:
			{
				cUint8Map *map = gPowerSim->GetPoweredGrid();
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 0x1b:
			case 0x1c:
			{
				cFloatMap *map;
				int first, second;
				if (mMode == 0x1b)
					gResidentialSim->GetAverageEQGrid(&map, &first, &second);
				else
					gResidentialSim->GetAverageHQGrid(&map, &first, &second);
				DisplayGrid(map->GetDataForWrite(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				map->Release();
				break;
			}
			case 12:
			{
				cSint16Map *map = gAuraSimulator->GetParkMap();
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 8:
			{
				cSint16Map *map = gPollutionSim->GetPollutionGrid(0);
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 0x18:
			{
				cSint16Map *map = gPollutionSim->GetPollutionGrid(1);
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 0x19:
			{
				cSint16Map *map = gPollutionSim->GetPollutionGrid(2);
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 0x1a:
			{
				cSint16Map *map = gPollutionSim->GetPollutionGrid(3);
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 9:
			{
				cISC4TrafficSimulator *traffic = gTrafficSim;
				cUint8Map *map = traffic->GetCongestionMap();
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				DrawLegend(buffer);
				if (mbMarkedCellViewShown)
				{
					std::vector<cCell> cells;
					std::vector<uint32_t> colors;
					const int rowCount = map->GetRowCount();
					const int columnCount = map->GetColumnCount();
					tUint8Grid *grid = map->GetData();
					for (int row = 0; row < rowCount; ++row)
					{
						for (int column = 0; column < columnCount; ++column)
						{
							if (traffic->IsRoadDamaged(row, column))
							{
								cells.push_back(cCell(row, column));
								colors.push_back(0);
							}
							else
							{
								const int level = (*grid)[row][column];
								if (level)
								{
									cells.push_back(cCell(row, column));
									colors.push_back(mColors[level]);
								}
							}
						}
					}
					mMarkedCellView->SetCells(cells);
					mMarkedCellView->SetColors(colors);
					mMarkedCellView->SetCellSize(map->GetCellSizeX(), map->GetCellSizeZ());
				}
				break;
			}
			case 0x4c:
			{
				cISC4TrafficSimulator *traffic = gTrafficSim;
				cUint16Map *volumeMap = new cUint16Map(0x49b9e604);
				volumeMap->AddRef();
				volumeMap->Init();
				volumeMap->SetCellShift(1);
				volumeMap->Fill(0);
				cSint16Map *flowXMap = new cSint16Map(0x49b9e605);
				flowXMap->AddRef();
				flowXMap->Init();
				flowXMap->SetCellShift(1);
				flowXMap->Fill(0);
				cSint16Map *flowZMap = new cSint16Map(0x49b9e605);
				flowZMap->AddRef();
				flowZMap->Init();
				flowZMap->SetCellShift(1);
				flowZMap->Fill(0);
				const int rowCount = volumeMap->GetRowCount();
				const int columnCount = volumeMap->GetColumnCount();
				const uint16_t minimumVolume = (uint16_t)((mMaximumVolume + 0x17f) >> 8);
				const uint16_t maximumVolume = (uint16_t)(mMaximumVolume * 0xff >> 8);
				const bool evening = mTimeOfDay == 1;
				tUint16Grid &volumes = *volumeMap->GetDataForWrite();
				tSint16Grid &flowsX = *flowXMap->GetDataForWrite();
				tSint16Grid &flowsZ = *flowZMap->GetDataForWrite();
				// used by this function only: its value is kept in a register over the loops that store to the maps
				static uint32_t phase = 0;   // 0x00B4E1A8, of the moving marks
				if (++phase > 15)
					phase = 0;
				if (mTrafficView == 0x54)
				{
					std::list<cTrafficRoute> routes;
					traffic->GetFerryRoutesInUse(routes);
					const std::list<cTrafficRoute>::iterator end = routes.end();
					for (std::list<cTrafficRoute>::iterator it = routes.begin(); it != end; ++it)
					{
						cSC4CompressedRouteReader reader;
						cRouteCell cell;
						reader.SetRoute(&it->outbound);
						while (reader.GetNext(&cell))
						{
							const int count = evening ? it->outboundEvening : it->outboundMorning;
							volumes[cell.x][cell.z] += count;
							const int flowX = flowsX[cell.x][cell.z];
							const int flowZ = flowsZ[cell.x][cell.z];
							switch (cell.exitEdge)
							{
							case 0: flowsX[cell.x][cell.z] = ClampToSint16(flowX - count); break;
							case 1: flowsZ[cell.x][cell.z] = ClampToSint16(flowZ - count); break;
							case 2: flowsX[cell.x][cell.z] = ClampToSint16(flowX + count); break;
							case 3: flowsZ[cell.x][cell.z] = ClampToSint16(flowZ + count); break;
							}
						}
						reader.SetRoute(&it->inbound);
						while (reader.GetNext(&cell))
						{
							const int count = evening ? it->inboundEvening : it->inboundMorning;
							volumes[cell.x][cell.z] += count;
							const int flowX = flowsX[cell.x][cell.z];
							const int flowZ = flowsZ[cell.x][cell.z];
							switch (cell.exitEdge)
							{
							case 0: flowsX[cell.x][cell.z] = ClampToSint16(flowX - count); break;
							case 1: flowsZ[cell.x][cell.z] = ClampToSint16(flowZ - count); break;
							case 2: flowsX[cell.x][cell.z] = ClampToSint16(flowX + count); break;
							case 3: flowsZ[cell.x][cell.z] = ClampToSint16(flowZ + count); break;
							}
						}
					}
				}
				else
				{
					int networkTypes[8];
					for (int i = 0; i < mTravelTypeCount; ++i)
					{
						int networkType = 1;
						switch (mTravelTypes[i])
						{
						case 0: networkType = 0; break;
						case 1: case 2: case 4: networkType = 1; break;
						case 3: case 5: networkType = 2; break;
						case 6: networkType = 3; break;
						case 7: networkType = 4; break;
						case 8: networkType = 5; break;
						}
						networkTypes[i] = networkType;
					}
					for (int row = 0; row < rowCount; ++row)
					{
						for (int column = 0; column < columnCount; ++column)
						{
							int flowX = 0;
							int flowZ = 0;
							int volume = 0;
							for (int i = 0; i < mTravelTypeCount; ++i)
							{
								if (traffic->GetCapacity(networkTypes[i], row, column) > 0.0)
								{
									if (volume == 0)
										volume = minimumVolume;
									const uint16_t *flow = traffic->GetTrafficEdgeDensity(row, column, mTravelTypes[i], evening);
									volume += flow[16];
									// flow[4 * a + b] is what goes from edge a to edge b. In a long integer sum cl puts named locals in the reverse of the order in
									// which they are declared, whatever the order of the terms in the source; this order gives the terms of the original.
									const int f14 = flow[14], f6 = flow[6], f11 = flow[11], f1 = flow[1], f12 = flow[12], f3 = flow[3], f9 = flow[9], f2 = flow[2], f4 = flow[4];
									const int net0 = (f1 + f2 + f3) - (f12 + flow[8] + f4), net1 = (f6 + f4 + flow[7]) - (f1 + flow[13] + f9);
									const int net2 = (f9 + flow[8] + f11) - (f6 + f2 + f14), net3 = (flow[13] + f12 + f14) - (flow[7] + f3 + f11);
									const cNetFlow net(net0 - net2, net1 - net3);
									flowX += net.x;
									flowZ += net.z;
								}
							}
							if (volume > maximumVolume)
								volume = maximumVolume;
							volumes[row][column] = volume;
							flowsX[row][column] = ClampToSint16(flowX);
							flowsZ[row][column] = ClampToSint16(flowZ);
						}
					}
				}
				DrawLegend(buffer);
				if (mbMarkedCellViewShown)
				{
					std::vector<cCell> cells;
					std::vector<uint32_t> colors;
					tUint16Grid &shown = *volumeMap->GetDataForWrite();
					for (int row = 0; row < rowCount; ++row)
					{
						for (int column = 0; column < columnCount; ++column)
						{
							if (traffic->IsRoadDamaged(row, column))
							{
								cells.push_back(cCell(row, column));
								colors.push_back(0);
							}
							else
							{
								const uint16_t volume = shown[row][column];
								if (volume)
								{
									const uint16_t level = (uint16_t)(int)(volume * 255.0 / mMaximumVolume);
									cells.push_back(cCell(row, column));
									colors.push_back(mColors[level]);
								}
							}
						}
					}
					mMarkedCellView->SetCells(cells);
					mMarkedCellView->SetColors(colors);
					mMarkedCellView->SetCellSize(volumeMap->GetCellSizeX(), volumeMap->GetCellSizeZ());
				}
				mColors[511] = 0xffffffff;
				mColors[255] = 0xcfffffff;
				for (int row = 0; row < rowCount; ++row)
				{
					for (int column = 0; column < columnCount; ++column)
					{
						uint32_t volume = volumes[row][column];
						if (volume > 10)
						{
							const cFlowDirection direction(flowsX[row][column] / (float)volume,
								flowsZ[row][column] / (float)volume);
							const double x = direction.x;
							const double z = direction.z;
							const float absX = fabs(x);
							const float absZ = fabs(z);
							if (absX > absZ)
							{
								if (x > 0.9)
								{
									if ((row & 15) == phase)
										volume = mMaximumVolume;
								}
								else if (x < -0.9)
								{
									if ((~row & 15) == phase)
										volume = mMaximumVolume;
								}
							}
							else if (z > 0.9)
							{
								if ((column & 15) == phase)
									volume = mMaximumVolume;
							}
							else if (z < -0.9)
							{
								if ((~column & 15) == phase)
									volume = mMaximumVolume;
							}
						}
						volumes[row][column] = volume;
					}
				}
				const bool shownBefore = mbMarkedCellViewShown;
				mbMarkedCellViewShown = false;
				DisplayGrid(volumeMap->GetDataForWrite(), buffer, volumeMap->GetCellSizeX(), volumeMap->GetCellSizeZ());
				mbMarkedCellViewShown = shownBefore;
				flowZMap->Shutdown();
				flowZMap->Release();
				flowXMap->Shutdown();
				flowXMap->Release();
				volumeMap->Shutdown();
				volumeMap->Release();
				break;
			}
			case 4:
			{
				cISC4CrimeSimulator *crime = gCrimeSim;
				cUint8Map *map = crime->GetCrimeGrid();
				tUint8Grid *grid = map->GetData();
				DisplayGrid(grid, buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				std::vector<cMapLabel> labels;
				crime->GetCrimeIncidentArray(labels);
				const float scale = (float)width / gCity->CellCountX();
				cFontManager *fonts = gFontManager;
				const uint32_t colorType = buffer->GetColorType().type;
				const int count = labels.size();
				for (int i = 0; i < count; ++i)
				{
					const cMapLabel &label = labels[i];
					cRZAutoRefCount<cIGZBuffer> text;
					fonts->DrawText(label.text, 1, text.AsPPVoid(), colorType);
					CopyWithOffset(buffer, text.p, (int)(label.x * scale), (int)(label.z * scale), -g3DRender->GetCameraControl()->offset);
				}
				break;
			}
			case 3:
			case 5:
			case 11:
			{
				cUint8Map *map;
				if (mMode == 3)
					map = gPoliceSimulator->GetPolicePowerGrid();
				else if (mMode == 4)
					map = gCrimeSim->GetCrimeGrid();
				else if (mMode == 5)
					map = gFireProtectionSimulator->GetFireProtectionGrid();
				else
					break;
				tUint8Grid *grid = map->GetData();
				DisplayGrid(grid, buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			case 0x1e:
			{
				cUint8Map *map = gResidentialSim->GetAverageAgeMap();
				DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
				break;
			}
			default:
			{
				if (!gBuildingDevelopmentSimulator)
					return;
				uint32_t developerType;
				switch (mMode)
				{
				case 0x40: developerType = 0x1010; break;
				case 0x41: developerType = 0x1020; break;
				case 0x42: developerType = 0x1030; break;
				case 0x43: developerType = 0x3110; break;
				case 0x44: developerType = 0x3120; break;
				case 0x45: developerType = 0x3130; break;
				case 0x46: developerType = 0x3320; break;
				case 0x47: developerType = 0x3330; break;
				case 0x48: developerType = 0x4100; break;
				case 0x49: developerType = 0x4200; break;
				case 0x4a: developerType = 0x4300; break;
				case 0x4b: developerType = 0x4400; break;
				default: return;
				}
				cISC4GrowthDeveloper *developer = gBuildingDevelopmentSimulator->GetDeveloper(developerType);
				if (!developer)
					return;
				const int kind = mbShowSources ? 6 : mDemandView;
				switch (kind)
				{
				case 5:
				{
					UpdateOccupancyMap(developer);
					// codegen-only: the reference; with a plain pointer the binary's store of the map (0x007A4442) is missing
					cSint16Map *const &map = mDemandMap;
					DisplayGrid(map->GetDataForWrite(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
					break;
				}
				case 3:
				case 4:
				{
					cSint16Map *map = developer->GetDesirabilityMap();
					DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
					break;
				}
				case 2:
				{
					cUint16Map *map = developer->GetCapacityMap();
					DisplayGrid(map->GetData(), buffer, map->GetCellSizeX(), map->GetCellSizeZ());
					break;
				}
				case 6:
				{
					const bool quantizeBefore = mbQuantize;
					mbQuantize = false;
					tSint16Grid grid;
					const int rowCount = developer->GetDesirabilityMap()->GetRowCount();
					const int columnCount = developer->GetDesirabilityMap()->GetColumnCount();
					grid.resize(rowCount);
					cGameVector<int16_t> *const rows = &grid[0];
					for (int row = 0; row < rowCount; ++row)
						rows[row].resize(columnCount, 0);
					if (developer->GrowthAndDeclineListsAreValid())
					{
						const std::vector<GrowthItem> &growthList = *developer->GetGrowthList();
						for (std::vector<GrowthItem>::const_iterator it = growthList.begin(); it != growthList.end(); ++it)
							grid[it->row][it->column] = it->value * 12;
						DisplayGrid(&grid, buffer, developer->GetDesirabilityMap()->GetCellSizeX(), developer->GetDesirabilityMap()->GetCellSizeZ());
					}
					mbQuantize = quantizeBefore;
					break;
				}
				}
				break;
			}
			}
			if (mOutlineColor)
			{
				if (buffer->Lock(0x8040))
				{
					cISC4City *city = gCity;
					tHighlights::iterator end = mHighlights.end();
					tHighlights::iterator it = mHighlights.begin();
					const int columns = city->CellCountX();
					const int rows = city->CellCountZ();
					for (; it != end; ++it)
					{
						if (it->first)
						{
							cGZRect rect;
							it->first->GetBoundingCityCells(rect);
							rect.left = rect.left * width / columns;
							rect.top = rect.top * height / rows;
							rect.right = (rect.right + 1) * width / columns;
							rect.bottom = (rect.bottom + 1) * height / rows;
							cGZRect outline(rect.left, rect.top, rect.right + 1, rect.bottom + 1);
							DrawOutline(buffer, &outline, mOutlineColor);
						}
					}
					buffer->Unlock(0x8040);
				}
			}
			if (mCircleColor)
			{
				tHighlights::iterator end = mHighlights.end();
				tHighlights::iterator it = mHighlights.begin();
				cISC4City *city = gCity;
				const float scale = (float)width / city->SizeX();
				for (; it != end; ++it)
				{
					if (it->second.radius > 0.0f)
						DrawCircle(buffer, it->second.x * scale, it->second.z * scale, it->second.radius * scale, mCircleColor);
				}
			}
			colorSink->SetBuffer(buffer);
			if (mMode == 0x4c)
				colorSink->Refresh();
			buffer->Release();
		}
		else
			colorSink->SetBuffer(0);
		if (mListener)
			mListener->OnUpdated();
	}
	mUpdateTime = GetTickTime();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007A2F60
