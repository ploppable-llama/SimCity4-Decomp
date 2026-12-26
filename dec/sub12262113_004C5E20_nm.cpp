//@@block 004C38D0
//@@block 004C5E20
#include <math.h>
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

extern float gUnsetComponent;                             // 0x00B21858, fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent), y(gUnsetComponent), z(gUnsetComponent) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &v) const { return cS3DVector3(x + v.x, y + v.y, z + v.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
};
typedef std::vector<cS3DVector3> PathPoints;

struct cSC4Rect
{
	int left, top, right, bottom;
	cSC4Rect() {}
	cSC4Rect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};

struct cPathColor { uint8_t blue, green, red, alpha; };

class cISTETerrain
{
public:
	V4(0)
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float GetCellSize();                          // +0x18
	virtual int GetCellCountX();                          // +0x1c
	virtual int GetCellCountZ();                          // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);          // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	V4(4) V4(5) V4(6)
	virtual void vfn_0x70();
	virtual float GetSeaLevel();                          // +0x74
};

class cISC4City
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
	V4(10) V4(11) V4(12) V4(13) V4(14)
	virtual cISTETerrain *GetTerrain();                   // +0x150
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	V4(16)
	virtual void vfn_0x170();
	virtual int GetCellCountX();                          // +0x174
	virtual int GetCellCountZ();                          // +0x178
	virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void CellToPosition(int cellX, int cellZ, float &x, float &z);   // +0x184
};
extern cISC4City *gCity;                                  // 0x00B43CEC

typedef std::vector<uint8_t> CompressedRoute;

struct cQueryRoute
{
	CompressedRoute path;                                 // +0x00
	CompressedRoute returnPath;                           // +0x0c
	uint32_t travellers;                                  // +0x18
	char pad_0x1c[2];
	uint8_t flags;                                        // +0x1e
	char pad_0x1f;
	short cellX, cellZ;                                   // +0x20
};

struct cRouteCell
{
	short x, z;                                           // +0x00
	uint8_t pathType;                                     // +0x04
	uint8_t nextPathType;                                 // +0x05
	uint8_t isStep;                                       // +0x06
	uint8_t entryEdge;                                    // +0x07, 0xff at the start of the route
	uint8_t exitEdge;                                     // +0x08, 0xff at its end
	uint8_t field_0x09;
};

class cSC4CompressedRouteReader
{
public:
	void SetRoute(const CompressedRoute *route);          // 0x006D64B0
	bool GetNext(cRouteCell *cell);                       // 0x006D6510
private:
	const CompressedRoute *route;
	const uint8_t *next;
	uint8_t stepsLeft, stepIndex, stepBits;
	bool done;
	cRouteCell cell;
};

class cISC4RouteOccupant
{
public:
	V4(0)
	virtual void vfn_0x10();
	virtual cSC4Rect GetCellBounds();                     // +0x14
};

class cISC4NetworkOccupant
{
public:
	V4(0)
	virtual void vfn_0x10();
	virtual const PathPoints *GetPath(int kind, uint8_t entryEdge, uint8_t exitEdge, const cS3DVector3 &from, int, int);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	V4(2) V4(3) V4(4)
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void GetMiddle(const PathPoints *path, cS3DVector3 &middle);   // +0x58
};

class cISC4Occupant
{
public:
	V4(0) V4(1)
	virtual void vfn_0x20();
	virtual bool IsOccupantType(uint32_t type);           // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b)
	virtual void vfn_0xc0();
	virtual cISC4NetworkOccupant *AsNetworkOccupant();    // +0xc4
};

struct cOccupantNode
{
	cISC4Occupant *occupant;                              // +0x00
	char pad_0x04[0x50];
	cOccupantNode *next;                                  // +0x54
};

class cISC4OccupantManager
{
public:
	V4(0) V4(1) V4(2)
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cOccupantNode *GetOccupants(int cellX, int cellZ);   // +0x38
};
extern cISC4OccupantManager *gOccupantManager;            // 0x00B43D54

class cISC4RouteLinks
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6)
	virtual void vfn_0x70();
	virtual const CompressedRoute *FindRoute(int fromX, int fromZ, int toX, int toZ);   // +0x74
};
extern cISC4RouteLinks *gRouteLinks;                      // 0x00B43DA8

