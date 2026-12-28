// Debug view of the network paths: draws every path of the visible tiles as a coloured line with an arrow head, a red
// tick where it starts or ends inside the tile, and a red cross for every stop.
#include <math.h>
#include <vector>
#include <hash_map>
#pragma intrinsic(sqrt, sin, cos)

extern unsigned char DAT_00b228c8;   // brightness of the marked paths, grows with every frame
extern const float DAT_00b09ff8;     // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { cS3DVector3 result(x + o[0], y + o[1], z + o[2]); return result; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { cS3DVector3 result(x * f, y * f, z * f); return result; }
	cS3DVector3 &operator*=(const float &f) { x *= f; y *= f; z *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return i == 0 ? x : i == 1 ? y : z; }
	// a running sum in the order x, z, y, as in cS3DVector3::SetLength of 0059A820: the binary adds the squares in this
	// order at all five places (0x00543277, 0x005432F1)
	float LengthSquared() const
	{
		float sum = x * x;
		sum += z * z;
		sum += y * y;
		return sum;
	}
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};

// members as in 00547EF0 and 0055E550
// codegen-only: __forceinline on the two RotateY; each was compiled alone as plain inline:
// cl then leaves a call, the binary has none
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
		rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
		rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};

struct cS3DTransform
{
	enum { kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34

	cS3DTransform() { rotation.SetIdentity(); scale = 1.0f; position.Set(0.0f, 0.0f, 0.0f); changeFlags = 0; changeCount = 0; }
	__forceinline void RotateY(float angle) { rotation.RotateY(angle); changeFlags |= kRotated; ++changeCount; }
	void TransformDirection(cS3DVector3 &v) const { v = rotation * v; v *= scale; }
};

struct cColouredVertex
{
	float x, y, z;
	unsigned char blue, green, red, alpha;
};
class SC4DrawContext
{
public:
	void ResetModelViewTransform();                                                          // 0x007D2D20
	void SetRenderState(const void *state);                                                  // 0x007D4530
	void DrawPrims(int primitive, int format, int count, const cColouredVertex *vertices);   // 0x007D2990
};

// One path of a tile, as read by cSC4PathInfoFactory (0x00542900).
struct cSC4Path
{
	std::vector<cS3DVector3> points;
	float length;                      // +0x0c
	unsigned char flags;               // +0x10
};
// The key holds the type of the path (bits 24-27), its number, the edge it comes from and the edge it leads to;
// bits 28-31 are set for a stop.
typedef std::hash_map<unsigned int, cSC4Path> cPathMap;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cISC4PathInfo
{
public:
	V16
	virtual bool UseElevation();                               // +0x40, the flag set by 0x00542900 through +0x44
	V4 V4 V4 V1
	virtual cPathMap *GetPathMap();                                // +0x78
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16 V1
	virtual cISC4PathInfo *GetPathInfo();                        // +0xc4
	V4 V1 V1
	virtual float GetAltitude(float x, float z);                 // +0xe0
};
struct tTileInfo
{
	cISC4NetworkOccupant *occupant;
	char pad_0x04[0x54 - 4];
	tTileInfo *next;                                          // +0x54
};
struct cCellRect { int left, top, right, bottom; };
class cISC4TrafficNetwork
{
public:
	V4 V4 V4 V1
	virtual tTileInfo *GetTileInfoAtCell(int cellX, int cellZ);         // +0x34
	V1 V1 V1
	virtual const cCellRect *GetVisibleCellRect();                        // +0x44
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork *GetTrafficNetwork();            // +0xa0
};
extern cISC4City *DAT_00b43cec;

class SC4PathInfoView
{
public:
	bool Update(SC4DrawContext *context);

