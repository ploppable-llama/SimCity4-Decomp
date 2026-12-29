#include <float.h>
#include <math.h>
#include <map>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cIGZDate_0076BE70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70();
	virtual void Set(uint32_t dateCode);   // +0x10
	virtual void vfn_0x14_0076BE70(); virtual void vfn_0x18_0076BE70(); virtual void vfn_0x1C_0076BE70(); virtual void vfn_0x20_0076BE70();
	virtual void vfn_0x24_0076BE70(); virtual void vfn_0x28_0076BE70(); virtual void vfn_0x2C_0076BE70(); virtual void vfn_0x30_0076BE70();
	virtual void vfn_0x34_0076BE70(); virtual void vfn_0x38_0076BE70(); virtual void vfn_0x3C_0076BE70(); virtual void vfn_0x40_0076BE70();
	virtual void vfn_0x44_0076BE70();
	virtual uint32_t Hash() const;   // +0x48
	virtual void vfn_0x4C_0076BE70(); virtual void vfn_0x50_0076BE70(); virtual void vfn_0x54_0076BE70(); virtual void vfn_0x58_0076BE70();
	virtual void vfn_0x5C_0076BE70(); virtual void vfn_0x60_0076BE70(); virtual void vfn_0x64_0076BE70(); virtual void vfn_0x68_0076BE70();
	virtual int32_t operator<(const cIGZDate_0076BE70 &other) const;   // +0x6C (the callee returns a full int)
};
class cRZDate_0076BE70
{
public:
	virtual ~cRZDate_0076BE70();
	uint32_t dateCode;
};
class cGZDate_0076BE70 : public cRZDate_0076BE70, public cIGZDate_0076BE70
{
public:
	cGZDate_0076BE70();                    // 0x00913177
	cGZDate_0076BE70(uint32_t dateCode);   // 0x00912E7B
	virtual ~cGZDate_0076BE70();           // 0x009128BF
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Set(uint32_t dateCode);   // 0x0091292E
	virtual uint32_t Hash() const;         // 0x0091297E
	uint32_t refCount;
};

