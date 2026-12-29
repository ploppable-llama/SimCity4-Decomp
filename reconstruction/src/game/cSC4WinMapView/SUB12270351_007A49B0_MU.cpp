// cSC4WinMapView_007A49B0::SetMapView: switches the city map to the data view with the given number; 0 restores the plain map.
// The view is described by an exemplar (group 0x690F693F) whose properties are read one by one (names inferred).
#include <stddef.h>
#include "cRZString.h"

// the shared header version, with AsPPVoid()
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)   // 0x54DB10
	{
		if (this != &other)
			*this = other.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()   // 0x4F20A0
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


#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8

struct cISC4Occupant_007A49B0;
struct cISC4OccupantFilter_007A49B0 : cIGZUnknown
{
	virtual bool IsOccupantIncluded_007A49B0(cISC4Occupant_007A49B0 *occupant);
	virtual bool vfn_0x10_007A49B0(uint32_t type);
	virtual bool vfn_0x14_007A49B0(uint32_t type);
};
struct cISC4OccupantTypeFilter_007A49B0 : cIGZUnknown
{
	virtual uint32_t vfn_0x0c_007A49B0(cISC4Occupant_007A49B0 *occupant);
	virtual bool vfn_0x10_007A49B0(cISC4Occupant_007A49B0 *occupant);
	virtual uint32_t vfn_0x14_007A49B0();
};
struct cSC4OccupantFilter_007A49B0 : cISC4OccupantFilter_007A49B0, cISC4OccupantTypeFilter_007A49B0
{
	cSC4OccupantFilter_007A49B0();   // 0x5EA080
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t vfn_0x0c_007A49B0(cISC4Occupant_007A49B0 *occupant);
	virtual bool vfn_0x10_007A49B0(cISC4Occupant_007A49B0 *occupant);
	virtual uint32_t vfn_0x14_007A49B0();
	uint32_t refCount;
};
struct cPlainMapFilter_007A49B0 : cSC4OccupantFilter_007A49B0   // vtables 0xA87FC0 and 0xA87FA8
{
	virtual bool IsOccupantIncluded_007A49B0(cISC4Occupant_007A49B0 *occupant);
	virtual bool vfn_0x10_007A49B0(uint32_t type);
	virtual bool vfn_0x14_007A49B0(uint32_t type);
};
struct cDataMapFilter_007A49B0 : cISC4OccupantFilter_007A49B0   // TODO(layout): 0x30 bytes, class name
{
	cDataMapFilter_007A49B0();                        // 0x0079FE60
	void AddOccupantGroup(uint32_t group);   // 0x0079FB90
	void AddOccupantType(uint32_t type);     // 0x007A12D0
	void SetZoneFilter(bool enable);         // 0x0079E980
	void SetNetworkFilter(bool enable);      // 0x0079E9E0
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded_007A49B0(cISC4Occupant_007A49B0 *occupant);
	virtual bool vfn_0x10_007A49B0(uint32_t type);
	virtual bool vfn_0x14_007A49B0(uint32_t type);
	char pad_0x04[0x28];
	bool field_0x2c;
	bool field_0x2d;
	bool field_0x2e;
};

class cIGZVariant
{
public:
	V4
	virtual uint32_t GetCount();                    // +0x10
	V16 V16 V16 V2
	virtual bool GetValString(cIGZString &value);   // +0xdc
	V4 V2 V1
	virtual const bool *AsBool();                  // +0xfc
	V1
	virtual const uint8_t *AsUint8();              // +0x104
	V4 V2 V1
	virtual const uint32_t *AsUint32();            // +0x124
	V16 V8 V4 V1
	virtual const uint32_t *RefUint32Array();       // +0x19c
};
class cISCProperty_007A49B0
{
public:
	V4 V1
	virtual cIGZVariant *GetPropertyValue();        // +0x14
};
class cISCPropertyHolder_007A49B0
{
public:
	V8 V1
	virtual cISCProperty_007A49B0 *GetProperty(uint32_t id);   // +0x24
};
class cISCResExemplar_007A49B0 : public cIGZUnknown
{
public:
	V4
	virtual cISCPropertyHolder_007A49B0 *AsISCPropertyHolder();   // +0x1c
};
struct cGZPersistResourceKey { uint32_t type, group, instance; };
class cIGZPersistResourceManager_007A49B0
{
public:
	V2 V1
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t flags, void *segment);   // +0x0c
};
class cISC4View3DWin_007A49B0
{
public:
	V16 V2 V1
	virtual void SetCurrentViewFilterInfo(cISC4OccupantFilter_007A49B0 *&filter);   // +0x4c
	V2 V1
	virtual void SetCurrentViewLevel(int mode);             // +0x5c
};
class cISTETerrainView_007A49B0
{
public:
	V16 V16 V16 V16 V16 V4
	virtual void SetZonesVisible(bool visible);     // +0x150
	V1
	virtual void SetUndergroundVisible(bool visible);   // +0x158
};
struct cDayState_007A49B0 { uint8_t value; };   // (a class: the byte is passed from memory)
class cISC4ZoneManager_007A49B0
{
public:
	V16 V1
	virtual uint8_t GetDefaultZoneDisplayAlpha();                  // +0x44
	virtual void SetZoneDisplayAlpha(cDayState_007A49B0 state);      // +0x48
};
class cISC4Renderer_007A49B0
{
public:
	V16 V16 V8 V4 V2 V1
	virtual void SetGridVisible(bool visible);      // +0xbc
};
class cISC4BuildingDevelopmentSimulator_007A49B0
{
public:
	V16 V16 V4
	virtual cISC4Renderer_007A49B0 *GetLotDeveloper();           // +0x90
};
class cIGZWin
{
public:
	V16 V8 V8 V4 V1
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **out);   // +0x94
	V16 V16 V16 V4 V2
	virtual void InvalidateSelfAndParents();        // +0x170
};
class cViewColorSink_007A49B0 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();                    // +0x0c
	V4
	virtual void SetPart(int part, int state);      // +0x20
	virtual void Refresh();                         // +0x24
};
class cGZWin
{
public:
	V8 V2 V1
	virtual cIGZWin *GetParentWin();                    // +0x2c
	char pad_0x04[0x134 - 4];
};
class cMapListener_007A49B0 : public cIGZUnknown
{
public:
	virtual bool Init();                            // +0x0c
	virtual bool Shutdown();                        // +0x10
};
class cIGZCOM
{
public:
	V2 V1
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);   // +0x0c
};
cIGZCOM *RZGetGZCOM_007A49B0();                              // 0x0090DDF1
class cMarkedCellView_007A49B0
{
public:
	void Clear();                                   // 0x007DCD00
	void SetFilled(bool filled);                    // 0x007DC1C0
};
void ReadColors_007A49B0(uint32_t *colors, uint32_t count, const uint32_t *source, uint32_t sourceCount);   // 0x0078D520

