typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4App
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void AddRenderCallback(void (*callback)(), int priority);   // 0x114
};
class cIGZMessageServer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void AddNotification(void *target, uint32_t messageID);   // 0x14
};
class cISTEAltitudeMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void GetCellCornerHeights(int cellX, int cellZ, float *heights);   // 0x44
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual cISTEAltitudeMap *GetAltitudeMap();   // 0x150
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual float GetCellWidth();   // 0x16c
	virtual float GetCellDepth();   // 0x170
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // 0x17c
	virtual void CellToPosition(int cellX, int cellZ, float *x, float *z);   // 0x180
};
class cISC4NetworkTool
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void Begin();   // 0x0c
	virtual void End();   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void AddConnection(int fromX, int fromZ, int toX, int toZ, int startEdge, int endEdge, int count, int limit);   // 0x1c
};
class cSC4NetworkToolManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cISC4NetworkTool *GetTool(int networkType, int flags);   // 0x14
};

struct cS3DPoint { float x, y, z; };
struct cQuadVertex { float x, y, z; uint32_t color; float u, v; };
struct cCellOffset { int x, z; };
struct cMatrix4
{
	float m[4][4];
	void SetIdentity()
	{
		m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f; m[3][0] = 0.0f;
		m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f; m[3][1] = 0.0f;
		m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f; m[3][2] = 0.0f;
		m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = 0.0f; m[3][3] = 1.0f;
	}
};

extern cIGZUnknown *gDrawContext;                   // 0xB43CA8
extern cIGZUnknown *gConnectionDrawContext;         // 0xB46830
extern bool gConnectionDrawReady;                   // 0xB46838
extern cISC4App *gApp;                              // 0xB43C94
extern cIGZMessageServer *gMessageServer;           // 0xB43CCC
extern cISC4City *gCity;                            // 0xB43CEC
// How far below the surface the connection lies. The value is in .data and its loads move across stores through
// `this`, so it is a file-local variable whose address is never taken.
static float kConnectionDepth = 15.0f;              // 0xB0CF9C

void DrawConnections();                             // 0x00653DA0
bool FindConnection(int cellX, int cellZ, cIGZUnknown **connection, int networkType);     // 0x006584D0
bool FindNetworkOccupant(int cellX, int cellZ, int networkType, cIGZUnknown **occupant);   // 0x006585E0
cSC4NetworkToolManager *GetNetworkToolManager();    // 0x00602680

class cSC4UndergroundOccupantBase
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool IsInitialized();   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DPoint *position);   // 0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual int GetNetworkType();   // 0x98
	virtual int GetToolType();   // 0x9c
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void UpdateBounds(void *boxMin, void *boxMax);   // 0xa8
	virtual void OnConnected();   // 0xac
};
class cSC4UndergroundConnectionOccupant : public cSC4UndergroundOccupantBase
{
public:
	void ResetState();                              // 0x005E8C90
	void UpdateModel();                             // 0x00654260
	bool Initialize(int pieceID, int rotation);
private:
	char pad_0x04[0x34 - 4];
	char messageTarget[0xc8 - 0x34];                // +0x34, second interface
	cIGZUnknown *connection;                        // +0xC8
	cIGZUnknown *secondConnection;                  // +0xCC
	cMatrix4 transform;                             // +0xD0
	cMatrix4 textureTransform;                      // +0x110
	int cellX;                                      // +0x150
	int cellZ;                                      // +0x154
	char pad_0x158[8];
	float cornerHeights[4];                         // +0x160
	float surfaceY;                                 // +0x170
	float connectionY;                              // +0x174
	int visible;                                    // +0x178
	bool needsUpdate;                               // +0x17C
	char pad_0x17D[3];
	char boxMin[0xc];                               // +0x180
	char boxMax[0x1d0 - 0x18c];                     // +0x18C
	cQuadVertex quad[4];                            // +0x1D0
	char pad_0x230[0xc];
	int rotation;                                   // +0x23C
	int pieceID;                                    // +0x240
	bool keepConnections;                           // +0x244
};

