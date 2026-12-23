//@@block 004CBC70
// cSC4ViewInputControlQuery, slot 20 (+0x50): finds the occupant under the mouse, moves the highlight to it
// and starts the timer of the query tool tip.
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(fabs)

extern float gUnsetComponent_00B21858;      // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B21858), y(gUnsetComponent_00B21858), z(gUnsetComponent_00B21858) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	// codegen-only: __forceinline, as a plain inline member (tested in this final source) the comparison stays a
	// call, the original expands it here.
	__forceinline bool operator==(const cS3DVector3 &other) const
	{
		return (float)fabs(x - other.x) < 0.0001f && (float)fabs(y - other.y) < 0.0001f && (float)fabs(z - other.z) < 0.0001f;
	}
};

class cISCPropertyHolder;

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual int GetHighlight();   // +0x40
	virtual void SetHighlight(int highlight, int flags);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);   // +0x58
};

class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // +0x0C
};

class cISC4Lot : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC();
	virtual cISC4BuildingOccupant *GetBuilding();   // +0xC0
};

class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int cellX, int cellZ, bool includeEmpty);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
extern cISC4LotManager *gLotManager;        // 0x00B43D08

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17C
};
extern cISC4City *gCity;                    // 0x00B43CEC

// Filters for the pick below: the second base and the reference count come from the constructor 0x005EA080.
class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0C
};
class cISC4OccupantFilterCreator
{
public:
	virtual void vfn_b_0x00();
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cISC4OccupantFilterCreator
{
public:
	cSC4OccupantFilter();                   // 0x005EA080
	static void *operator new(size_t size); // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t refCount;                      // +0x08
};
class cSC4QueryRouteOccupantFilter : public cSC4OccupantFilter       // vtables 0x00A909E4, 0x00A909CC
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);    // 0x004C39A0
};
class cSC4HoverQueriableOccupantFilter : public cSC4OccupantFilter           // vtables 0x00A909B0, 0x00A90998
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);    // 0x004C37B0
};

class cISC4PickResult : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetObject();   // +0x0C
};

class cISC4ViewRenderer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100();
	virtual bool Pick(int x, int y, cISC4OccupantFilter *filter, cISC4PickResult **result);   // +0x104
};
extern cISC4ViewRenderer *gViewRenderer;    // 0x00B43DD0

class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void Invalidate();   // +0x118
	virtual bool IsCameraMoving();   // +0x11C
};

struct tViewPoint
{
	tViewPoint(int newX, int newY) : x(newX), y(newY) {}
	int x, y;
};

class cISC4View : public cIGZUnknown
{
public:
	virtual cISC43DRender *GetRenderer();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void SetCursorPosition(const tViewPoint &point);   // +0x3C
};

class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual bool PickTerrain(int x, int y, cS3DVector3 &position, bool flag);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void SetCursor(uint32_t cursor);   // +0xA4
};

class cSC4ViewInputControlQuery;
class cToolTipTimer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void Start(int delay, cSC4ViewInputControlQuery *owner);   // +0x18
	virtual void Stop();                                               // +0x1C
	char pad_0x04[0x24];
};

void GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, bool &value);   // 0x005FD390

class cSC4ViewInputControlQuery   // TODO(layout): only the members used here
{
public:
	bool OnMouseMove(int x, int y, uint32_t modifiers);
	void HighlightLotParts(int highlight);      // 0x004CACC0

	char pad_0x00[0x1c];
	cISC4View3DWin *window;                     // +0x1c
	char pad_0x20[0x2c - 0x20];
	cISC4Occupant *highlighted;                 // +0x2c
	char pad_0x30[0x40 - 0x30];
	int savedHighlight;                         // +0x40
	cRZAutoRefCount<cISC4View> view;            // +0x44
	char pad_0x48[0x50 - 0x48];
	cToolTipTimer timer;                        // +0x50
	bool timerRunning;                          // +0x78
	char pad_0x79[3];
	cS3DVector3 cursorPosition;                 // +0x7c
	bool overOccupant;                          // +0x88
	bool toolTipDisabled;                       // +0x89
	char pad_0x8a[2];
	int queryMode;                              // +0x8c
	int toolTipDelay;                           // +0x90
	bool trackPosition;                         // +0x94
};

