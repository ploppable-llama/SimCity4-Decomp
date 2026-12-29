// cSC4NetworkLayoutCustomView_0060C0A0: creates the view of the network layout and the view of the
// routes, whose paths are smoothed before they are added.
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3_0060C0A0
{
	float x, y, z;
	cS3DVector3_0060C0A0() {}
	cS3DVector3_0060C0A0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0060C0A0(const cS3DVector3_0060C0A0 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_0060C0A0 &operator=(const cS3DVector3_0060C0A0 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_0060C0A0 operator+(const cS3DVector3_0060C0A0 &other) const { return cS3DVector3_0060C0A0(x + other.x, y + other.y, z + other.z); }
	cS3DVector3_0060C0A0 operator-(const cS3DVector3_0060C0A0 &other) const { return cS3DVector3_0060C0A0(x - other.x, y - other.y, z - other.z); }
	cS3DVector3_0060C0A0 operator*(float factor) const { return cS3DVector3_0060C0A0(x * factor, y * factor, z * factor); }
};
struct cRGBAColor_0060C0A0 { uint8_t red, green, blue, alpha; };

void *AllocateObject_0060C0A0(size_t size);             // 0x005E55E0

class cSC4NetworkLayoutView_0060C0A0
{
public:
	cSC4NetworkLayoutView_0060C0A0();                   // 0x0060AC10
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool Init();                               // 0x0060AAF0
	void RebuildMap();                         // 0x0060ACD0
	void *operator new(size_t size) { return AllocateObject_0060C0A0(size); }
private:
	char pad_0x04[0x5c - 4];
};
class cSC4PathView_0060C0A0
{
public:
	cSC4PathView_0060C0A0();                            // 0x007DDD50
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool Init();                               // 0x007DCD90
	void SetThickness(float thickness);        // 0x008B6DE0
	void NewPath(cRGBAColor_0060C0A0 color, float height, int stripCount);   // 0x007DDC50
	void SetPathTexture(uint32_t textureID, float scale);           // 0x007DCE20
	void AddPathVertex(const cS3DVector3_0060C0A0 &position);                // 0x007DDB30
	void *operator new(size_t size) { return AllocateObject_0060C0A0(size); }
private:
	char pad_0x04[0x2c - 4];
};
class cISC43DRender_0060C0A0
{
public:
	virtual void vfn_0x00_0060C0A0(); virtual void vfn_0x04_0060C0A0(); virtual void vfn_0x08_0060C0A0(); virtual void vfn_0x0c_0060C0A0(); virtual void vfn_0x10_0060C0A0(); virtual void vfn_0x14_0060C0A0();
	virtual void vfn_0x18_0060C0A0(); virtual void vfn_0x1c_0060C0A0(); virtual void vfn_0x20_0060C0A0(); virtual void vfn_0x24_0060C0A0(); virtual void vfn_0x28_0060C0A0(); virtual void vfn_0x2c_0060C0A0();
	virtual void vfn_0x30_0060C0A0(); virtual void vfn_0x34_0060C0A0(); virtual void vfn_0x38_0060C0A0(); virtual void vfn_0x3c_0060C0A0(); virtual void vfn_0x40_0060C0A0(); virtual void vfn_0x44_0060C0A0();
	virtual void vfn_0x48_0060C0A0(); virtual void vfn_0x4c_0060C0A0(); virtual void vfn_0x50_0060C0A0(); virtual void vfn_0x54_0060C0A0(); virtual void vfn_0x58_0060C0A0(); virtual void vfn_0x5c_0060C0A0();
	virtual void vfn_0x60_0060C0A0(); virtual void vfn_0x64_0060C0A0(); virtual void vfn_0x68_0060C0A0(); virtual void vfn_0x6c_0060C0A0(); virtual void vfn_0x70_0060C0A0(); virtual void vfn_0x74_0060C0A0();
	virtual void vfn_0x78_0060C0A0(); virtual void vfn_0x7c_0060C0A0();
	virtual void AddViewObject(void *view, int layer, int priority);   // +0x80
};
typedef std::vector<uint8_t> tCompressedRoute_0060C0A0;
class cISC4TrafficSimulator_0060C0A0
{
public:
	virtual void vfn_0x00_0060C0A0(); virtual void vfn_0x04_0060C0A0(); virtual void vfn_0x08_0060C0A0(); virtual void vfn_0x0c_0060C0A0(); virtual void vfn_0x10_0060C0A0(); virtual void vfn_0x14_0060C0A0();
	virtual void vfn_0x18_0060C0A0(); virtual void vfn_0x1c_0060C0A0(); virtual void vfn_0x20_0060C0A0(); virtual void vfn_0x24_0060C0A0(); virtual void vfn_0x28_0060C0A0(); virtual void vfn_0x2c_0060C0A0();
	virtual void vfn_0x30_0060C0A0(); virtual void vfn_0x34_0060C0A0(); virtual void vfn_0x38_0060C0A0(); virtual void vfn_0x3c_0060C0A0(); virtual void vfn_0x40_0060C0A0(); virtual void vfn_0x44_0060C0A0();
	virtual void vfn_0x48_0060C0A0(); virtual void vfn_0x4c_0060C0A0(); virtual void vfn_0x50_0060C0A0(); virtual void vfn_0x54_0060C0A0(); virtual void vfn_0x58_0060C0A0(); virtual void vfn_0x5c_0060C0A0();
	virtual void vfn_0x60_0060C0A0(); virtual void vfn_0x64_0060C0A0(); virtual void vfn_0x68_0060C0A0(); virtual void vfn_0x6c_0060C0A0(); virtual void vfn_0x70_0060C0A0(); virtual void vfn_0x74_0060C0A0();
	virtual void GetAllFerryRoutes(std::list<tCompressedRoute_0060C0A0> &routes);   // +0x78
};
struct sRouteCell_0060C0A0
{
	short x, z;
	uint8_t inFlags, outFlags, isStep, entryEdge, exitEdge, field_0x09;
};
class cSC4CompressedRouteReader_0060C0A0
{
public:
	cSC4CompressedRouteReader_0060C0A0(const tCompressedRoute_0060C0A0 &route);   // 0x006D64B0
	bool GetNext(sRouteCell_0060C0A0 &cell);                             // 0x006D6510
private:
	const tCompressedRoute_0060C0A0 *mRoute;
	const uint8_t *mNext;
	uint8_t mStepsLeft, mStepIndex, mStepBits;
	bool mDone;
	sRouteCell_0060C0A0 mCell;
};
class cISTETerrain_0060C0A0;
extern cISC43DRender_0060C0A0 *DAT_00b43dd0_0060C0A0;
extern cISTETerrain_0060C0A0 *DAT_00b43cf4_0060C0A0;
extern cISC4TrafficSimulator_0060C0A0 *DAT_00b43da8_0060C0A0;

cS3DVector3_0060C0A0 GetCellPosition_0060C0A0(cISTETerrain_0060C0A0 *terrain, int x, int z);   // 0x0060A820

class cSC4NetworkLayoutCustomView_0060C0A0
{
public:
	bool InitCustomView();
private:
	char pad_0x00[0xc];
	cRZAutoRefCount<cSC4NetworkLayoutView_0060C0A0> mLayoutView;   // +0x0c
	cRZAutoRefCount<cSC4PathView_0060C0A0> mPathView;              // +0x10
};

#pragma code_seg(".text$0060C0A0")
bool cSC4NetworkLayoutCustomView_0060C0A0::InitCustomView()
{
	cISC43DRender_0060C0A0 *render = DAT_00b43dd0_0060C0A0;
	if (!mLayoutView)
	{
		mLayoutView = new cSC4NetworkLayoutView_0060C0A0;
		mLayoutView->Init();
		mLayoutView->RebuildMap();
		render->AddViewObject(mLayoutView, 5, 1000);
	}
	if (!mPathView)
	{
		// both are loaded before the view is allocated
		cISTETerrain_0060C0A0 *terrain = DAT_00b43cf4_0060C0A0;
		cISC4TrafficSimulator_0060C0A0 *traffic = DAT_00b43da8_0060C0A0;
		mPathView = new cSC4PathView_0060C0A0;
		mPathView->Init();
		std::vector<cS3DVector3_0060C0A0> points;
		std::vector<cS3DVector3_0060C0A0> smoothed;
		std::list<tCompressedRoute_0060C0A0> routes;
		traffic->GetAllFerryRoutes(routes);
		for (std::list<tCompressedRoute_0060C0A0>::iterator route = routes.begin(), last = routes.end(); route != last; ++route)
		{
			cRGBAColor_0060C0A0 color;
			color.red = color.green = color.blue = color.alpha = 0xff;
			mPathView->SetThickness(18.0f);
			mPathView->NewPath(color, 2.0f, 0);
			mPathView->SetPathTexture(0xabe9eb36, 0.25f);
			cSC4CompressedRouteReader_0060C0A0 reader_0060C0A0(*route);
			points.clear();
			sRouteCell_0060C0A0 cell;
			while (reader_0060C0A0.GetNext(cell))
				points.push_back(GetCellPosition_0060C0A0(terrain, cell.x, cell.z));

			// Twice: every second point becomes the middle of the cubic curve through it and the next three.
			for (int pass = 0; pass < 2; ++pass)
			{
				int count = points.size();
				smoothed.clear();
				smoothed.push_back(points[0]);
				for (int i = 3; i < count; i += 2)
				{
					cS3DVector3_0060C0A0 cubic = (points[i] - points[i - 3]) - (points[i - 1] - points[i - 2]) * 3.0f;
					cS3DVector3_0060C0A0 square = (points[i - 3] + points[i - 1]) * 3.0f - points[i - 2] * 6.0f;
					cS3DVector3_0060C0A0 linear = (points[i - 2] - points[i - 3]) * 3.0f;
					// the constant coefficient: the binary copies this point (0x0060C373), like the others it has its own slot
					cS3DVector3_0060C0A0 start = points[i - 3];
					smoothed.push_back(((cubic * 0.5f + square) * 0.5f + linear) * 0.5f + start);
				}
				smoothed.push_back(points.back());
				smoothed.swap(points);
			}
			for (int i = 0, count = points.size(); i < count; ++i)
				mPathView->AddPathVertex(points[i]);
		}
		render->AddViewObject(mPathView, 5, 1000);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