class cSC4PathView
{
public:
	void NewPath(cPathColor color, float height, int arrows);   // 0x007DDC50
	void AddPathVertex(const cS3DVector3 &vertex);        // 0x007DDB30
};

// how a path of one travel type is drawn
struct cPathStyle
{
	cPathColor color;                                     // +0x00
	float transparency;                                   // +0x04, share of the colour lost per traveller
	float height;                                         // +0x08, above the network
	uint32_t occupantType;                                // +0x0c
	int pathKind;                                         // +0x10
};
extern const cPathStyle kPathStyles[9];                   // 0x00B09628

class cSC4ViewInputControlQuery   // TODO(layout): only the member used here
{
public:
	void ShowRoute(cISC4RouteOccupant *occupant, const cQueryRoute &route, cS3DVector3 position, bool returnTrip, uint32_t mask);

	char pad_0x00[0x9c];
	cSC4PathView *pathView;                               // +0x9c
};

#pragma code_seg(".text$004C38D0")
// file-static with the terrain in esi in the original
static __declspec(noinline) float GetClampedAltitude(cISTETerrain *terrain, float x, float z)
{
	float width = terrain->GetCellCountX() * terrain->GetCellSize();
	float depth = terrain->GetCellCountZ() * terrain->GetCellSize();
	if (x < 0.0f)
		x = 0.0f;
	if (x >= width)
		x = width;
	if (z < 0.0f)
		z = 0.0f;
	if (z >= depth)
		z = depth;
	return terrain->GetAltitude(x, z);
}
#pragma code_seg()