class cSLString_0076BE70 : public cRZString
{
public:
	cSLString_0076BE70(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mKey[3];
};

// The game's vector takes the fill value of resize by reference (0x00464130); the build's STLport takes it by value.
// Visible callee body, written from the integrated 0x00464130, not byte-verified: the caller stores the 0.0f
// temporary once, before the loop, so cl saw that resize does not change it (declared only: tested, rel 0.074).
class cFloatVector_0076BE70 : public std::vector<float>
{
public:
	void resize(size_type newSize, const float &value)
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};

struct LineGraphSeriesInfo_0076BE70
{
	bool field_0x00;
	bool field_0x01;
	int field_0x04;
	bool field_0x08;
	uint32_t color;      // +0x0C
	int lineWidth;       // +0x10
	cRZString name;      // +0x14
	LineGraphSeriesInfo_0076BE70();   // 0x0076BD20
};
class cIGZLineGraph_0076BE70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70(); virtual void vfn_0x10_0076BE70();
	virtual void SetSeriesCapacity(uint32_t count);   // +0x14
	virtual void vfn_0x18_0076BE70(); virtual void vfn_0x1C_0076BE70();
	virtual void RemoveAllSeries();                   // +0x20
	virtual void vfn_0x24_0076BE70(); virtual void vfn_0x28_0076BE70(); virtual void vfn_0x2C_0076BE70(); virtual void vfn_0x30_0076BE70();
	virtual void vfn_0x34_0076BE70();
	virtual void SetSeries(const LineGraphSeriesInfo_0076BE70 &info, uint32_t index);   // +0x38
	virtual void vfn_0x3C_0076BE70(); virtual void vfn_0x40_0076BE70();
	virtual void SetAxisLabel(const cRZString &label, int column);             // +0x44
	virtual void vfn_0x48_0076BE70();
	virtual void Refresh();                                                    // +0x4C
	virtual void AddPoint(float value, int series, int column);                // +0x50
	virtual void vfn_0x54_0076BE70(); virtual void vfn_0x58_0076BE70(); virtual void vfn_0x5C_0076BE70(); virtual void vfn_0x60_0076BE70();
	virtual float GetMaximum(int axis);   // +0x64
	virtual float GetMinimum(int axis);   // +0x68
};
class cIGZAreaGraph_0076BE70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70(); virtual void vfn_0x10_0076BE70(); virtual void vfn_0x14_0076BE70(); virtual void vfn_0x18_0076BE70();
	virtual void vfn_0x1C_0076BE70(); virtual void vfn_0x20_0076BE70(); virtual void vfn_0x24_0076BE70(); virtual void vfn_0x28_0076BE70();
	virtual void vfn_0x2C_0076BE70(); virtual void vfn_0x30_0076BE70(); virtual void vfn_0x34_0076BE70(); virtual void vfn_0x38_0076BE70();
	virtual void vfn_0x3C_0076BE70(); virtual void vfn_0x40_0076BE70(); virtual void vfn_0x44_0076BE70(); virtual void vfn_0x48_0076BE70();
	virtual void vfn_0x4C_0076BE70(); virtual void vfn_0x50_0076BE70();
	virtual void SetLine(const cFloatVector_0076BE70 &values, uint32_t index);   // +0x54
	virtual void vfn_0x58_0076BE70(); virtual void vfn_0x5C_0076BE70(); virtual void vfn_0x60_0076BE70(); virtual void vfn_0x64_0076BE70();
	virtual void vfn_0x68_0076BE70(); virtual void vfn_0x6C_0076BE70(); virtual void vfn_0x70_0076BE70(); virtual void vfn_0x74_0076BE70();
	virtual void vfn_0x78_0076BE70(); virtual void vfn_0x7C_0076BE70(); virtual void vfn_0x80_0076BE70(); virtual void vfn_0x84_0076BE70();
	virtual float GetMaximum(int axis);   // +0x88
};
class cIGZWinBtn_0076BE70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70();
	virtual bool GetBtnFlag(int state);   // +0x10
};

// The graph window: the axis settings are its second interface.
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70(); virtual void vfn_0x10_0076BE70(); virtual void vfn_0x14_0076BE70(); virtual void vfn_0x18_0076BE70();
	virtual void vfn_0x1C_0076BE70(); virtual void vfn_0x20_0076BE70(); virtual void vfn_0x24_0076BE70(); virtual void vfn_0x28_0076BE70();
	virtual void vfn_0x2C_0076BE70(); virtual void vfn_0x30_0076BE70(); virtual void vfn_0x34_0076BE70(); virtual void vfn_0x38_0076BE70();
	virtual void vfn_0x3C_0076BE70(); virtual void vfn_0x40_0076BE70(); virtual void vfn_0x44_0076BE70(); virtual void vfn_0x48_0076BE70();
	virtual void vfn_0x4C_0076BE70(); virtual void vfn_0x50_0076BE70(); virtual void vfn_0x54_0076BE70(); virtual void vfn_0x58_0076BE70();
	virtual void vfn_0x5C_0076BE70(); virtual void vfn_0x60_0076BE70(); virtual void vfn_0x64_0076BE70(); virtual void vfn_0x68_0076BE70();
	virtual void vfn_0x6C_0076BE70(); virtual void vfn_0x70_0076BE70(); virtual void vfn_0x74_0076BE70(); virtual void vfn_0x78_0076BE70();
	virtual void vfn_0x7C_0076BE70(); virtual void vfn_0x80_0076BE70(); virtual void vfn_0x84_0076BE70(); virtual void vfn_0x88_0076BE70();
	virtual void vfn_0x8C_0076BE70();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child);   // +0x90
};
class cIGZGraphAxes_0076BE70
{
public:
	virtual void vfn_0x00_0076BE70(); virtual void vfn_0x04_0076BE70(); virtual void vfn_0x08_0076BE70(); virtual void vfn_0x0C_0076BE70();
	virtual void vfn_0x10_0076BE70(); virtual void vfn_0x14_0076BE70(); virtual void vfn_0x18_0076BE70(); virtual void vfn_0x1C_0076BE70();
	virtual void vfn_0x20_0076BE70(); virtual void vfn_0x24_0076BE70(); virtual void vfn_0x28_0076BE70(); virtual void vfn_0x2C_0076BE70();
	virtual void vfn_0x30_0076BE70(); virtual void vfn_0x34_0076BE70(); virtual void vfn_0x38_0076BE70();
	virtual void SetMinimum(int axis, float value);   // +0x3C
	virtual void SetMaximum(int axis, float value);   // +0x40
	virtual void vfn_0x44_0076BE70(); virtual void vfn_0x48_0076BE70(); virtual void vfn_0x4C_0076BE70(); virtual void vfn_0x50_0076BE70();
	virtual void vfn_0x54_0076BE70(); virtual void vfn_0x58_0076BE70(); virtual void vfn_0x5C_0076BE70();
	virtual void SetStep(int axis, float value);      // +0x60
	virtual void vfn_0x64_0076BE70(); virtual void vfn_0x68_0076BE70();
	virtual void SetLabelStyle(int axis, int style);   // +0x6C
};
class cGraphWindowBase_0076BE70 : public cIGZWin
{
private:
	char pad_0x04[0xD8 - 4];
};
class cGraphWindow_0076BE70 : public cGraphWindowBase_0076BE70, public cIGZGraphAxes_0076BE70   // the axes at +0xD8
{
};