// Visible callee (integrated as 0x004C4C90): the caller keeps the occupant in a register although its address
// was passed.
#pragma code_seg(".text$004C4C90")
bool PickOccupant(int x, int y, cISC4Occupant **occupant, cISC4OccupantFilter *filter)
{
	bool found = false;
	*occupant = 0;
	cISC4ViewRenderer *renderer = gViewRenderer;
	if (renderer)
	{
		cISC4PickResult *result;
		if (renderer->Pick(x, y, filter, (result = 0, &result)))   // as in the integrated source
		{
			cIGZUnknown *object = result->GetObject();
			void *picked;
			if (object && object->QueryInterface(0x26bb767e, &picked))
			{
				*occupant = static_cast<cISC4Occupant *>(picked);
				found = true;
			}
			result->Release();
		}
	}
	return found;
}
#pragma code_seg()

#pragma code_seg(".text$004CBC70")
bool cSC4ViewInputControlQuery::OnMouseMove(int x, int y, uint32_t modifiers)
{
	overOccupant = false;
	if (window)
	{
		bool changed = false;
		cISC4Occupant *occupant = 0;
		cRZAutoRefCount<cISC4OccupantFilter> filter;
		if (queryMode == 1)
			filter = new cSC4QueryRouteOccupantFilter;
		else
			filter = new cSC4HoverQueriableOccupantFilter;

		if (PickOccupant(x, y, &occupant, filter))
		{
			overOccupant = true;
			bool isLotPart = false;
			GetPropertyValue(occupant->AsPropertyHolder(), 0x6a95e503, isLotPart);
			if (isLotPart)
			{
				// query the building instead of the part of its lot
				cRZAutoRefCount<cISC4Lot> lot(gLotManager->GetOccupantLot(occupant));
				if (lot)
				{
					cRZAutoRefCount<cISC4BuildingOccupant> building(lot->GetBuilding());
					if (building)
					{
						occupant->Release();
						occupant = building->AsOccupant();
						occupant->AddRef();
					}
				}
			}
		}

		if (overOccupant)
		{
			if (trackPosition)
				window->PickTerrain(x, y, cursorPosition, false);
		}
		else
		{
			cS3DVector3 position;
			if (window->PickTerrain(x, y, position, false))
			{
				int cellX, cellZ;
				gCity->PositionToCell(position.x, position.z, cellX, cellZ);
				cRZAutoRefCount<cISC4Lot> lot(gLotManager->GetLot(cellX, cellZ, false));
				if (lot)
				{
					cRZAutoRefCount<cISC4BuildingOccupant> building(lot->GetBuilding());
					if (queryMode == 1)
					{
						if (building && filter->IsOccupantIncluded(building->AsOccupant()))
						{
							occupant = building->AsOccupant();
							occupant->AddRef();
							overOccupant = true;
						}
					}
					else if (building && building->AsOccupant()->IsOccupantGroup(0x1006))
					{
						occupant = building->AsOccupant();
						occupant->AddRef();
					}
				}
				if (queryMode != 1)
					overOccupant = true;
			}
			if (!(cursorPosition == position))
			{
				cursorPosition = position;
				if (!occupant)
					changed = true;
			}
		}

		if (occupant != highlighted)
		{
			changed = true;
			if (highlighted)
			{
				highlighted->SetHighlight(savedHighlight, 0);
				HighlightLotParts(0);
				highlighted->Release();
			}
			highlighted = occupant;
			if (occupant)
			{
				savedHighlight = occupant->GetHighlight();
				highlighted->SetHighlight(7, 0);
				HighlightLotParts(7);
				highlighted->AddRef();
			}
			else
				savedHighlight = 0;
		}
		if (occupant)
			occupant->Release();

		if (changed)
		{
			window->SetCursor(0x2a456cb1);
			view->GetRenderer()->Invalidate();
		}
		if (!toolTipDisabled)
		{
			timer.Stop();
			timerRunning = true;
			timer.Start(toolTipDelay, this);
		}
		if (view && view->GetRenderer()->IsCameraMoving())
			view->SetCursorPosition(tViewPoint(x, y));
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewInputControlQuery/GM1239_004C4C90_M.cpp
// merge-vas: 004CBC70
