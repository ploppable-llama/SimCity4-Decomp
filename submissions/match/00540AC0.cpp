// cSC4PathInfo::CreateTransformedCopy (vtable slot 25): a copy of the path set, turned and mirrored
// like the network occupant and moved to its position. Path keys: variant (4 bits), type (4), lane (8), from edge (8), to edge (8).
#include <math.h>
#include <hash_map>
#include <vector>
#pragma intrinsic(sin, cos, sqrt, fabs)
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern float DAT_00b228c4;   // (initial value of a point's coordinates)
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b228c4), y(DAT_00b228c4), z(DAT_00b228c4) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { (*this)[0] = other[0]; (*this)[1] = other[1]; (*this)[2] = other[2]; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other[0], y + other[1], z + other[2]); }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { Set(x + other[0], y + other[1], z + other[2]); return *this; }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other[0], y - other[1], z - other[2]); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};

struct cS3DMatrix3
{
	cS3DVector3 m[3];
	cS3DMatrix3() {}
	// codegen-only: __forceinline, the original expands it; as a plain inline member cl leaves the call (tested)
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = cosf(angleX);
		float sinX = sinf(angleX);
		float cosY = cosf(angleY);
		float sinY = sinf(angleY);
		float cosZ = cosf(angleZ);
		float sinZ = sinf(angleZ);
		float sinYcosX = sinY * cosX;
		float sinYsinX = sinY * sinX;
		m[0][0] = cosZ * cosY; m[0][1] = -(sinZ * cosY); m[0][2] = sinY;
		m[1][0] = sinYsinX * cosZ + sinZ * cosX; m[1][1] = cosZ * cosX - sinYsinX * sinZ; m[1][2] = -(cosY * sinX);
		m[2][0] = sinZ * sinX - sinYcosX * cosZ; m[2][1] = sinYcosX * sinZ + cosZ * sinX; m[2][2] = cosY * cosX;
	}
	void MirrorX()
	{
		for (int i = 0; i < 3; ++i)
			m[i][0] = -m[i][0];
	}
	cS3DVector3 Transform(const cS3DVector3 &v) const
	{
		cS3DVector3 result;
		// codegen-only: the rows by name set the order of the terms (rel 0.022 with m[i] written out)
		const cS3DVector3 &row0 = m[0], &row1 = m[1], &row2 = m[2];
		result.Set(row0[0] * v.x + row1[0] * v.y + row2[0] * v.z, row0[1] * v.x + row1[1] * v.y + row2[1] * v.z, row0[2] * v.x + row1[2] * v.y + row2[2] * v.z);
		return result;
	}
};


class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void GetPosition(float *position);   // +0x20
};

class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual uint32_t PieceId();   // +0x5C
	virtual uint8_t GetRotation();   // +0x60
	virtual bool GetFlip();   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual cISC4Occupant *AsOccupant();   // +0xC0
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual float GetAltitude(float x, float z);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void TransformNode(cS3DVector3 *point);   // +0x104
};

class cIGZDriveSideSource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual uint8_t GetDriveSide();   // +0x64
};

class cIGZServiceHost
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual cIGZDriveSideSource *GetSource(uint32_t index);   // +0x98
};
cIGZServiceHost *FUN_00913d7a();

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

inline uint8_t RotateEdge(uint8_t edge, int rotation) { return edge == 0xFF ? 0xFF : (edge + rotation) % 4; }
inline void MirrorEdge(uint8_t &edge)
{
	if (edge == 0xFF)
		edge = 0xFF;
	else if (edge == 0)
		edge = 2;
	else if (edge == 2)
		edge = 0;
}
inline unsigned long MakePathKey(unsigned long type, uint8_t lane, uint8_t from, uint8_t to)
{
	return ((type << 8 | lane) << 8 | from) << 8 | to;
}

class cISC4PathInfo
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual bool UseElevation();   // +0x40
	virtual void SetUseElevationFlag(bool use);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual cISC4PathInfo *CreateTransformedCopy(cISC4NetworkOccupant *occupant);   // +0x64
};

class cSC4PathInfo : public cISC4PathInfo
{
public:
	cSC4PathInfo();   // 0x005407D0
	virtual cISC4PathInfo *CreateTransformedCopy(cISC4NetworkOccupant *occupant);
	int GetHighestLane(unsigned long type, uint8_t from, uint8_t to);   // 0x0053EB30
	cPathEntry *AddPath(unsigned long key);                                 // 0x00540960
	bool AddPathPoint(const cS3DVector3 &point, unsigned long key);         // 0x00540A00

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
	uint8_t resource[0x18];   // +0x04 (the persistent resource base)
	cPathMap paths;           // +0x1C
	uint8_t unknown30[9];
};