#pragma code_seg(".text$004C5E20")
void cSC4ViewInputControlQuery::ShowRoute(cISC4RouteOccupant *occupant, const cQueryRoute &route, cS3DVector3 position, bool returnTrip, uint32_t mask)
{
	cISC4OccupantManager *occupantManager = gOccupantManager;
	cISC4City *city = gCity;
	cISTETerrain *terrain = city->GetTerrain();
	cS3DVector3 start, end, from, to;
	uint8_t lastType = 9;                                 // 9: nothing drawn yet, 10: after a link to another city
	uint32_t count = 0;
	bool visible = true;
	bool startsAtCell = false;
	bool reversed = false;
	cSC4Rect cityCells(0, 0, city->GetCellCountX() - 1, city->GetCellCountZ() - 1);
	cSC4Rect bounds;
	bounds = occupant->GetCellBounds();
	short lastX, lastZ, endX, endZ;
	cSC4CompressedRouteReader reader;

	if (!(route.flags & 1) && returnTrip)
	{
		// the way back has its own path, from the route's cell to the occupant
		startsAtCell = true;
		reader.SetRoute(&route.returnPath);
		end = position;
		endX = bounds.left;
		endZ = bounds.top;
		lastX = route.cellX;
		lastZ = route.cellZ;
		// the original passes the still unset point here
		end.y = GetClampedAltitude(terrain, to.x, to.z);
		city->CellToPosition(route.cellX, route.cellZ, start.x, start.z);
	}
	else
	{
		reversed = returnTrip;
		reader.SetRoute(&route.path);
		start = position;
		lastX = bounds.left;
		lastZ = bounds.top;
		endX = route.cellX;
		endZ = route.cellZ;
		start.y = GetClampedAltitude(terrain, start.x, start.z);
		city->CellToPosition(route.cellX, route.cellZ, end.x, end.z);
	}
	to = start;

	cRouteCell cell;
	while (reader.GetNext(&cell))
	{
		if (!cell.isStep)
		{
			const CompressedRoute *link = gRouteLinks->FindRoute(lastX, lastZ, cell.x, cell.z);
			if (link)
			{
				cS3DVector3 point;
				lastType = 10;
				if (mask & 0x80000000)
				{
					point.y = terrain->GetSeaLevel() + 0.2;
					cPathColor color;
					color.red = 0xa8;
					color.green = 0;
					color.blue = 0xff;
					color.alpha = (1.0 - pow(0.75, route.travellers + 1.0)) * 255.0;
					pathView->NewPath(color, 0.2f, 0);

					cSC4CompressedRouteReader linkReader;
					linkReader.SetRoute(link);
					bool draw = true;                     // every other cell
					cRouteCell linkCell;
					while (linkReader.GetNext(&linkCell))
					{
						if (draw)
						{
							city->CellToPosition(linkCell.x, linkCell.z, point.x, point.z);
							pathView->AddPathVertex(point);
						}
						draw = !draw;
					}
					if (draw)
						pathView->AddPathVertex(point);
				}
			}
		}

		lastX = cell.x;
		lastZ = cell.z;
		const cPathStyle &style = kPathStyles[cell.pathType];
		cOccupantNode *node = occupantManager->GetOccupants(lastX, lastZ);
		bool found = false;
		for (; node; node = node->next)
		{
			if (node->occupant && node->occupant->IsOccupantType(style.occupantType))
			{
				found = true;
				break;
			}
		}
		cISC4NetworkOccupant *network;
		const PathPoints *path;
		if (found && node->occupant && (network = node->occupant->AsNetworkOccupant()) != 0
			&& (path = reversed ? network->GetPath(style.pathKind, cell.exitEdge, cell.entryEdge, to, 0, 0)
				: network->GetPath(style.pathKind, cell.entryEdge, cell.exitEdge, to, 0, 0)) != 0)
		{
			if (cell.entryEdge == 0xff)
				network->GetMiddle(path, from);
			else
				from = reversed ? path->back() : path->front();
			if (cell.exitEdge == 0xff)
				network->GetMiddle(path, to);
			else if (reversed)
				to = path->front();
			else
				to = path->back();
			from.y += style.height;
			to.y += style.height;

			visible = (mask & (1 << cell.pathType)) != 0;
			if (visible)
			{
				// a new piece with its own arrow at every eighth cell
				bool newPiece = false;
				if (count > 1)
					newPiece = (((cell.entryEdge & 1) ? cell.z : cell.x) & 7) == 0;
				if (cell.pathType != lastType || newPiece)
				{
					cPathColor color = style.color;
					color.alpha = (1.0 - pow(1.0f - style.transparency, route.travellers + 1.0f)) * 255.0;
					pathView->NewPath(color, style.height, reversed ? 1 : 2);
					count = 0;
					if (lastType == 9)
					{
						if (startsAtCell)
							start.y = from.y - style.height;
						pathView->AddPathVertex(cS3DVector3(start.x, start.y + style.height, start.z));
					}
					pathView->AddPathVertex(from);
				}
				if (cell.entryEdge != 0xff && cell.exitEdge != 0xff && cell.exitEdge != (cell.entryEdge + 2) % 4)
				{
					// a turn: pull the middle of the path towards the corner
					cS3DVector3 middle;
					network->GetMiddle(path, middle);
					middle.y += style.height;
					middle = (to + from) * 0.25f + middle * 0.5f;
					pathView->AddPathVertex(middle);
				}
				pathView->AddPathVertex(to);
			}
		}
		else if (cityCells.Contains(cell.x, cell.z))
		{
			cS3DVector3 cellPosition;
			city->CellToPosition(cell.x, cell.z, cellPosition.x, cellPosition.z);
			cellPosition.y = GetClampedAltitude(terrain, cellPosition.x, cellPosition.z) + style.height;
			if (cell.pathType != lastType)
			{
				if (visible && lastType < 9)
					pathView->AddPathVertex(cellPosition);
				visible = (mask & (1 << cell.pathType)) != 0;
				if (visible)
				{
					cPathColor color = style.color;
					color.alpha = (1.0 - pow(1.0f - style.transparency, route.travellers + 1.0f)) * 255.0;
					pathView->NewPath(color, style.height, reversed ? 1 : 2);
					pathView->AddPathVertex(cellPosition);
					count = 0;
				}
			}
			to = cellPosition;
		}
		lastType = cell.pathType;
		++count;
	}

	if (visible && cityCells.Contains(endX, endZ) && lastType < 9)
	{
		end.y = to.y;
		pathView->AddPathVertex(end);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004C5E20
