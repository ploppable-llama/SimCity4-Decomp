struct cS3DVector3 { float x, y, z; };

// codegen-only: __forceinline on the methods below and on Larger, Smaller and
// Extend, plain inline tested (cl then calls them, 667 instead of 1606 bytes).
struct cS3DBounds
{
	cS3DVector3 lowest, highest;

	cS3DBounds()
	{
		lowest.x = 1.0f; lowest.y = 1.0f; lowest.z = 1.0f;
		highest.x = 0.0f; highest.y = 0.0f; highest.z = 0.0f;
	}
	static void Raise(float &limit, float value) { if (!(limit > value)) limit = value; }
	static void Lower(float &limit, float value) { if (!(limit < value)) limit = value; }
	__forceinline void Add(const cS3DVector3 &point)
	{
		if (lowest.x > highest.x)
		{
			lowest.x = highest.x = point.x;
			lowest.y = highest.y = point.y;
			lowest.z = highest.z = point.z;
		}
		else
		{
			// The binary reads x directly and forms this pointer before the
			// first comparison, then steps it from y to z.
			const float *next = &point.y;
			Raise(highest.x, point.x); Lower(lowest.x, point.x);
			Raise(highest.y, *next); Lower(lowest.y, *next);
			++next;
			Raise(highest.z, *next); Lower(lowest.z, *next);
		}
	}
	__forceinline void Add(const cS3DBounds &other)
	{
		if (!(other.lowest.x > other.highest.x))
		{
			if (!(lowest.x > highest.x))
			{
				if (!(highest.x > other.highest.x)) highest.x = other.highest.x;
				if (!(lowest.x < other.lowest.x)) lowest.x = other.lowest.x;
				if (!(highest.y > other.highest.y)) highest.y = other.highest.y;
				if (!(lowest.y < other.lowest.y)) lowest.y = other.lowest.y;
				if (!(highest.z > other.highest.z)) highest.z = other.highest.z;
				if (!(lowest.z < other.lowest.z)) lowest.z = other.lowest.z;
			}
			else
			{
				highest = other.highest;
				lowest = other.lowest;
			}
		}
	}
};

class cIDrawable
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();                                         // +0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10(int state);
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetBounds(cS3DBounds *bounds);                     // +0x20
};
class cIModelSource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual int GetModelCount();                                    // +0x10
};
class cSC4View3DWin { public: void GetZoomAndRotation(int *zoom, int *rotation); };
extern cSC4View3DWin *gView3DWin;           // 0x00B43DD8

struct sNetworkQuad                          // three corners of the drawn piece, 0x4c bytes
{
	int field_0x00;
	cS3DVector3 first;  char pad_0x10[0xc];
	cS3DVector3 second; char pad_0x28[0xc];
	cS3DVector3 third;  char pad_0x40[0xc];
};

class cSC4OccupantBase { public: void ComputeBounds(cS3DVector3 *lowest, cS3DVector3 *highest); };

class cSC4NetworkModelOwner
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void GetModels(int zoom, int rotation, cIDrawable **models, int capacity, int *count);
	char pad_0x04[0x20 - 0x4];
	cIModelSource source;                                           // +0x20
	char pad_0x24[0x3c - 0x24];
};

// The virtual base gives the pointer at +0x3c that the original reads for the
// comparison of a model with the occupant itself.
class cSC4NetworkOccupant : public cSC4NetworkModelOwner, public virtual cIDrawable
{
public:
	void ComputeBounds(cS3DVector3 *lowest, cS3DVector3 *highest);

	char pad_0x40[0x9c - 0x40];
	cS3DVector3 cellLowest;                                         // +0x9c
	char pad_0xa8[0xcc - 0xa8];
	cS3DVector3 cellHighest;                                        // +0xcc
	char pad_0xd8[0x118 - 0xd8];
	sNetworkQuad *quadBegin, *quadEnd;                              // +0x118
};

inline const float &Larger(const float &a, const float &b) { return a < b ? b : a; }
inline const float &Smaller(const float &a, const float &b) { return b < a ? b : a; }
__forceinline void Extend(cS3DVector3 *lowest, cS3DVector3 *highest, const cS3DVector3 &point)
{
	if (point.x < lowest->x) lowest->x = point.x;
	if (point.y < lowest->y) lowest->y = point.y;
	if (point.z < lowest->z) lowest->z = point.z;
	if (point.x > highest->x) highest->x = point.x;
	if (point.y > highest->y) highest->y = point.y;
	if (point.z > highest->z) highest->z = point.z;
}

#pragma code_seg(".text$0061DB50")
void cSC4NetworkOccupant::ComputeBounds(cS3DVector3 *lowest, cS3DVector3 *highest)
{
	if (source.GetModelCount() == 0)
	{
		reinterpret_cast<cSC4OccupantBase *>(this)->ComputeBounds(lowest, highest);
		return;
	}
	int zoom, rotation;
	gView3DWin->GetZoomAndRotation(&zoom, &rotation);
	cIDrawable *models[10];
	int count;
	GetModels(zoom, rotation, models, 10, &count);
	if (count == 0)
		return;
	cS3DBounds bounds;
	for (int i = 0; i < count; i++)
	{
		cS3DBounds modelBounds;
		if (models[i] != static_cast<cIDrawable *>(this))
		{
			models[i]->GetBounds(&modelBounds);
			bounds.Add(modelBounds);
			models[i]->vfn_0x10(0);
		}
		models[i]->Release();
		models[i] = 0;
	}
	// NOT as in the binary: it tests lowest.x > highest.x here (jne), as Add does.
	// Written that way cl drops the test inside the first Add (rel 0.140).
	if ((bounds.lowest.x > bounds.highest.x))
	{
		bounds.Add(cellLowest);
		bounds.Add(cellHighest);
	}
	lowest->x = bounds.lowest.x;
	lowest->y = bounds.lowest.y;
	lowest->z = bounds.lowest.z;
	highest->x = bounds.highest.x;
	highest->y = bounds.highest.y;
	highest->z = bounds.highest.z;
	int quadCount = quadEnd - quadBegin;
	for (int k = 0; k < quadCount; ++k)
	{
		Extend(lowest, highest, quadBegin[k].first);
		Extend(lowest, highest, quadBegin[k].second);
		Extend(lowest, highest, quadBegin[k].third);
	}
	lowest->x = Larger(lowest->x, cellLowest.x);
	lowest->z = Larger(lowest->z, cellLowest.z);
	highest->x = Smaller(highest->x, cellHighest.x);
	highest->z = Smaller(highest->z, cellHighest.z);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0061DB50
