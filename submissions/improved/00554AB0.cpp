//@@block 00554AB0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern float kDefaultCoordinate;                        // 0xB2293C
extern float kOne;                                      // 0xB0A07C
struct cS3DVector3 {
	float x, y, z;
	cS3DVector3() : x(kDefaultCoordinate), y(kDefaultCoordinate), z(kDefaultCoordinate) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	__forceinline cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	__forceinline void NormalizeTo(cS3DVector3 &out) const
	{
		float length = (float)sqrt(z * z + y * y + x * x);
		if (length > 1e-5f)
		{
			float scale = kOne / length;
			out.x = x * scale;
			out.y = y * scale;
			out.z = z * scale;
		}
		else
		{
			out.x = 0.0f;
			out.y = 0.0f;
			out.z = 1.0f;
		}
	}
};
struct tPathPoints { cS3DVector3 *first, *last, *end; };
struct cISC4NetworkPath {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual tPathPoints *GetPath(int key);              // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void GetEndPoint(tPathPoints *path, cS3DVector3 *point); // +0x58
};
struct cISC4NetworkOccupant {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual cISC4NetworkPath *GetPaths();               // +0xc4
};
struct tNetworkCellEntry {
	cISC4NetworkOccupant *occupant;
	char pad_0x04[0x54 - 0x04];
	tNetworkCellEntry *next;                            // +0x54
};
struct cISC4NetworkManager {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual tNetworkCellEntry *GetCellEntries(int x, int z); // +0x38
};
struct cISC4City {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual cISC4NetworkManager *GetNetworkManager();   // +0xa0
};
extern cISC4City *gCity;                                // 0xB43CEC
extern char gPathFilter;                                // 0xB21D78
struct tRouteStep { uint8_t x, z, network; };
__forceinline uint8_t GetExitSide(const tRouteStep &next, int x, int z)
{
	int stepZ = next.z - z;
	if (stepZ < 0)
		return 1;
	if (stepZ > 0)
		return 3;
	return next.x - x < 0 ? 0 : 2;
}
struct tRouteStepIterator {
	tRouteStep *current, *first, *last;
	tRouteStep **node;
};
struct tRouteQueue {                                      // std::deque<tRouteStep>
	tRouteStepIterator start, finish;
	void pop_front();                                   // 0x551F70
	bool empty() const { return finish.current == start.current; }
	tRouteStep &front() { return *start.current; }
};
struct cSC4TrafficAutomaton;
struct cISC4PathFinder {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual int ChoosePath(cSC4TrafficAutomaton *automaton, int travelType, uint8_t exitSide, void *filter, int *lane, int flags); // +0x110
};
struct cSC4TrafficAutomaton {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void MoveTo(cS3DVector3 *position, cS3DVector3 *direction); // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void SetAutomataFlag(uint32_t flag, bool on); // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(int flag);                   // +0x168
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0();
	virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0();
	virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8();
	virtual void vfn_0x1fc(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c();
	virtual void SetCurrentPath(cISC4NetworkOccupant *occupant, int lane, tPathPoints *path, bool start); // +0x210
	virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21c(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228();
	virtual void vfn_0x22c(); virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238(); virtual void vfn_0x23c(); virtual void vfn_0x240();
	virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24c(); virtual void vfn_0x250(); virtual void vfn_0x254(); virtual void vfn_0x258();
	virtual void vfn_0x25c(); virtual void vfn_0x260(); virtual void vfn_0x264(); virtual void vfn_0x268(); virtual void vfn_0x26c(); virtual void vfn_0x270();
	virtual void vfn_0x274(); virtual void vfn_0x278(); virtual void vfn_0x27c(); virtual void vfn_0x280(); virtual void vfn_0x284(); virtual void vfn_0x288();
	virtual void vfn_0x28c(); virtual void vfn_0x290(); virtual void vfn_0x294(); virtual void vfn_0x298(); virtual void vfn_0x29c(); virtual void vfn_0x2a0();
	virtual void vfn_0x2a4(); virtual void vfn_0x2a8(); virtual void vfn_0x2ac(); virtual void vfn_0x2b0(); virtual void vfn_0x2b4();
	virtual cISC4PathFinder *GetPathFinder();           // +0x2b8
	char pad_0x04[0x22c - 0x04];
	tRouteQueue route;                                  // +0x22c
	void ClearLookahead();                              // 0x554640
	bool BeginRoute(bool resume);
};
#pragma code_seg(".text$00554AB0")
bool cSC4TrafficAutomaton::BeginRoute(bool resume)
{
	cISC4NetworkManager *networks = gCity->GetNetworkManager();
	cISC4PathFinder *pathFinder = GetPathFinder();
	if (!pathFinder)
		return false;
	ClearLookahead();
	vfn_0x168(1);
	SetAutomataFlag(0x2000, false);
	if (resume)
		return true;
	int lane;
	cS3DVector3 position, direction;
	tRouteStep step = route.front();
	int x = step.x;
	int z = step.z;
	uint8_t exitSide = 0xff;
	route.pop_front();
	if (!route.empty())
	{
		step = route.front();
		exitSide = GetExitSide(step, x, z);
	}
	for (tNetworkCellEntry *entry = networks->GetCellEntries(x, z); entry; entry = entry->next)
	{
		cISC4NetworkOccupant *occupant = entry->occupant;
		if (occupant)
		{
			cISC4NetworkPath *paths = occupant->GetPaths();
			if (paths)
			{
				tPathPoints *path = paths->GetPath(pathFinder->ChoosePath(this, 0xff, exitSide, &gPathFilter, &lane, 0));
				if (path)
				{
					SetCurrentPath(occupant, lane, path, true);
					cS3DVector3 delta = path->last[-1] - *path->first;
					delta.NormalizeTo(direction);
					if (route.empty())
					{
						paths->GetEndPoint(path, &position);
						SetAutomataFlag(4, true);
					}
					else
						position = *path->first;
					MoveTo(&position, &direction);
					return true;
				}
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00554AB0
