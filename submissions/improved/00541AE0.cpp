//@@block 00541AE0
// cSC4PathInfo::OffsetAndScissor (vtable slot 29): a copy of the path set, moved by an offset and cut off
// at a rectangle. Path keys: variant (4 bits), type (4), lane (8), from edge (8), to edge (8).
#include <math.h>
#include <hash_map>
#include <vector>
#pragma intrinsic(fabs)
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern float DAT_00b228c4;   // (initial value of a point's coordinates)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b228c4), y(DAT_00b228c4), z(DAT_00b228c4) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
};

struct cSC4RectF { float left, top, right, bottom; };

// (fixed-size blocks for path sets, at 0x00B09FEC)
struct cPathInfoPool
{
	struct Block { Block *next; };
	struct State
	{
		int unknown00, unknown04;
		Block *freeBlocks;   // +0x08
		int usedCount;       // +0x0C
	};
	int unknown00;
	State *state;
	Block *AddBlocks();   // 0x0090CF9A
};
extern cPathInfoPool DAT_00b09fec;

struct cPathEntry
{
	std::vector<cS3DVector3> points;
	float length;
	uint8_t flags;   // (bit 0: the drive side was exchanged)
};
typedef std::hash_map<unsigned long, cPathEntry> cPathMap;

class cISC4PathInfo
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();                                   // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual bool UsesElevation();                                // +0x40
	virtual void SetUsesElevation(bool use);                     // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual cISC4PathInfo *OffsetAndScissor(float offsetX, float offsetY, float offsetZ, const cSC4RectF &rect);   // +0x74
};

class cSC4PathInfo : public cISC4PathInfo
{
public:
	cSC4PathInfo();                                              // 0x005407D0
	virtual cISC4PathInfo *OffsetAndScissor(float offsetX, float offsetY, float offsetZ, const cSC4RectF &rect);
	uint32_t GetUniquePathKey(int type, uint8_t from, uint8_t to, int lane);   // 0x0053DDE0
	cPathEntry *AddPath(unsigned long key);                      // 0x00540960
	void RemoveDuplicatePaths();                                 // 0x005403F0

	void *operator new(size_t)
	{
		cPathInfoPool::Block *block = DAT_00b09fec.state->freeBlocks;
		if (block == 0)
			block = DAT_00b09fec.AddBlocks();
		DAT_00b09fec.state->freeBlocks = block->next;
		DAT_00b09fec.state->usedCount++;
		return block;
	}
	void operator delete(void *block);

protected:
	uint8_t resource[0x18];                                      // +0x04 (the persistent resource base)
	cPathMap paths;                                              // +0x1c
	uint8_t unknown30[9];
};

// Point where the line crosses the rectangle side named by the outside bits; stores the side.
cS3DVector3 ComputeLineToRectIntersection(const cSC4RectF &rect, uint32_t outside, const cS3DVector3 &from, const cS3DVector3 &to, uint8_t *side);   // 0x0053D160
void UpdatePathLength(cPathEntry *path);                         // 0x0053D280

// Side of the rectangle that a point lies on: 0 left, 1 top, 2 right, 3 bottom.
inline uint8_t GetRectSide(const cS3DVector3 &point, const cSC4RectF &rect)
{
	if (fabs(point.x - rect.left) <= 0.1f)
		return 0;
	if (fabs(point.z - rect.top) <= 0.1f)
		return 1;
	if (fabs(point.x - rect.right) <= 0.1f)
		return 2;
	if (fabs(point.z - rect.bottom) <= 0.1f)
		return 3;
	return 0xff;
}
inline bool operator!=(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return fabs(a.x - b.x) >= 0.001f || fabs(a.y - b.y) >= 0.001f || fabs(a.z - b.z) >= 0.001f;
}

