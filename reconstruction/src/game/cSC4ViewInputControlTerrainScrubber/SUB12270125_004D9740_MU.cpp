#include <list>
class cRZTimer_004D9740
{
public:
	unsigned GetElapsedTime();
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 elapsed;
};
class cSpinTimer : public cRZTimer_004D9740
{
public:
	void Start();
};
struct cS3DVector2_004D9740
{
	float x, z;
};
// pushed by AddStrokeSegment (0x004D9A30): time stamp and the two end points
struct sStrokeSegment_004D9740 { unsigned time; cS3DVector2_004D9740 from, to; };
struct cISC4View3DWin_004D9740 {
	virtual void v00_004D9740(); virtual void v01_004D9740(); virtual void v02_004D9740(); virtual void v03_004D9740(); virtual void v04_004D9740(); virtual void v05_004D9740(); virtual void v06_004D9740(); virtual void v07_004D9740();
	virtual void v08_004D9740(); virtual void v09_004D9740(); virtual void v10_004D9740(); virtual void v11_004D9740(); virtual void v12_004D9740(); virtual void v13_004D9740(); virtual void v14_004D9740(); virtual void v15_004D9740();
	virtual void v16_004D9740(); virtual void v17_004D9740(); virtual void v18_004D9740(); virtual void v19_004D9740(); virtual void v20_004D9740(); virtual void v21_004D9740(); virtual void v22_004D9740(); virtual void v23_004D9740();
	virtual void v24_004D9740(); virtual void v25_004D9740(); virtual void v26_004D9740(); virtual void v27_004D9740(); virtual void v28_004D9740(); virtual void v29_004D9740(); virtual void v30_004D9740(); virtual void v31_004D9740();
	virtual void v32_004D9740(); virtual void v33_004D9740(); virtual void v34_004D9740(); virtual void v35_004D9740(); virtual void v36_004D9740(); virtual void v37_004D9740(); virtual void v38_004D9740(); virtual void v39_004D9740();
	virtual void v40_004D9740(); virtual void v41_004D9740();
	virtual void SetCostIndicator(int, int);       // +0xa8
};
struct cISC4TerrainTool_004D9740 {
	virtual void v00_004D9740(); virtual void v01_004D9740(); virtual void v02_004D9740(); virtual void v03_004D9740(); virtual void v04_004D9740(); virtual void v05_004D9740(); virtual void v06_004D9740(); virtual void v07_004D9740();
	virtual void v08_004D9740(); virtual void v09_004D9740(); virtual void v10_004D9740(); virtual void v11_004D9740(); virtual void v12_004D9740(); virtual void v13_004D9740(); virtual void v14_004D9740(); virtual void v15_004D9740();
	virtual void v16_004D9740(); virtual void v17_004D9740(); virtual void v18_004D9740(); virtual void v19_004D9740(); virtual void v20_004D9740(); virtual void v21_004D9740(); virtual void v22_004D9740(); virtual void v23_004D9740();
	virtual void v24_004D9740(); virtual void v25_004D9740(); virtual void v26_004D9740(); virtual void v27_004D9740(); virtual void v28_004D9740(); virtual void v29_004D9740(); virtual void v30_004D9740(); virtual void v31_004D9740();
	virtual void v32_004D9740(); virtual void v33_004D9740(); virtual void v34_004D9740(); virtual void v35_004D9740(); virtual void v36_004D9740(); virtual void v37_004D9740(); virtual void v38_004D9740(); virtual void v39_004D9740();
	virtual void v40_004D9740(); virtual void v41_004D9740(); virtual void v42_004D9740(); virtual void v43_004D9740(); virtual void v44_004D9740(); virtual void v45_004D9740(); virtual void v46_004D9740(); virtual void v47_004D9740();
	virtual void v48_004D9740(); virtual void v49_004D9740(); virtual void v50_004D9740(); virtual void v51_004D9740(); virtual void v52_004D9740(); virtual void v53_004D9740(); virtual void v54_004D9740(); virtual void v55_004D9740();
	virtual void v56_004D9740();
	virtual void Scrub(int, cS3DVector2_004D9740*);   // +0xe4
	virtual void v58_004D9740(); virtual void v59_004D9740(); virtual void v60_004D9740(); virtual void v61_004D9740();
	virtual __int64 GetCost(int);          // +0xf8
};
struct cISC4BudgetSimulator_004D9740 {
	virtual void v00_004D9740(); virtual void v01_004D9740(); virtual void v02_004D9740(); virtual void v03_004D9740(); virtual void v04_004D9740(); virtual void v05_004D9740(); virtual void v06_004D9740(); virtual void v07_004D9740();
	virtual bool WithdrawFunds(__int64);           // +0x20
};
extern cISC4BudgetSimulator_004D9740* gBudgetSimulator_004D9740;
struct cSC4ViewInputControlTerrainScrubber_004D9740 {
	char pad0[0x1c];
	cISC4View3DWin_004D9740* view;          // +0x1c
	char pad20[0xc];
	int id;                   // +0x2c
	char pad30[0x2c];
	cISC4TerrainTool_004D9740* terrain;    // +0x5c
	char pad60[0x14];
	cS3DVector2_004D9740 from, to;     // +0x74, +0x7c
	int pad84;
	bool pending;             // +0x88
	char pad89[3];
	float scale;              // +0x8c
	char pad90[0x24];
	bool free;                // +0xb4
	char padb5[3];
	__int64 total;            // +0xb8
	cSpinTimer spin;          // +0xc0
	bool first;               // +0xd8
	char padd9[0x108 - 0xd9];
	cRZTimer_004D9740 timer;           // +0x108
	char pad120[8];
	std::list<sStrokeSegment_004D9740> acts; // +0x128
	void Update_004D9740();
	void ProcessDelayedActions(bool flushAll);
};
extern float gInverseRampTime_004D9740;   // 0x00B097BC, set by 0x004D8BC0 to 1 / a tuning value
// codegen-only: __forceinline, because with plain inline cl leaves a call that the original does not have
__forceinline int RoundToInt_004D9740(float value)
{
	float biased = (value + 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) + 0xb4c00000;
	if (value == (float)(result - 1))
		result = result - 1;
	return result;
}
#pragma code_seg(".text$004D9740")
void cSC4ViewInputControlTerrainScrubber_004D9740::ProcessDelayedActions(bool flushAll)
{
	unsigned now = flushAll ? 0xffffffff : timer.GetElapsedTime();
	bool any = false;
	sStrokeSegment_004D9740 act;
	while (!acts.empty())
	{
		sStrokeSegment_004D9740 &next = acts.front();
		if (next.time > now)
			break;
		any = true;
		act = next;
		acts.pop_front();
	}
	if (any)
	{
		float saved = scale;
		if (!first)
		{
			float factor = gInverseRampTime_004D9740 * ((float)spin.GetElapsedTime() * 1e-6f);
			if (factor > 2.0f)
				factor = 2.0f;
			scale *= factor;
		}
		spin.Start();
		from = act.from;
		to = act.to;
		pending = true;
		if (!free)
		{
			cISC4BudgetSimulator_004D9740* budget = gBudgetSimulator_004D9740;
			__int64 cost = RoundToInt_004D9740((float)terrain->GetCost(id) * scale);
			view->SetCostIndicator((int)total + (int)cost, (int)cost);
			if (budget->WithdrawFunds(cost))
			{
				total += cost;
				terrain->Scrub(id, &from);
			}
		}
		else
			terrain->Scrub(id, &from);
		first = false;
		Update_004D9740();
		scale = saved;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