class cISC4Simulator_0076BE70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70(); virtual void vfn_0x10_0076BE70();
	virtual void GetSimStartDate(cIGZDate_0076BE70 &date);   // +0x14
	virtual void vfn_0x18_0076BE70(); virtual void vfn_0x1C_0076BE70();
	virtual uint32_t GetSimDateNumber();       // +0x20
};
class cISC4DataHistory_0076BE70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70(); virtual void vfn_0x10_0076BE70(); virtual void vfn_0x14_0076BE70(); virtual void vfn_0x18_0076BE70();
	virtual void vfn_0x1C_0076BE70();
	virtual bool GetValue(uint32_t id, const cIGZDate_0076BE70 &date, float &value);   // +0x20
};
class cISC4City_0076BE70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70(); virtual void vfn_0x10_0076BE70(); virtual void vfn_0x14_0076BE70(); virtual void vfn_0x18_0076BE70();
	virtual void vfn_0x1C_0076BE70(); virtual void vfn_0x20_0076BE70(); virtual void vfn_0x24_0076BE70(); virtual void vfn_0x28_0076BE70();
	virtual void vfn_0x2C_0076BE70(); virtual void vfn_0x30_0076BE70(); virtual void vfn_0x34_0076BE70(); virtual void vfn_0x38_0076BE70();
	virtual void vfn_0x3C_0076BE70(); virtual void vfn_0x40_0076BE70(); virtual void vfn_0x44_0076BE70(); virtual void vfn_0x48_0076BE70();
	virtual void vfn_0x4C_0076BE70(); virtual void vfn_0x50_0076BE70(); virtual void vfn_0x54_0076BE70(); virtual void vfn_0x58_0076BE70();
	virtual void vfn_0x5C_0076BE70(); virtual void vfn_0x60_0076BE70(); virtual void vfn_0x64_0076BE70(); virtual void vfn_0x68_0076BE70();
	virtual void vfn_0x6C_0076BE70(); virtual void vfn_0x70_0076BE70(); virtual void vfn_0x74_0076BE70(); virtual void vfn_0x78_0076BE70();
	virtual void vfn_0x7C_0076BE70();
	virtual cISC4DataHistory_0076BE70 *GetHistoryWarehouse();   // +0x80
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0076BE70(); virtual void vfn_0x10_0076BE70(); virtual void vfn_0x14_0076BE70(); virtual void vfn_0x18_0076BE70();
	virtual void vfn_0x1C_0076BE70(); virtual void vfn_0x20_0076BE70(); virtual void vfn_0x24_0076BE70(); virtual void vfn_0x28_0076BE70();
	virtual void vfn_0x2C_0076BE70(); virtual void vfn_0x30_0076BE70(); virtual void vfn_0x34_0076BE70(); virtual void vfn_0x38_0076BE70();
	virtual void vfn_0x3C_0076BE70(); virtual void vfn_0x40_0076BE70(); virtual void vfn_0x44_0076BE70(); virtual void vfn_0x48_0076BE70();
	virtual void vfn_0x4C_0076BE70(); virtual void vfn_0x50_0076BE70(); virtual void vfn_0x54_0076BE70(); virtual void vfn_0x58_0076BE70();
	virtual void vfn_0x5C_0076BE70(); virtual void vfn_0x60_0076BE70(); virtual void vfn_0x64_0076BE70(); virtual void vfn_0x68_0076BE70();
	virtual void vfn_0x6C_0076BE70(); virtual void vfn_0x70_0076BE70(); virtual void vfn_0x74_0076BE70(); virtual void vfn_0x78_0076BE70();
	virtual void vfn_0x7C_0076BE70(); virtual void vfn_0x80_0076BE70(); virtual void vfn_0x84_0076BE70();
	virtual uint32_t ConvertRGBValueToNative(uint8_t red, uint8_t green, uint8_t blue);   // +0x88
};
extern cISC4Simulator_0076BE70 *gSimulator_0076BE70;          // 0x00B43D5C
extern cISC4City_0076BE70 *gCity_0076BE70;                    // 0x00B43CEC
cIGZGraphicSystem *RZGetGraphicSystem();    // 0x00913C1A