#pragma code_seg(".text$00654710")
bool cSC4UndergroundConnectionOccupant::Initialize(int newPieceID, int newRotation)
{
	if (!gConnectionDrawReady)
	{
		gConnectionDrawReady = true;
		gConnectionDrawContext = gDrawContext;
		if (gDrawContext)
			gDrawContext->AddRef();
		gApp->AddRenderCallback(DrawConnections, 0);
	}
	if (IsInitialized())
		return true;

	ResetState();
	pieceID = newPieceID;
	rotation = newRotation;
	if (!keepConnections)
	{
		if (connection)
			connection->Release();
		if (secondConnection)
			secondConnection->Release();
		connection = 0;
		secondConnection = 0;
	}

	cISC4City *city = gCity;
	cS3DPoint position;
	GetPosition(&position);
	city->PositionToCell(position.x, position.z, &cellX, &cellZ);
	connectionY = position.y - kConnectionDepth;
	surfaceY = position.y;
	city->GetAltitudeMap()->GetCellCornerHeights(cellX, cellZ, cornerHeights);
	float x, z;
	city->CellToPosition(cellX, cellZ, &x, &z);
	int width = (int)city->GetCellWidth();
	int depth = (int)city->GetCellDepth();
	quad[0].x = x;
	quad[0].y = cornerHeights[0] - kConnectionDepth;
	quad[0].z = z;
	quad[1].x = x;
	quad[1].y = cornerHeights[1] - kConnectionDepth;
	quad[1].z = z + depth;
	quad[2].x = x + width;
	quad[2].y = cornerHeights[2] - kConnectionDepth;
	quad[2].z = z + depth;
	quad[3].x = x + width;
	quad[3].y = cornerHeights[3] - kConnectionDepth;
	quad[3].z = z;
	quad[0].u = 0.0f;
	quad[0].v = 0.0f;
	quad[1].u = 0.0f;
	quad[1].v = 1.0f;
	quad[2].u = 1.0f;
	quad[2].v = 1.0f;
	quad[3].u = 1.0f;
	quad[3].v = 0.0f;
	transform.SetIdentity();
	textureTransform.SetIdentity();
	UpdateModel();
	visible = 1;
	needsUpdate = true;

	if (connection)
	{
		connection->Release();
		connection = 0;
	}
	FindConnection(cellX, cellZ, &connection, GetNetworkType());
	if (connection)
		OnConnected();
	else
	{
		cCellOffset offsets[8] =
		{
			{ -1, 0 }, { 0, -1 }, { 1, 0 }, { 0, 1 },
			{ -1, -1 }, { 1, -1 }, { 1, 1 }, { -1, 1 },
		};
		for (uint32_t i = 0; i < 8; ++i)
		{
			// read here: the binary loads it once at the loop head, before the virtual call, and keeps it (0x654AA4)
			int offsetZ = offsets[i].z;
			if (FindConnection(cellX + offsets[i].x, cellZ + offsetZ, &connection, GetNetworkType()))
			{
				connection->Release();
				connection = 0;
			}
			else
			{
				cIGZUnknown *neighbour = 0;
				if (!FindNetworkOccupant(cellX + offsets[i].x, cellZ + offsetZ, GetNetworkType(), &neighbour))
					continue;
				neighbour->Release();
			}
			if (!keepConnections)
			{
				cSC4NetworkToolManager *tools = GetNetworkToolManager();
				cISC4NetworkTool *tool = tools->GetTool(GetToolType(), 0);
				tool->AddRef();
				tool->Begin();
				tool->AddConnection(cellX, cellZ, cellX + offsets[i].x, cellZ + offsetZ, 0, 0, 1, -1);
				tool->End();
				tool->Release();
			}
		}
		FindConnection(cellX, cellZ, &connection, GetNetworkType());
		if (connection)
			OnConnected();
	}

	UpdateBounds(boxMin, boxMax);
	cIGZMessageServer *server = gMessageServer;
	server->AddNotification(messageTarget, 0x8b87a974);
	server->AddNotification(messageTarget, 0x8b87a975);
	server->AddNotification(messageTarget, 0x8b8b2cee);
	server->AddNotification(messageTarget, 0xa6b79602);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00654710
