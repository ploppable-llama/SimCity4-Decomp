// cSC4NetworkLayoutCustomView: creates the view of the network layout and the view of the
// routes, whose paths are smoothed before they are added.
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
};
struct cRGBAColor { uint8_t red, green, blue, alpha; };

void *AllocateObject(size_t size);             // 0x005E55E0

class cSC4NetworkLayoutView
{
public:
	cSC4NetworkLayoutView();                   // 0x0060AC10
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool Init();                               // 0x0060AAF0
	void RebuildMap();                         // 0x0060ACD0
	void *operator new(size_t size) { return AllocateObject(size); }
private:
	char pad_0x04[0x5c - 4];
};
class cSC4PathView
{
public:
	cSC4PathView();                            // 0x007DDD50
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool Init();                               // 0x007DCD90
	void SetThickness(float thickness);        // 0x008B6DE0
	void NewPath(cRGBAColor color, float height, int stripCount);   // 0x007DDC50
	void SetPathTexture(uint32_t textureID, float scale);           // 0x007DCE20
	void AddPathVertex(const cS3DVector3 &position);                // 0x007DDB30
	void *operator new(size_t size) { return AllocateObject(size); }
private:
	char pad_0x04[0x2c - 4];
};
class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void AddView(void *view, int layer, int priority);   // +0x80
};
typedef std::vector<uint8_t> tCompressedRoute;
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void GetRoutes(std::list<tCompressedRoute> &routes);   // +0x78
};
struct sRouteCell
{
	short x, z;
	uint8_t inFlags, outFlags, isStep, entryEdge, exitEdge, field_0x09;
};
class cSC4CompressedRouteReader
{
public:
	cSC4CompressedRouteReader(const tCompressedRoute &route);   // 0x006D64B0
	bool GetNext(sRouteCell &cell);                             // 0x006D6510
private:
	const tCompressedRoute *mRoute;
	const uint8_t *mNext;
	uint8_t mStepsLeft, mStepIndex, mStepBits;
	bool mDone;
	sRouteCell mCell;
};
class cISTETerrain;
extern cISC43DRender *DAT_00b43dd0;
extern cISTETerrain *DAT_00b43cf4;
extern cISC4TrafficSimulator *DAT_00b43da8;

cS3DVector3 GetCellPosition(cISTETerrain *terrain, int x, int z);   // 0x0060A820

class cSC4NetworkLayoutCustomView
{
public:
	bool InitCustomView();
private:
	char pad_0x00[0xc];
	cRZAutoRefCount<cSC4NetworkLayoutView> mLayoutView;   // +0x0c
	cRZAutoRefCount<cSC4PathView> mPathView;              // +0x10
};

#pragma code_seg(".text$0060C0A0")
bool cSC4NetworkLayoutCustomView::InitCustomView()
{
	cISC43DRender *render = DAT_00b43dd0;
	if (!mLayoutView)
	{
		mLayoutView = new cSC4NetworkLayoutView;
		mLayoutView->Init();
		mLayoutView->RebuildMap();
		render->AddView(mLayoutView, 5, 1000);
	}
	if (!mPathView)
	{
		// both are loaded before the view is allocated
		cISTETerrain *terrain = DAT_00b43cf4;
		cISC4TrafficSimulator *traffic = DAT_00b43da8;
		mPathView = new cSC4PathView;
		mPathView->Init();
		std::vector<cS3DVector3> points;
		std::vector<cS3DVector3> smoothed;
		std::list<tCompressedRoute> routes;
		traffic->GetRoutes(routes);
		for (std::list<tCompressedRoute>::iterator route = routes.begin(), last = routes.end(); route != last; ++route)
		{
			cRGBAColor color;
			color.red = color.green = color.blue = color.alpha = 0xff;
			mPathView->SetThickness(18.0f);
			mPathView->NewPath(color, 2.0f, 0);
			mPathView->SetPathTexture(0xabe9eb36, 0.25f);
			cSC4CompressedRouteReader reader(*route);
			points.clear();
			sRouteCell cell;
			while (reader.GetNext(cell))
				points.push_back(GetCellPosition(terrain, cell.x, cell.z));

			// Twice: every second point becomes the middle of the cubic curve through it and the next three.
			for (int pass = 0; pass < 2; ++pass)
			{
				int count = points.size();
				smoothed.clear();
				smoothed.push_back(points[0]);
				for (int i = 3; i < count; i += 2)
				{
					cS3DVector3 cubic = (points[i] - points[i - 3]) - (points[i - 1] - points[i - 2]) * 3.0f;
					cS3DVector3 square = (points[i - 3] + points[i - 1]) * 3.0f - points[i - 2] * 6.0f;
					cS3DVector3 linear = (points[i - 2] - points[i - 3]) * 3.0f;
					// the constant coefficient: the binary copies this point (0x0060C373), like the others it has its own slot
					cS3DVector3 start = points[i - 3];
					smoothed.push_back(((cubic * 0.5f + square) * 0.5f + linear) * 0.5f + start);
				}
				smoothed.push_back(points.back());
				smoothed.swap(points);
			}
			for (int i = 0, count = points.size(); i < count; ++i)
				mPathView->AddPathVertex(points[i]);
		}
		render->AddView(mPathView, 5, 1000);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