struct sTimeScale_0076BE70
{
	int columns;
	uint32_t daysPerColumn;
	int labelID;
};
extern sTimeScale_0076BE70 gTimeScales_0076BE70[];   // 0x00B0DA50

enum eOperation_0076BE70 { kOpNone, kOpAdd, kOpSubtract, kOpMultiply, kOpDivide, kOpLogarithmic };
struct sGraphSeries_0076BE70   // 0x30 bytes
{
	uint32_t dataID;
	uint32_t secondDataID;
	int line;               // +0x08
	int operation;          // +0x0C
	uint8_t red, green, blue;
	float scale;            // +0x14
	char pad_0x18[0x2C - 0x18];
	bool visible;           // +0x2C
};
class cSC4GraphsViewWinProc_0076BE70
{
public:
	void RefreshGraph();
private:
	char pad_0x00[0x10];
	int mGraphType;                                   // +0x10
	char pad_0x14[0x24 - 0x14];
	cRZAutoRefCount<cGraphWindow_0076BE70> mpGraph;            // +0x24
	char pad_0x28[0x2C - 0x28];
	sGraphSeries_0076BE70 *mSeries;                            // +0x2C
	char pad_0x30[0x38 - 0x30];
	std::map<unsigned long, bool> mSeriesVisibility;   // +0x38
	uint32_t mSeriesCount;                            // +0x44
	uint32_t mLineCount;                              // +0x48
	int mTimeScale;                                   // +0x4C
	float mMaximum;                                   // +0x50, -FLT_MAX: from the data
	float mMinimum;                                   // +0x54, FLT_MAX: from the data
	float mStep;                                      // +0x58, 0: from the range
};

