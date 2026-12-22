struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
};

class cISC4RenderPickTerrain
{
public:
	virtual bool QueryInterface(unsigned int iid, void **result) = 0;
	virtual int AddRef() = 0;
	virtual int Release() = 0;
	virtual bool Pick(const cS3DVector3 & origin, const cS3DVector3 & direction, void *view, int result, int flags) = 0;
};
class cISTETerrainView
{
public:
	virtual bool QueryInterface(unsigned int iid, void **result) = 0;
	virtual int AddRef() = 0;
	virtual int Release() = 0;
	virtual void vfn_0x0c() = 0;
	virtual bool Pick(const cS3DVector3 & origin, const cS3DVector3 & direction, void *view, int result) = 0;
};
class cSC4Camera { public: bool RayIntersectsGroundPlane(const Vec3 &origin, const Vec3 &direction, int result); };
class cSC43DRender
{
public:
	bool PickTerrain(const Vec3 &origin, const Vec3 &direction, int result, bool useGroundPlane, int flags);
	char pad_0x000[0x114];
	cSC4Camera *camera;                      // +0x114
	char pad_0x118[4];
	void *view;                              // +0x11c
	char pad_0x120[0x198 - 0x120];
	cISTETerrainView *terrainView;           // +0x198
};
#pragma code_seg(".text$007C35C0")
bool cSC43DRender::PickTerrain(const Vec3 &origin, const Vec3 &direction, int result, bool useGroundPlane, int flags)
{
	bool hit = false;
	if (terrainView)
	{
		cISC4RenderPickTerrain *picker = 0;
		if (terrainView->QueryInterface(0x6771477d, (void **)&picker))
			hit = picker->Pick(origin, direction, view, result, flags);
		else
			hit = terrainView->Pick(origin, direction, view, result);
		if (!hit)
		{
			Vec3 raised(origin.x, origin.y + 4.0f, origin.z);
			if (picker)
				hit = picker->Pick(raised, direction, view, result, flags);
			else
				hit = terrainView->Pick(raised, direction, view, result);
			if (!hit && useGroundPlane)
				hit = camera->RayIntersectsGroundPlane(origin, direction, result);
		}
		if (picker)
			picker->Release();
	}
	return hit;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