extern cISC4View3DWin_007A49B0 *gView3DWin_007A49B0;                              // 0x00B43DC4
extern cISTETerrainView_007A49B0 *gTerrainView_007A49B0;              // 0x00B43CF4
extern cISC4ZoneManager_007A49B0 *DAT_00b43d14_007A49B0;
extern cISC4BuildingDevelopmentSimulator_007A49B0 *gBuildingDevelopmentSimulator_007A49B0;                              // 0x00B43D68
extern cIGZPersistResourceManager_007A49B0 *gResourceManager_007A49B0;   // 0x00B43CA8

class cSC4WinMapView_007A49B0
{
public:
	bool SetMapView(uint32_t view);
private:
	void ClearHighlights_007A49B0();             // 0x0079FB20
	void UpdateHighlights_007A49B0();            // 0x007A1A00
	void Update_007A49B0();                      // 0x007A2F60
	void UpdateLegend_007A49B0();                // 0x007A17B0

	int pad_0x000[2];
	cGZWin mWindow;                     // +0x008
	cMarkedCellView_007A49B0 *mMarkedCellView;   // +0x13c
	bool mbMarkCells;
	bool mbMarkedCellViewShown;
	bool mbActive;                      // +0x142
	int mMode;                          // +0x144
	int mDemandView;                    // +0x148
	uint32_t mColors[256];              // +0x14c
	uint32_t mBlendedColors[256];       // +0x54c
	bool mbQuantize;                    // +0x94c
	bool mbHasSteps;                    // +0x94d
	uint32_t mSteps;                    // +0x950
	uint32_t mMaximumVolume;            // +0x954
	uint64_t mUnsignedScale;            // +0x958
	int64_t mSignedScale;               // +0x960
	char pad_0x968[0x980 - 0x968];
	uint32_t mHighlightMode;            // +0x980
	cRZString mEffectName;              // +0x984
	uint32_t mOutlineColor;             // +0x998
	uint32_t mCircleColor;              // +0x99c
	char pad_0x9a0[0x9ad - 0x9a0];
	uint8_t mTravelTypes[8];            // +0x9ad
	uint8_t mTravelTypeCount;           // +0x9b5
	char pad_0x9b6[0x9cc - 0x9b6];
	uint32_t mView;                     // +0x9cc
	cRZAutoRefCount<cMapListener_007A49B0> mListener;   // +0x9d0
};