#pragma code_seg(".text$00540AC0")
cISC4PathInfo *cSC4PathInfo::CreateTransformedCopy(cISC4NetworkOccupant *occupant)
{
	cSC4PathInfo *copy = new cSC4PathInfo;
	occupant->PieceId();
	cS3DVector3 point;
	bool mirrored = occupant->GetFlip();
	uint8_t rotation = occupant->GetRotation();

	cS3DMatrix3 matrix;
	matrix.SetRotation(0.0f, rotation * 1.5707964f, 0.0f);
	if (mirrored)
		matrix.MirrorX();

	float occupantPosition[3];
	occupant->AsOccupant()->GetPosition(occupantPosition);
	cS3DVector3 offset(occupantPosition[0], occupantPosition[1], occupantPosition[2]);

	bool driveOnRight = true;
	cIGZDriveSideSource *source = FUN_00913d7a()->GetSource(0);
	if (source)
		driveOnRight = source->GetDriveSide() == 1;

	cPathMap::iterator it;
	for (it = paths.begin(); it != paths.end(); ++it)
	{
		unsigned long key = (*it).first;
		const cPathEntry &source = (*it).second;
		unsigned long type = (key >> 24) & 0xF;
		uint8_t lane = (uint8_t)(key >> 16);
		bool reversed = false;
		unsigned long variant = key >> 28;
		uint8_t from = (uint8_t)(key >> 8);
		uint8_t to = (uint8_t)key;
		int highestLane = GetHighestLane(type, from, to);

		if (rotation)
		{
			from = RotateEdge(from, rotation);
			to = RotateEdge(to, rotation);
		}

		if (variant == 0)
		{
			if (mirrored)
			{
				reversed = true;
				std::swap(to, from);
				MirrorEdge(to);
				MirrorEdge(from);
				lane = highestLane - lane;
			}
			if ((type == 1 || type == 5) && !driveOnRight)
			{
				std::swap(from, to);
				reversed = !reversed;
			}

			cPathEntry *path = copy->AddPath(MakePathKey(type, lane, from, to));
			if (path)
			{
				path->length = 0.0f;
				path->flags = source.flags;
				cS3DVector3 previous;
				int pointCount = source.points.size();
				path->points.reserve(pointCount);
				if (reversed)
				{
					for (std::vector<cS3DVector3>::const_reverse_iterator p = source.points.rbegin(); p != source.points.rend(); ++p)
					{
						point = *p;
						occupant->TransformNode(&point);
						point = matrix.Transform(point);
						point += offset;
						if (!UseElevation())
							point[1] = occupant->GetAltitude(point[0], point[2]);
						path->points.push_back(point);
						if (p != source.points.rbegin())
							path->length += (point - previous).Length();
						previous = point;
					}
				}
				else
				{
					for (std::vector<cS3DVector3>::const_iterator p = source.points.begin(); p != source.points.end(); ++p)
					{
						point = *p;
						occupant->TransformNode(&point);
						point = matrix.Transform(point);
						point += offset;
						if (!UseElevation())
							point[1] = occupant->GetAltitude(point[0], point[2]);
						path->points.push_back(point);
						if (p != source.points.begin())
							path->length += (point - previous).Length();
						previous = point;
					}
				}

				// (a straight path gets a middle point when the ground bulges between its ends)
				if (!UseElevation() && pointCount == 2)
				{
					cS3DVector3 first = path->points.front();
					cS3DVector3 last = path->points.back();
					cS3DVector3 middle = first + (last - first) * 0.5f;
					float altitude = occupant->GetAltitude(middle[0], middle[2]);
					if (fabs(altitude - middle[1]) > 0.2f)
					{
						middle[1] = altitude;
						path->points.insert(path->points.begin() + 1, middle);
						path->length = (middle - first).Length() + (last - middle).Length();
					}
				}
			}
		}
		else if (variant == 1)
		{
			cS3DVector3 stop = source.points.front();
			if (mirrored && lane != 0xFF)
				lane = highestLane - lane;
			unsigned long stopKey = MakePathKey(type | 0x10, lane, from, to);   // (built before the calls)
			occupant->TransformNode(&stop);
			stop = matrix.Transform(stop);
			stop += offset;
			if (!UseElevation())
				stop[1] = occupant->GetAltitude(stop[0], stop[2]);
			copy->AddPathPoint(stop, stopKey);
		}
	}

	if (mirrored)
	{
		// (move the exchange flag to the paths of the opposite direction)
		std::vector<unsigned long> flaggedKeys;
		cPathMap::iterator it;
		for (it = copy->paths.begin(); it != copy->paths.end(); ++it)
		{
			unsigned long key = (*it).first;
			cPathEntry &entry = (*it).second;
			if (entry.flags & 1)
			{
				entry.flags &= ~1;
				flaggedKeys.push_back(key);
			}
		}
		for (uint32_t i = 0, count = flaggedKeys.size(); i < count; ++i)
		{
			unsigned long key = flaggedKeys[i];
			uint8_t from = (uint8_t)(key >> 8);
			uint8_t to = (uint8_t)key;
			cPathMap::iterator it;
			for (it = copy->paths.begin(); it != copy->paths.end(); ++it)
			{
				unsigned long other = (*it).first;
				if ((other & 0xF0000000) == 0 && (uint8_t)(other >> 8) == to && (uint8_t)other == from)
					(*it).second.flags |= 1;
			}
		}
	}

	copy->SetUseElevationFlag(UseElevation());
	copy->AddRef();
	return copy;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
