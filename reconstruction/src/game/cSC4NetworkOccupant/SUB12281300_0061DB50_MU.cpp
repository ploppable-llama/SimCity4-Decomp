// cSC4NetworkOccupant::ComputeBounds: the box around the occupant's models (or its two cell corners
// when no model has one), widened by the occupant's own triangles and limited to the cell in x and z.

struct cS3DVector3_0061DB50 { float x, y, z; };

struct cS3DBounds_0061DB50
{
	cS3DVector3_0061DB50 lowest, highest;

	cS3DBounds_0061DB50()
	{
		lowest.x = 1.0f; lowest.y = 1.0f; lowest.z = 1.0f;
		highest.x = 0.0f; highest.y = 0.0f; highest.z = 0.0f;
	}
	float LowX() const { return lowest.x; }
	float HighX() const { return highest.x; }

	bool IsEmpty() const { return LowX() > HighX(); }
	static void Raise(float &limit, float value) { if (!(limit > value)) limit = value; }
	static void Lower(float &limit, float value) { if (!(limit < value)) limit = value; }
	__forceinline void Add(const cS3DVector3_0061DB50 &point)
	{
		if (IsEmpty())
		{
			lowest.x = highest.x = point.x;
			lowest.y = highest.y = point.y;
			lowest.z = highest.z = point.z;
		}
		else
		{
			const float *next = &point.y;
			Raise(highest.x, point.x); Lower(lowest.x, point.x);
			Raise(highest.y, *next); Lower(lowest.y, *next);
			++next;
			Raise(highest.z, *next); Lower(lowest.z, *next);
		}
	}
	__forceinline void Add(const cS3DBounds_0061DB50 &other)
	{
		if (!other.IsEmpty())
		{
			if (!IsEmpty())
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

class cIDrawable_0061DB50
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();                                         // +0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10(int state);
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetBounds(cS3DBounds_0061DB50 *bounds);                     // +0x20
};
class cIModelSource_0061DB50
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual int GetModelCount();                                    // +0x10
};
class cSC4View3DWin_0061DB50 { public: void GetZoomAndRotation(int *zoom, int *rotation); };
extern cSC4View3DWin_0061DB50 *gView3DWin_0061DB50;           // 0x00B43DD8

struct cLitVertex_0061DB50                            // 0x18 bytes
{
	cS3DVector3_0061DB50 position;
	char pad_0x0c[0xc];                     // texture coordinates and color
};
struct cLitTriangle_0061DB50                          // 0x4c bytes
{
	int texture;
	cLitVertex_0061DB50 vertices[3];
};

class cSC4OccupantBase_0061DB50 { public: void ComputeBounds(cS3DVector3_0061DB50 *lowest, cS3DVector3_0061DB50 *highest); };

class cSC4NetworkModelOwner_0061DB50
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void GetModelInstances(int zoom, int rotation, cIDrawable_0061DB50 **models, int capacity, int *count);
	char pad_0x04[0x20 - 0x4];
	cIModelSource_0061DB50 source;                                           // +0x20
	char pad_0x24[0x3c - 0x24];
};

// The virtual base gives the pointer at +0x3c that the original reads for the
// comparison of a model with the occupant itself.
class cSC4NetworkOccupant_0061DB50 : public cSC4NetworkModelOwner_0061DB50, public virtual cIDrawable_0061DB50
{
public:
	void ComputeBounds(cS3DVector3_0061DB50 *lowest, cS3DVector3_0061DB50 *highest);

	char pad_0x40[0x9c - 0x40];
	cLitVertex_0061DB50 corners[4];                                          // +0x9c, 0 has the lowest x and z, 2 the highest
	char pad_0xfc[0x118 - 0xfc];
	cLitTriangle_0061DB50 *triangleBegin, *triangleEnd;                      // +0x118
};

inline const float &Larger(const float &a, const float &b) { return a < b ? b : a; }
inline const float &Smaller_0061DB50(const float &a, const float &b) { return b < a ? b : a; }
__forceinline void Extend_0061DB50(cS3DVector3_0061DB50 *lowest, cS3DVector3_0061DB50 *highest, const cS3DVector3_0061DB50 &point)
{
	if (point.x < lowest->x) lowest->x = point.x;
	if (point.y < lowest->y) lowest->y = point.y;
	if (point.z < lowest->z) lowest->z = point.z;
	if (point.x > highest->x) highest->x = point.x;
	if (point.y > highest->y) highest->y = point.y;
	if (point.z > highest->z) highest->z = point.z;
}

#pragma code_seg(".text$0061DB50")
void cSC4NetworkOccupant_0061DB50::ComputeBounds(cS3DVector3_0061DB50 *lowest, cS3DVector3_0061DB50 *highest)
{
	if (source.GetModelCount() == 0)
	{
		reinterpret_cast<cSC4OccupantBase_0061DB50 *>(this)->ComputeBounds(lowest, highest);
		return;
	}
	int zoom, rotation;
	gView3DWin_0061DB50->GetZoomAndRotation(&zoom, &rotation);
	cIDrawable_0061DB50 *models[10];
	int count;
	GetModelInstances(zoom, rotation, models, 10, &count);
	if (count == 0)
		return;
	cS3DBounds_0061DB50 bounds;
	for (int i = 0; i < count; i++)
	{
		cS3DBounds_0061DB50 modelBounds;
		if (models[i] != static_cast<cIDrawable_0061DB50 *>(this))
		{
			models[i]->GetBounds(&modelBounds);
			bounds.Add(modelBounds);
			models[i]->vfn_0x10(0);
		}
		models[i]->Release();
		models[i] = 0;
	}
	if (bounds.IsEmpty())
	{
		bounds.Add(corners[0].position);
		bounds.Add(corners[2].position);
	}
	lowest->x = bounds.lowest.x;
	lowest->y = bounds.lowest.y;
	lowest->z = bounds.lowest.z;
	highest->x = bounds.highest.x;
	highest->y = bounds.highest.y;
	highest->z = bounds.highest.z;
	int triangleCount = triangleEnd - triangleBegin;
	for (int k = 0; k < triangleCount; ++k)
	{
		Extend_0061DB50(lowest, highest, triangleBegin[k].vertices[0].position);
		Extend_0061DB50(lowest, highest, triangleBegin[k].vertices[1].position);
		Extend_0061DB50(lowest, highest, triangleBegin[k].vertices[2].position);
	}
	lowest->x = Larger(lowest->x, corners[0].position.x);
	lowest->z = Larger(lowest->z, corners[0].position.z);
	highest->x = Smaller_0061DB50(highest->x, corners[2].position.x);
	highest->z = Smaller_0061DB50(highest->z, corners[2].position.z);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