// The colour with each channel multiplied by its alpha.
inline uint32_t MultiplyByAlpha_007A49B0(uint32_t color)
{
	uint32_t alpha = color >> 24;
	return ((((color & 0xff0000) * alpha + 0x800000) >> 8) & 0xff0000)
		+ ((((color & 0xff) * alpha + 0x80) >> 8) & 0xff)
		+ ((((color & 0xff00) * alpha + 0x8000) >> 8) & 0xff00)
		+ (color & 0xff000000);
}

#pragma code_seg(".text$007A49B0")
bool cSC4WinMapView_007A49B0::SetMapView(uint32_t view)
{
	if (!mbActive)
		return false;
	if (view != 0)
		view += 0x4a0b6800;
	if (view == mView)
		return true;
	if (mListener)
	{
		mListener->Shutdown();
		mListener = 0;
	}
	ClearHighlights_007A49B0();

	if (view == 0)
	{
		cRZAutoRefCount<cISC4OccupantFilter_007A49B0> filter(new cPlainMapFilter_007A49B0());
		cISC4View3DWin_007A49B0 *view3D = gView3DWin_007A49B0;
		view3D->SetCurrentViewLevel(1);
		gTerrainView_007A49B0->SetUndergroundVisible(false);
		gTerrainView_007A49B0->SetZonesVisible(true);
		cISC4OccupantFilter_007A49B0 *occupantFilter = filter;
		view3D->SetCurrentViewFilterInfo(occupantFilter);
		cDayState_007A49B0 dayState = { DAT_00b43d14_007A49B0->GetDefaultZoneDisplayAlpha() };
		DAT_00b43d14_007A49B0->SetZoneDisplayAlpha(dayState);
		gBuildingDevelopmentSimulator_007A49B0->GetLotDeveloper()->SetGridVisible(false);
		mMarkedCellView->Clear();
		mMode = 0;
		mbQuantize = false;
		mbHasSteps = false;
		mHighlightMode = 0;
		mEffectName.clear();
		UpdateHighlights_007A49B0();
		Update_007A49B0();
		cRZAutoRefCount<cViewColorSink_007A49B0> check;
		if (mWindow.GetParentWin()->GetChildAsRecursive(0x4203, 0xca318385, check.AsPPVoid()))
		{
			check->SetPart(1, 0);
			check->Refresh();
			check->AsIGZWin()->InvalidateSelfAndParents();
		}
		mView = 0;
		return true;
	}

	cRZAutoRefCount<cISCResExemplar_007A49B0> exemplar;
	cGZPersistResourceKey key = { 0x6534284a, 0x690f693f, view };
	if (gResourceManager_007A49B0->GetResource(key, 0xa52160f5, (void **)&exemplar.p, 0, 0))
	{
		cRZAutoRefCount<cDataMapFilter_007A49B0> filter(new cDataMapFilter_007A49B0());
		cISCPropertyHolder_007A49B0 *properties = exemplar->AsISCPropertyHolder();

		cISCProperty_007A49B0 *property = properties->GetProperty(0x4a0b47e0);
		bool showAll = true;
		if (property)
		{
			cIGZVariant *value = property->GetPropertyValue();
			const uint32_t *groups = value->RefUint32Array();
			for (int count = value->GetCount(); count != 0; --count)
			{
				uint32_t group = *groups++;
				if (group)
					filter->AddOccupantGroup(group);
			}
			showAll = false;
		}
		if ((property = properties->GetProperty(0x4a0b47e1)) != 0)
			showAll = *property->GetPropertyValue()->AsBool();
		filter->field_0x2c = showAll;
		filter->field_0x2e = true;
		if ((property = properties->GetProperty(0x4a0b47e2)) != 0)
		{
			if (*property->GetPropertyValue()->AsBool())
				filter->field_0x2e = false;
		}
		bool showGrid = false;
		if ((property = properties->GetProperty(0x4a0b47f0)) != 0)
			showGrid = *property->GetPropertyValue()->AsBool();
		gBuildingDevelopmentSimulator_007A49B0->GetLotDeveloper()->SetGridVisible(showGrid);

		cISC4View3DWin_007A49B0 *view3D = gView3DWin_007A49B0;
		int mode = 1;
		if ((property = properties->GetProperty(0x4a0b47e3)) != 0)
		{
			switch (*property->GetPropertyValue()->AsUint32())
			{
			case 2: mode = 2; break;
			case 1: mode = 3; break;
			case 0: mode = 1; break;
			}
		}
		view3D->SetCurrentViewLevel(mode);
		gTerrainView_007A49B0->SetUndergroundVisible(mode == 3);
		gTerrainView_007A49B0->SetZonesVisible(mode == 1);
		if ((property = properties->GetProperty(0x4a0b47f1)) != 0)
		{
			switch (*property->GetPropertyValue()->AsUint32())
			{
			case 2: mode = 2; break;
			case 1: mode = 3; break;
			case 0: mode = 1; break;
			}
		}
		switch (mode)
		{
		case 3:
			filter->field_0x2d = true;
			filter->AddOccupantType(7);
			filter->SetZoneFilter(true);
			break;
		case 2:
			filter->field_0x2d = true;
			filter->AddOccupantType(4);
			filter->SetNetworkFilter(true);
			break;
		case 1:
			filter->field_0x2d = true;
			filter->AddOccupantType(4);
			filter->AddOccupantType(7);
			break;
		}
		if ((property = properties->GetProperty(0x6b7c5cdd)) != 0)
		{
			cIGZVariant *value = property->GetPropertyValue();
			const uint32_t *types = value->RefUint32Array();
			mTravelTypeCount = value->GetCount();
			if (mTravelTypeCount > 8)
				mTravelTypeCount = 8;
			for (int i = 0; i < mTravelTypeCount; i++)
				mTravelTypes[i] = types[i];
		}
		cISC4OccupantFilter_007A49B0 *occupantFilter = filter;
		view3D->SetCurrentViewFilterInfo(occupantFilter);
		cDayState_007A49B0 dayState = { DAT_00b43d14_007A49B0->GetDefaultZoneDisplayAlpha() };
		if ((property = properties->GetProperty(0x4a0b47e6)) != 0)
			dayState.value = *property->GetPropertyValue()->AsUint8();
		DAT_00b43d14_007A49B0->SetZoneDisplayAlpha(dayState);

		if ((property = properties->GetProperty(0x4a0b47e4)) != 0)
		{
			cIGZVariant *value = property->GetPropertyValue();
			ReadColors_007A49B0(mColors, 256, value->RefUint32Array(), value->GetCount());
			uint32_t *color = mColors;
			for (int count = 256 / 4; count != 0; --count, color += 4)
			{
				color[256] = MultiplyByAlpha_007A49B0(color[0]);
				color[257] = MultiplyByAlpha_007A49B0(color[1]);
				color[258] = MultiplyByAlpha_007A49B0(color[2]);
				color[259] = MultiplyByAlpha_007A49B0(color[3]);
			}
		}
		mMarkedCellView->Clear();
		mMode = 0;
		if ((property = properties->GetProperty(0x4a0b47e5)) != 0)
			mMode = *property->GetPropertyValue()->AsUint32();
		mMarkedCellView->SetFilled(mMode == 9 || mMode == 0x4c);
		mDemandView = 1;
		if ((property = properties->GetProperty(0x4a0b47ed)) != 0)
			mDemandView = *property->GetPropertyValue()->AsUint32();
		mbQuantize = false;
		if ((property = properties->GetProperty(0x4a0b47e7)) != 0)
			mbQuantize = *property->GetPropertyValue()->AsBool();
		mbHasSteps = false;
		if ((property = properties->GetProperty(0x4a0b47e8)) != 0)
		{
			mbHasSteps = true;
			mSteps = *property->GetPropertyValue()->AsUint32();
		}
		mbQuantize |= mbHasSteps;
		mUnsignedScale = 0x100;
		mSignedScale = 0x100;
		mMaximumVolume = 0x100;
		if ((property = properties->GetProperty(0x4a0b47ec)) != 0)
		{
			uint32_t maximum = *property->GetPropertyValue()->AsUint32();
			if (maximum > 1 && maximum < 0x1000000)
			{
				mUnsignedScale = (uint32_t)((uint64_t)0xffff00 / maximum);
				mSignedScale = (int)((int64_t)0x7fff00 / (int)maximum);
			}
			mMaximumVolume = maximum;
		}
		mHighlightMode = 0;
		if ((property = properties->GetProperty(0x4a0b47e9)) != 0)
			mHighlightMode = *property->GetPropertyValue()->AsUint32();
		mEffectName.clear();
		if ((property = properties->GetProperty(0x4a0b47ea)) != 0)
			property->GetPropertyValue()->GetValString(mEffectName);
		mOutlineColor = 0;
		mCircleColor = 0;
		if ((property = properties->GetProperty(0x4a0b47ef)) != 0)
			mOutlineColor = *property->GetPropertyValue()->AsUint32();
		if ((property = properties->GetProperty(0x4a0b47ee)) != 0)
			mCircleColor = *property->GetPropertyValue()->AsUint32();
		if ((property = properties->GetProperty(0x4a0b47eb)) != 0)
		{
			uint32_t listenerClass = *property->GetPropertyValue()->AsUint32();
			if (RZGetGZCOM_007A49B0()->GetClassObject(listenerClass, 0x8a175d6b, mListener.AsPPVoid()))
				mListener->Init();
		}
		UpdateHighlights_007A49B0();
		Update_007A49B0();

		cRZAutoRefCount<cViewColorSink_007A49B0> check;
		if (mWindow.GetParentWin()->GetChildAsRecursive(0x4203, 0xca318385, check.AsPPVoid()))
		{
			check->SetPart(1, 0);
			if ((property = properties->GetProperty(0x4a0b47f5)) != 0)
			{
				if (*property->GetPropertyValue()->AsBool())
					check->SetPart(1, 1);
			}
			check->Refresh();
			check->AsIGZWin()->InvalidateSelfAndParents();
		}
		mView = view;
		UpdateLegend_007A49B0();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