#pragma code_seg(".text$0076BE70")
void cSC4GraphsViewWinProc_0076BE70::RefreshGraph()
{
	if (mpGraph)
	{
		switch (mGraphType)
		{
		case 2:
		{
			cIGZAreaGraph_0076BE70 *graph = 0;
			if (!mpGraph->QueryInterface(0x22cf2351, (void **)&graph))
				break;
			cGZDate_0076BE70 today_0076BE70(gSimulator_0076BE70->GetSimDateNumber());
			cGZDate_0076BE70 firstDay_0076BE70(today_0076BE70.Hash() - 60);
			cISC4DataHistory_0076BE70 *history = gCity_0076BE70->GetHistoryWarehouse();
			cFloatVector_0076BE70 lines[16];
			for (uint32_t line = 0; line < mLineCount; line++)
				lines[line].resize(mSeriesCount, 0.0f);
			for (uint32_t i = 0; i < mSeriesCount; i++)
			{
				sGraphSeries_0076BE70 &series = mSeries[i];
				float value;
				if (!history->GetValue(series.dataID, today_0076BE70, value))
					value = 0.0f;
				if (series.operation == kOpLogarithmic && mMaximum != -FLT_MAX && mMinimum != FLT_MAX)
				{
					if (value > 0.0f)
						value = (logf(value) / logf(mMaximum) + value / mMaximum) * mMaximum * 0.5;
					else if (value < 0.0f)
						value = (logf(-value) / logf(-mMinimum) + value / mMinimum) * mMinimum * 0.5;
				}
				lines[series.line][i] = value * series.scale;
			}
			for (uint32_t line = 0; line < mLineCount; line++)
				graph->SetLine(lines[line], line);

			float maximum = graph->GetMaximum(1);
			float minimum = 0.0f;
			float step;
			if (mMaximum != -FLT_MAX)
				maximum = mMaximum;
			if (mMinimum != FLT_MAX)
				minimum = mMinimum;
			uint32_t range = (uint32_t)(maximum - minimum);
			uint32_t unit = 1;
			if (range < 1)
			{
				maximum = 1.0f;
				step = 0.2f;
				mpGraph->SetLabelStyle(1, 1);
			}
			else if (range < 3)
			{
				maximum = ceil(maximum);
				step = 0.5f;
				mpGraph->SetLabelStyle(1, 1);
			}
			else
			{
				while (range >= 100)
				{
					unit = (uint32_t)(unit * 10.0);
					range = (range + 9) / 10;
				}
				if (range > 50)
					step = unit * 10.0;
				else if (range > 20)
					step = unit * 5.0;
				else if (range > 10)
					step = unit * 4.0;
				else if (range > 5)
					step = unit * 2.0;
				else
					step = unit;
				if (mMaximum == -FLT_MAX)
					maximum = maximum * (1.0 / 0.95);
				mpGraph->SetLabelStyle(1, 0);
			}
			if (mStep != 0.0f)
				step = mStep;
			mpGraph->SetMinimum(1, minimum);
			mpGraph->SetMaximum(1, maximum);
			mpGraph->SetStep(1, step);
			graph->Release();
			break;
		}
		case 1:
		{
			cIGZLineGraph_0076BE70 *graph = 0;
			if (!mpGraph->QueryInterface(0x12cf2351, (void **)&graph))
				break;
			int columns = gTimeScales_0076BE70[mTimeScale].columns;
			uint32_t daysPerColumn = gTimeScales_0076BE70[mTimeScale].daysPerColumn;
			uint32_t visibleCount = 0;
			graph->RemoveAllSeries();
			graph->SetSeriesCapacity(mSeriesCount);
			for (uint32_t i = 0; i < mSeriesCount; i++)
			{
				sGraphSeries_0076BE70 &series = mSeries[i];
				cIGZWinBtn_0076BE70 *button;
				if (mpGraph->GetChildAs(0x4000000 + i, 0x8810, (void **)&button))
				{
					bool visible = button->GetBtnFlag(1);
					series.visible = visible;
					mSeriesVisibility[series.dataID] = visible;
				}
				else
					series.visible = true;
				if (series.visible)
				{
					LineGraphSeriesInfo_0076BE70 info;
					info.field_0x00 = false;
					info.field_0x08 = true;
					info.color = RZGetGraphicSystem()->ConvertRGBValueToNative(series.red, series.green, series.blue);
					info.lineWidth = 1;
					info.name.erase(0, std::string::npos);
					graph->SetSeries(info, visibleCount);
					visibleCount++;
				}
			}

			cGZDate_0076BE70 columnDate_0076BE70(gSimulator_0076BE70->GetSimDateNumber() - 4);
			cGZDate_0076BE70 today_0076BE70;
			gSimulator_0076BE70->GetSimStartDate(today_0076BE70);
			cISC4DataHistory_0076BE70 *history = gCity_0076BE70->GetHistoryWarehouse();
			columnDate_0076BE70.Set((columnDate_0076BE70.Hash() + daysPerColumn - 1) / daysPerColumn * daysPerColumn);
			columnDate_0076BE70.Set(columnDate_0076BE70.Hash() - (columns + 1) * daysPerColumn);
			int columnsLeft = columns + 1;
			do
			{
				cGZDate_0076BE70 nextDate_0076BE70(columnDate_0076BE70.Hash() + daysPerColumn);
				cGZDate_0076BE70 previousDay_0076BE70(columnDate_0076BE70.Hash() - 1);
				// declared once for all series: declared inside the loop, the original's stores to memory are optimised away
				float value;
				float secondValue;
				int visibleIndex = 0;
				for (uint32_t i = 0; i < mSeriesCount; i++)
				{
					sGraphSeries_0076BE70 &series = mSeries[i];
					if (series.visible)
					{
						if (!(today_0076BE70 < columnDate_0076BE70))
						{
							value = 0.0f;
							secondValue = 0.0f;
						}
						else
						{
							if (!history->GetValue(series.dataID, nextDate_0076BE70, value))
								value = 0.0f;
							if (series.operation != kOpNone && !history->GetValue(series.secondDataID, nextDate_0076BE70, secondValue))
								secondValue = 0.0f;
						}
						switch (series.operation)
						{
						case kOpAdd:
							value += secondValue;
							break;
						case kOpSubtract:
							value -= secondValue;
							break;
						case kOpMultiply:
							value *= secondValue;
							break;
						case kOpDivide:
							if (fabs(secondValue) > 1e-7)
								value /= secondValue;
							else
								value = 0.0f;
							break;
						}
						value *= series.scale;
						graph->AddPoint(value, visibleIndex, -1);
						visibleIndex++;
					}
				}
				columnDate_0076BE70 = nextDate_0076BE70;
			} while (--columnsLeft);
			graph->Refresh();
			graph->SetAxisLabel(cSLString_0076BE70(0x6a231eaa, gTimeScales_0076BE70[mTimeScale].labelID + 1, true), 0);
			graph->SetAxisLabel(cSLString_0076BE70(0x6a231eaa, 0x8a5d420d, true), columns);

			float maximum = graph->GetMaximum(1);
			float minimum = graph->GetMinimum(1);
			float step;
			if (minimum > 0.0)
				minimum = 0.0f;
			if (mMaximum != -FLT_MAX)
				maximum = mMaximum;
			if (mMinimum != FLT_MAX)
				minimum = mMinimum;
			uint32_t range = (uint32_t)(maximum - minimum);
			uint32_t unit = 1;
			if (range < 1)
			{
				maximum = 1.0f;
				step = 0.2f;
				mpGraph->SetLabelStyle(1, 1);
			}
			else if (range < 3)
			{
				maximum = ceil(maximum);
				step = 0.5f;
				mpGraph->SetLabelStyle(1, 1);
			}
			else
			{
				while (range >= 100)
				{
					unit = (uint32_t)(unit * 10.0);
					range = (range + 9) / 10;
				}
				if (range > 50)
					step = unit * 10.0;
				else if (range > 20)
					step = unit * 5.0;
				else if (range > 10)
					step = unit * 4.0;
				else if (range > 5)
					step = unit * 2.0;
				else
					step = unit;
				if (mMaximum == -FLT_MAX)
					maximum = maximum * (1.0 / 0.95);
				mpGraph->SetLabelStyle(1, 0);
			}
			if (mStep != 0.0f)
				step = mStep;
			mpGraph->SetMinimum(0, 0.0f);
			mpGraph->SetMinimum(1, minimum);
			mpGraph->SetMaximum(1, maximum);
			mpGraph->SetStep(1, step);
			graph->Release();
			break;
		}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
