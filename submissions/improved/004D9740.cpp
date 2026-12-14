#include <list>
class cRZTimer
{
public:
	unsigned GetElapsedTime();
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 elapsed;
};
class cSpinTimer : public cRZTimer
{
public:
	void Start();
};
struct S1724Rect { int x0, y0, x1, y1; };
struct S1724Act { unsigned time; S1724Rect r; };
struct S1724View {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41();
	virtual void SetRange(int, int);       // +0xa8
};
struct S1724Terrain {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56();
	virtual void Scrub(int, S1724Rect*);   // +0xe4
	virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
	virtual __int64 GetCost(int);          // +0xf8
};
struct S1724Budget {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual bool Spend(__int64);           // +0x20
};
extern S1724Budget* g1724Budget;
struct S1724Scrubber {
	char pad0[0x1c];
	S1724View* view;          // +0x1c
	char pad20[0xc];
	int id;                   // +0x2c
	char pad30[0x2c];
	S1724Terrain* terrain;    // +0x5c
	char pad60[0x14];
	S1724Rect rect;           // +0x74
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
	cRZTimer timer;           // +0x108
	char pad120[8];
	std::list<S1724Act> acts; // +0x128
	void Update();
	void ProcessDelayedActions(bool flush);
};
#define HEAD \
	unsigned now; \
	if (flush) now = 0xffffffff; else now = timer.GetElapsedTime(); \
	bool any = false; \
	S1724Act act; \
	while (!acts.empty()) { if (acts.front().time > now) break; act = acts.front(); acts.pop_front(); any = true; } \
	if (!any) return; \
	float saved = scale; \
	if (!first) { float f = (float)spin.GetElapsedTime() * 1e-6f * 10.0f; if (f > 2.0f) f = 2.0f; scale *= f; } \
	spin.Start();
#pragma code_seg(".text$004D9740")
#define ROUND \
		float v = (float)terrain->GetCost(id) * scale; \
		float t = (v + 0.5f) + 12582912.0f; \
		int n = *(int*)&t + 0xb4c00000; \
		int m = n - 1; \
		if (v == (float)m) n = m; \
		__int64 dn = n;
void S1724Scrubber::ProcessDelayedActions(bool flush)
{
	unsigned now; if (flush) now = 0xffffffff; else now = timer.GetElapsedTime();
	bool any = false;
	S1724Act act;
	while (!acts.empty()) { S1724Act& f = acts.front(); if (f.time > now) break; act = f; acts.pop_front(); any = true; }
	if (!any) return;
	float saved = scale;
	if (!first) { float f = (float)spin.GetElapsedTime() * 1e-6f * 10.0f; if (f > 2.0f) f = 2.0f; scale *= f; }
	spin.Start();
	rect = act.r;
	pending = true;
	S1724Terrain* tr = terrain;
	if (!free)
	{
		S1724Budget* b = g1724Budget;
		ROUND
		view->SetRange((int)total + (int)dn, (int)dn);
		if (!b->Spend(dn)) goto done;
		total += dn;
		tr = terrain;
	}
	tr->Scrub(id, &rect);
done:
	first = false;
	Update();
	scale = saved;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004D9740
