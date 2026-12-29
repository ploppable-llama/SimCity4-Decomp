//@@block 004EA7D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Hold;
struct Occ { V4 V1 V1 virtual Hold *Props(); };
struct Sim { V4 V1 virtual char Has(Occ *o); };
struct Vec3 { int b; int e; int c; };
struct LotMgr { V4 V4 V4 V1 V1 virtual int GetLot(Occ *o); };
extern LotMgr *DAT_00b43d08;
char __cdecl GetB_5FD390(Hold *h, unsigned id, char *out);
char __cdecl GetU_5FD480(Hold *h, unsigned id, unsigned *out);
char __cdecl GetV_5FFCC0(Hold *h, unsigned id, Vec3 *out);
void __cdecl Del_90CF63(void *p);
struct cSC4AudioAmbienceManager_004EA7D0 {
	char pad_0xad[0x118];
	Sim *sim;
	int cnt;
	char AddSnd(Occ *o, unsigned v, int f);
	char AddAlarm(Occ *o, unsigned v, Vec3 *p, int f);
	void Update(int lot, int a, int b);
	void HandleInsertOccupant(Occ *o);
};
#pragma code_seg(".text$004EA7D0")
void cSC4AudioAmbienceManager_004EA7D0::HandleInsertOccupant(Occ *o)
{
	char b;
	if (GetB_5FD390(o->Props(), 0x29244db, &b) && b) return;
	if (sim->Has(o)) cnt++;
	Hold *h = o->Props();
	if (h) {
		unsigned v = 0;
		if (GetU_5FD480(h, 0x6a36afac, &v)) AddSnd(o, v, 1);
		Vec3 vec;
		vec.b = 0; vec.e = 0; vec.c = 0;
		if (GetV_5FFCC0(h, 0x6a36afab, &vec)) {
			if (GetU_5FD480(h, 0xa36afa2, &v)) AddAlarm(o, v, &vec, 0);
			if (GetU_5FD480(h, 0x2a53be13, &v)) AddAlarm(o, v, &vec, 1);
		}
		if (GetU_5FD480(h, 0xc9b93a56, &v)) AddSnd(o, v, 0);
		if (GetU_5FD480(h, 0xca19d7ca, &v) || GetU_5FD480(h, 0xa4c13cb, &v) || GetU_5FD480(h, 0x4a4c132e, &v))
			Update(DAT_00b43d08->GetLot(o), -1, -1);
		if (vec.b) Del_90CF63((void *)vec.b);
	}
}
#pragma code_seg()