	char pad_0x00[0x10];
	char renderState[8];                                         // +0x10
	int laneFilter;                                              // +0x18, -1: all lanes
};

#pragma code_seg(".text$00542FC0")
bool SC4PathInfoView::Update(SC4DrawContext *context)
{
	if (DAT_00b228c8 >= 0xff)
		DAT_00b228c8 = 0;
	else
		DAT_00b228c8 += 5;
	cColouredVertex vertices[25];   // outside the loops: the binary reads the vtable of the path info only after the vertex stores
	cISC4TrafficNetwork *network = DAT_00b43cec->GetTrafficNetwork();
	if (network)
	{
		context->ResetModelViewTransform();
		context->SetRenderState(renderState);
		const cCellRect *bounds = network->GetVisibleCellRect();
		for (int cellX = bounds->left; cellX <= bounds->right; ++cellX)
		{
			for (int cellZ = bounds->top; cellZ <= bounds->bottom; ++cellZ)
			{
				for (tTileInfo *tile = network->GetTileInfoAtCell(cellX, cellZ); tile; tile = tile->next)
				{
					cISC4NetworkOccupant *occupant = tile->occupant;
					cISC4PathInfo *info = occupant->GetPathInfo();
					if (!info)
						continue;
					cPathMap *paths = info->GetPathMap();
					for (cPathMap::const_iterator it = paths->begin(); it != paths->end(); ++it)
					{
						unsigned int key = it->first;
						const cSC4Path &path = it->second;
						if (laneFilter != -1 && (unsigned char)(key >> 16) != laneFilter)
							continue;
						if ((key & 0xf0000000) == 0)
						{
							unsigned char red, green, blue;
							if (path.flags & 2)
							{
								red = 0xff;
								green = DAT_00b228c8;
								blue = DAT_00b228c8;
							}
							else
							{
								unsigned int type = (key >> 24) & 0xf;
								if (type == 2)
								{
									red = 0;
									green = 0;
									blue = 0xff;
								}
								else if (type == 1)
								{
									red = 0x80;
									green = 0xff;
									blue = 0x80;
								}
								else if (type == 6 || type == 7)
								{
									red = 0xff;
									green = 0;
									blue = 0xff;
								}
								else if (type == 4)
								{
									red = 0xff;
									green = 0xff;
									blue = 0;
								}
								else
								{
									red = 0xff;
									green = 0x80;
									blue = 0x80;
								}
							}

							int count = 0;
							for (const cS3DVector3 *point = path.points.begin(); point != path.points.end(); ++point, ++count)
							{
								if (count >= 25)
									break;
								vertices[count].alpha = 200;
								vertices[count].red = red;
								vertices[count].green = green;
								vertices[count].blue = blue;
								vertices[count].x = point->x;
								vertices[count].z = point->z;
								if (info->UseElevation())
									vertices[count].y = point->y;
								else
									vertices[count].y = occupant->GetAltitude(vertices[count].x, vertices[count].z);
								vertices[count].y += 0.5f;
							}
							context->DrawPrims(5, 1, count, vertices);

							// the arrow head: two lines back from the last point, along the last piece of the path that is not too short
							std::vector<cS3DVector3>::const_reverse_iterator point = path.points.rbegin();
							cS3DVector3 last = *point;
							cS3DVector3 previous = *++point;   // one slot (0x100) for the first and for every later point
							cS3DVector3 direction = previous - last;
							while (direction.Length() < 0.001f && point != path.points.rend())
							{
								previous = *++point;
								direction = previous - last;
							}
							float length = direction.Length();
							if (length >= 0.001f)
							{
								direction *= DAT_00b09ff8 / length;
								cS3DVector3 side;   // one slot (0x11c) for both sides of the head
								{
									cS3DTransform turn;
									turn.RotateY(0.7853982f);
									side = direction;
									turn.TransformDirection(side);
									cS3DVector3 end = last + side * 3.0f;
									vertices[0].x = end.x;
									vertices[0].y = last.y + 0.5f;
									vertices[0].z = end.z;
								}
								vertices[1].x = last.x;
								vertices[1].y = last.y + 0.5f;
								vertices[1].z = last.z;
								{
									cS3DTransform turn;
									turn.RotateY(-0.7853982f);
									side = direction;
									turn.TransformDirection(side);
									cS3DVector3 end = last + side * 3.0f;
									vertices[2].x = end.x;
									vertices[2].y = last.y + 0.5f;
									vertices[2].z = end.z;
								}
								for (int i = 0; i < 3; ++i)
								{
									vertices[i].red = red;
									vertices[i].green = green;
									vertices[i].blue = blue;
								}
								context->DrawPrims(5, 1, 3, vertices);
							}

							unsigned int size = path.points.size();
							if (size > 1)
							{
								if ((unsigned char)(key >> 8) == 0xff)
								{
									cS3DVector3 start = path.points[1] - path.points[0];
									start *= DAT_00b09ff8 / start.Length();
									cS3DVector3 side(start.z, 0.0f, -start.x);
									cS3DVector3 left = path.points[0] + side * 3.0f;
									cS3DVector3 right = path.points[0] - side * 3.0f;
									vertices[0].x = left.x;
									vertices[0].y = path.points[0].y;
									vertices[0].z = left.z;
									vertices[1].x = right.x;
									vertices[1].y = path.points[0].y;
									vertices[1].z = right.z;
									for (int i = 0; i < 2; ++i)
									{
										vertices[i].red = 0xff;
										vertices[i].green = 0;
										vertices[i].blue = 0;
									}
									context->DrawPrims(5, 1, 2, vertices);
								}
								else if ((unsigned char)key == 0xff)
								{
									unsigned int lastIndex = size - 1;   // one index for both points in the binary (0x0054377E)
									cS3DVector3 finish = path.points[lastIndex] - path.points[lastIndex - 1];
									finish *= DAT_00b09ff8 / finish.Length();
									cS3DVector3 side(finish.z, 0.0f, -finish.x);
									cS3DVector3 left = path.points[lastIndex] + side * 3.0f;
									cS3DVector3 right = path.points[lastIndex] - side * 3.0f;
									vertices[0].x = left.x;
									vertices[0].y = path.points[lastIndex].y;
									vertices[0].z = left.z;
									vertices[1].x = right.x;
									vertices[1].y = path.points[lastIndex].y;
									vertices[1].z = right.z;
									for (int i = 0; i < 2; ++i)
									{
										vertices[i].red = 0xff;
										vertices[i].green = 0;
										vertices[i].blue = 0;
									}
									context->DrawPrims(5, 1, 2, vertices);
								}
							}
						}
						else
						{
							for (int i = 0; i < 2; ++i)
							{
								vertices[i].alpha = 0xff;
								vertices[i].red = 0xff;
								vertices[i].green = 0;
								vertices[i].blue = 0;
							}
							cS3DVector3 centre = path.points[0];
							vertices[0].x = centre.x - 2.0f;
							vertices[0].z = centre.z;
							vertices[0].y = (info->UseElevation() ? centre.y : occupant->GetAltitude(vertices[0].x, vertices[0].z)) + 0.5f;
							vertices[1].z = centre.z;
							vertices[1].x = centre.x + 2.0f;
							vertices[1].y = (info->UseElevation() ? centre.y : occupant->GetAltitude(vertices[1].x, vertices[1].z)) + 0.5f;
							context->DrawPrims(5, 1, 2, vertices);
							vertices[0].x = centre.x;
							vertices[0].z = centre.z - 2.0f;
							vertices[0].y = (info->UseElevation() ? centre.y : occupant->GetAltitude(vertices[0].x, vertices[0].z)) + 0.5f;
							vertices[1].x = centre.x;
							vertices[1].z = centre.z + 2.0f;
							vertices[1].y = (info->UseElevation() ? centre.y : occupant->GetAltitude(vertices[1].x, vertices[1].z)) + 0.5f;
							context->DrawPrims(5, 1, 2, vertices);
						}
					}
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00542FC0
