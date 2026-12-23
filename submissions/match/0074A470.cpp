#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect { int left, top, right, bottom; };
struct cVec2
{
	float x, z;
	cVec2(float x_, float z_) : x(x_), z(z_) {}
};
struct cCellRect { int x1, z1, x2, z2; };
struct cTerrainBrush                                    // 0x38 bytes
{
	cTerrainBrush();                                    // 0x4D8B90
	cVec2 from, to;
	int group;                                          // +0x10
	bool redisplay;                                     // +0x14
	float strength, scale;                              // +0x18
	int notifyFlags;                                    // +0x20
	cRZRect changedArea;                                // +0x24
	float altitude;                                     // +0x34
};
class cRZVariant
{
public:
	cRZVariant(float value);                            // 0x915E0B
	virtual ~cRZVariant();                              // 0x915EB5
private:
	char pad_0x04[0x10];
};
class cIGZVariant
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5)
	virtual int GetValSint32();                         // +0x60
	SLOT(64) SLOT(68) SLOT(6c) SLOT4(7) SLOT4(8)
	virtual float GetValFloat32();                      // +0x90
};
class cIGZCommandParameters
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual unsigned int GetCount();                    // +0x0c
	SLOT(10)
	virtual cIGZVariant *GetParameter(int index);       // +0x14
	virtual int HasParameter(int index);                // +0x18
};
class cIGZCommandResult
{
public:
	SLOT4(0) SLOT(10) SLOT(14) SLOT(18)
	virtual void SetValue(int index, const cRZVariant &value);   // +0x1c
	SLOT(20) SLOT(24)
	virtual void SetStatus(int status);                 // +0x28
};
class cIGZMessage2Standard
{
public:
	SLOT4(0)
	virtual unsigned int GetType();                     // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT(20)
	virtual int GetData1();                             // +0x24
	virtual cIGZCommandParameters *GetParameters();     // +0x28
	SLOT(2c) SLOT(30) SLOT(34)
	virtual int GetTickCount();                         // +0x38
	virtual void *GetVoid();                            // +0x3c
};
class cIGZService000005A4
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT(a0) SLOT(a4)
	virtual bool vfn_0xa8();
};
cIGZService000005A4 *__stdcall RZGetService000005A4();  // 0x913C46
class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(unsigned int id, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool DoMessage(cIGZMessage2Standard *message);
};
void PostMessageToTarget(unsigned int type, cIGZMessageTarget2 *target);   // 0x743400