#pragma code_seg(".text$00541AE0")
cISC4PathInfo *cSC4PathInfo::OffsetAndScissor(float offsetX, float offsetY, float offsetZ, const cSC4RectF &rect)
{
	cSC4PathInfo *copy = new cSC4PathInfo;
	copy->AddRef();
	copy->SetUsesElevation(UsesElevation());

	for (cPathMap::const_iterator it = paths.begin(), end = paths.end(); it != end; ++it)
	{
		unsigned long key = it->first;
		cS3DVector3 previous;
		int type = (key >> 24) & 0xF;
		uint8_t lane = (uint8_t)(key >> 16);
		uint32_t previousOutside;
		bool havePrevious = false;
		uint8_t from, to;
		cPathEntry clipped;   // only its points are used; the slot has the size of a whole entry

		for (std::vector<cS3DVector3>::const_iterator p = it->second.points.begin(); p != it->second.points.end(); ++p)
		{
			cS3DVector3 point(offsetX + p->x, offsetY + p->y, offsetZ + p->z);
			// outside bits: 1 left, 2 top, 4 right, 8 bottom
			uint32_t outside = 0;
			if (point.x < rect.left)
				outside += 1;
			if (point.z < rect.top)
				outside += 2;
			if (point.x > rect.right)
				outside += 4;
			if (point.z > rect.bottom)
				outside += 8;

			if (outside == 0)
			{
				if (!havePrevious)
					from = GetRectSide(point, rect);
				else if (previousOutside != 0)
					clipped.points.push_back(ComputeLineToRectIntersection(rect, previousOutside, previous, point, &from));
				if (clipped.points.empty() || clipped.points.back() != point)
					clipped.points.push_back(point);
			}
			else if (havePrevious)
			{
				uint32_t changed = previousOutside ^ outside;
				if (previousOutside == 0)
				{
					cS3DVector3 crossing = ComputeLineToRectIntersection(rect, changed, point, previous, &to);
					while (!clipped.points.empty() && &clipped.points.front() != &clipped.points.back() && !(clipped.points.back() != crossing))
						clipped.points.pop_back();
					clipped.points.push_back(crossing);
					cPathEntry *path = copy->AddPath(copy->GetUniquePathKey(type, from, to, lane));
					if (path)
					{
						path->points.swap(clipped.points);
						path->flags = it->second.flags;
						UpdatePathLength(path);
					}
					clipped.points.clear();
				}
				else if (!(outside & previousOutside))
				{
					cS3DVector3 direction = point - previous;
					float start = 0.0f;
					float stop = 1.0f;
					if (changed & 1)
					{
						float t = (rect.left - previous.x) / direction.x;
						if (previousOutside & 1)
						{
							if (t >= start)
							{
								start = t;
								from = 0;
							}
						}
						else if (t <= stop)
						{
							stop = t;
							to = 0;
						}
					}
					if (changed & 2)
					{
						float t = (rect.top - previous.z) / direction.z;
						if (previousOutside & 2)
						{
							if (t >= start)
							{
								start = t;
								from = 1;
							}
						}
						else if (t <= stop)
						{
							stop = t;
							to = 1;
						}
					}
					if (changed & 4)
					{
						float t = (rect.right - previous.x) / direction.x;
						if (previousOutside & 4)
						{
							if (t >= start)
							{
								start = t;
								from = 2;
							}
						}
						else if (t <= stop)
						{
							stop = t;
							to = 2;
						}
					}
					if (changed & 8)
					{
						float t = (rect.bottom - previous.z) / direction.z;
						if (previousOutside & 8)
						{
							if (t >= start)
							{
								start = t;
								from = 3;
							}
						}
						else if (t <= stop)
						{
							stop = t;
							to = 3;
						}
					}
					if (stop > start)
					{
						cPathEntry *path = copy->AddPath(copy->GetUniquePathKey(type, from, to, lane));
						if (path)
						{
							path->points.push_back(direction * start + previous);
							path->points.push_back(direction * stop + previous);
							path->flags = it->second.flags;
							UpdatePathLength(path);
						}
					}
				}
			}
			previous = point;
			previousOutside = outside;
			havePrevious = true;
		}

		if (havePrevious && previousOutside == 0)
		{
			to = GetRectSide(previous, rect);
			cPathEntry *path = copy->AddPath(copy->GetUniquePathKey(type, from, to, lane));
			if (path)
			{
				path->points.swap(clipped.points);
				path->flags = it->second.flags;
				UpdatePathLength(path);
			}
		}
	}
	copy->RemoveDuplicatePaths();
	return copy;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00541AE0