class cISTETerrain
{
public:
	virtual bool QueryInterface(unsigned int id, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	SLOT(0c) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual bool LocationIsInBounds(float x, float z);  // +0x2c
	SLOT(30)
	virtual float GetAltitude(float x, float z);        // +0x34
	virtual float GetAltitudeAtVertex(int x, int z);    // +0x38
	SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70)
	virtual float GetSeaLevel();                        // +0x74
	SLOT(78) SLOT(7c) SLOT4(8) SLOT4(9)
	virtual void DoPostCityInit();                      // +0xa0
	SLOT(a4) SLOT(a8) SLOT(ac) SLOT(b0)
	virtual bool SetSeaLevel(float altitude);           // +0xb4
	SLOT(b8) SLOT(bc) SLOT(c0)
	virtual void vfn_0xc4(const cCellRect &span, float altitude, int a, int b);
	SLOT(c8)
	virtual void vfn_0xcc(int x, int z, float altitude);
	SLOT4(d) SLOT(e0)
	virtual bool ApplyBrush(int brushId, cTerrainBrush *brush);   // +0xe4
	SLOT(e8) SLOT(ec) SLOT4(f) SLOT4(10)
	virtual void RedisplayTerrain(int a, int b, const cRZRect *area, int flags);   // +0x110
	SLOT(114) SLOT(118) SLOT(11c) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT(160)
	virtual void ReconcileEdgesWithNeighboringCities(int a, int b, int c);   // +0x164
};
class cSTETerrain : public cISTETerrain, public cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(unsigned int id, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool DoMessage(cIGZMessage2Standard *message);
	void DoErosion(int mode, bool interactive);                     // 0x747B20
	void GetCityVertRect(cRZRect *area);                            // 0x741660
	bool VertexIsInBounds(int x, int z);                            // 0x7404E0
	void AssignSurfaceTexturesAndColors(cRZRect *area);             // 0x7490B0
	void DoAnimationTick(int tickCount);                            // 0x74A390
private:
	char pad_0x08[0xb4];
	int textureStamp;                                   // +0xbc
};
#pragma code_seg(".text$0074A470")
bool cSTETerrain::DoMessage(cIGZMessage2Standard *message)
{
	cRZRect erodedArea;
	cCellRect span;
	unsigned int type = message->GetType();
	switch (type)
	{
	case 0x470bd214:
		DoErosion(message->GetData1(), false);
		GetCityVertRect(&erodedArea);
		RedisplayTerrain(1, 1, &erodedArea, 1);
		return true;
	case 0x2a612643:
	{
		cIGZService000005A4 *service = RZGetService000005A4();
		if (service)
		{
			if (service->vfn_0xa8())
			{
				PostMessageToTarget(0x2a612643, this);
				return true;
			}
			ReconcileEdgesWithNeighboringCities(0, 1, 1);
			return true;
		}
		break;
	}
	case 0x26d31ec1:
		DoPostCityInit();
		return true;
	default:
		if (type >= 0xc4a6af0)
		{
			cIGZCommandParameters *parameters = message->GetParameters();
			cIGZCommandResult *result = static_cast<cIGZCommandResult *>(message->GetVoid());
			switch (type)
			{
			case 0xc4a6af0:
			{
				float x = parameters->GetParameter(0)->GetValFloat32();
				float z = parameters->GetParameter(1)->GetValFloat32();
				if (LocationIsInBounds(x, z))
				{
					float altitude = GetAltitude(x, z);
					result->SetValue(0, cRZVariant(altitude));
					return true;
				}
				result->SetStatus(2);
				return true;
			}
			case 0xc4a6af1:
			{
				float x = parameters->GetParameter(0)->GetValFloat32();
				float z = parameters->GetParameter(1)->GetValFloat32();
				if (LocationIsInBounds(x, z))
				{
					float altitude = parameters->GetParameter(2)->GetValFloat32();
					int vertex = static_cast<int>(x * 0.0625f);    // the binary converts x once and passes it as x and as z
					vfn_0xcc(vertex, vertex, altitude);
					return true;
				}
				result->SetStatus(2);
				return true;
			}
			case 0xc4a6af2:
			{
				int x = parameters->GetParameter(0)->GetValSint32();
				int z = parameters->GetParameter(1)->GetValSint32();
				if (VertexIsInBounds(x, z))
				{
					float altitude = GetAltitudeAtVertex(x, z);
					result->SetValue(0, cRZVariant(altitude));
					return true;
				}
				result->SetStatus(2);
				return true;
			}
			case 0xc4a6af3:
			{
				int x1 = parameters->GetParameter(0)->GetValSint32();
				int z1 = parameters->GetParameter(1)->GetValSint32();
				int x2 = x1;
				int z2 = z1;
				int altitudeIndex = 2;
				if (parameters->GetCount() >= 4)
				{
					x2 = parameters->GetParameter(2)->GetValSint32();
					z2 = parameters->GetParameter(3)->GetValSint32();
					altitudeIndex = 4;
				}
				if (VertexIsInBounds(x1, z1) && VertexIsInBounds(x2, z2))
				{
					float altitude = parameters->GetParameter(altitudeIndex)->GetValFloat32();
					span.x1 = x1;
					span.z1 = z1;
					span.x2 = x2;
					span.z2 = z2;
					vfn_0xc4(span, altitude, 1, 2);
					return true;
				}
				result->SetStatus(2);
				return true;
			}
			case 0xc4a6af4:
			{
				float altitude = GetSeaLevel();
				result->SetValue(0, cRZVariant(altitude));
				return true;
			}
			case 0xc4a6af5:
			{
				float altitude = parameters->GetParameter(0)->GetValFloat32();
				if (!SetSeaLevel(altitude))
				{
					result->SetStatus(2);
					return true;
				}
				break;
			}
			case 0xc4a6af6:
				result->SetStatus(2);
				if (parameters->GetCount() >= 5)
				{
					// both z values are read first and keep their own slots (0x10, 0x14) besides the points
					float z1 = parameters->GetParameter(2)->GetValFloat32();
					cVec2 from(parameters->GetParameter(1)->GetValFloat32(), z1);
					float z2 = parameters->GetParameter(4)->GetValFloat32();
					cVec2 to(parameters->GetParameter(3)->GetValFloat32(), z2);
					if (LocationIsInBounds(from.x, from.z) && LocationIsInBounds(to.x, to.z))
					{
						int brushId = parameters->GetParameter(0)->GetValSint32();
						cTerrainBrush brush;
						brush.from = from;
						brush.to = to;
						brush.group = -1;
						brush.redisplay = true;
						if (parameters->HasParameter(5))
							brush.strength = parameters->GetParameter(5)->GetValFloat32();
						else
							brush.strength = 1.0f;
						if (parameters->HasParameter(6))
							brush.scale = parameters->GetParameter(6)->GetValFloat32();
						else
							brush.scale = 1.0f;
						brush.notifyFlags = 2;
						brush.altitude = GetAltitude(to.x, to.z);
						if (ApplyBrush(brushId, &brush))
						{
							result->SetStatus(0);
							return true;
						}
					}
				}
				break;
			}
		}
		break;
	case 0xa6b79602:
	{
		int stamp = *static_cast<int *>(message->GetVoid());
		if (stamp != textureStamp)
		{
			textureStamp = stamp;
			cRZRect area;
			GetCityVertRect(&area);
			AssignSurfaceTexturesAndColors(&area);
			return true;
		}
		break;
	}
	case 0x86ad10ee:
		DoAnimationTick(message->GetTickCount());
		break;
	case 0x66956816:
	case 0x6716a4e6:
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
