#define SLOT_0074A470(n) virtual void vfn_0x##n();
#define SLOT4_0074A470(n) SLOT_0074A470(n##0) SLOT_0074A470(n##4) SLOT_0074A470(n##8) SLOT_0074A470(n##c)

struct cRZRect { int left, top, right, bottom; };
struct cVec2_0074A470
{
	float x, z;
	cVec2_0074A470(float x_, float z_) : x(x_), z(z_) {}
};
struct cCellRect_0074A470 { int x1, z1, x2, z2; };
struct cTerrainBrush_0074A470                                    // 0x38 bytes
{
	cTerrainBrush_0074A470();                                    // 0x4D8B90
	cVec2_0074A470 from, to;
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
	SLOT4_0074A470(0) SLOT4_0074A470(1) SLOT4_0074A470(2) SLOT4_0074A470(3) SLOT4_0074A470(4) SLOT4_0074A470(5)
	virtual int GetValSint32();                         // +0x60
	SLOT_0074A470(64) SLOT_0074A470(68) SLOT_0074A470(6c) SLOT4_0074A470(7) SLOT4_0074A470(8)
	virtual float GetValFloat32();                      // +0x90
};
class cIGZCommandParameters_0074A470
{
public:
	SLOT_0074A470(00) SLOT_0074A470(04) SLOT_0074A470(08)
	virtual unsigned int GetCount();                    // +0x0c
	SLOT_0074A470(10)
	virtual cIGZVariant *GetParameter(int index);       // +0x14
	virtual int HasParameter(int index);                // +0x18
};
class cIGZCommandResult_0074A470
{
public:
	SLOT4_0074A470(0) SLOT_0074A470(10) SLOT_0074A470(14) SLOT_0074A470(18)
	virtual void SetValue(int index, const cRZVariant &value);   // +0x1c
	SLOT_0074A470(20) SLOT_0074A470(24)
	virtual void SetStatus(int status);                 // +0x28
};
class cIGZMessage2Standard_0074A470
{
public:
	SLOT4_0074A470(0)
	virtual unsigned int GetType();                     // +0x10
	SLOT_0074A470(14) SLOT_0074A470(18) SLOT_0074A470(1c) SLOT_0074A470(20)
	virtual int GetData1();                             // +0x24
	virtual cIGZCommandParameters_0074A470 *GetParameters();     // +0x28
	SLOT_0074A470(2c) SLOT_0074A470(30) SLOT_0074A470(34)
	virtual int GetTickCount();                         // +0x38
	virtual void *GetVoid();                            // +0x3c
};
class cIGZService000005A4_0074A470
{
public:
	SLOT4_0074A470(0) SLOT4_0074A470(1) SLOT4_0074A470(2) SLOT4_0074A470(3) SLOT4_0074A470(4) SLOT4_0074A470(5) SLOT4_0074A470(6) SLOT4_0074A470(7) SLOT4_0074A470(8) SLOT4_0074A470(9) SLOT_0074A470(a0) SLOT_0074A470(a4)
	virtual bool vfn_0xa8();
};
cIGZService000005A4_0074A470 *__stdcall RZGetService000005A4_0074A470();  // 0x913C46
class cIGZMessageTarget2_0074A470
{
public:
	virtual bool QueryInterface(unsigned int id, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool DoMessage(cIGZMessage2Standard_0074A470 *message);
};
void PostMessageToTarget_0074A470(unsigned int type, cIGZMessageTarget2_0074A470 *target);   // 0x743400

class cISTETerrain_0074A470
{
public:
	virtual bool QueryInterface(unsigned int id, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	SLOT_0074A470(0c) SLOT4_0074A470(1) SLOT_0074A470(20) SLOT_0074A470(24) SLOT_0074A470(28)
	virtual bool LocationIsInBounds_0074A470(float x, float z);  // +0x2c
	SLOT_0074A470(30)
	virtual float GetAltitude_0074A470(float x, float z);        // +0x34
	virtual float GetAltitudeAtVertex_0074A470(int x, int z);    // +0x38
	SLOT_0074A470(3c) SLOT4_0074A470(4) SLOT4_0074A470(5) SLOT4_0074A470(6) SLOT_0074A470(70)
	virtual float GetSeaLevel_0074A470();                        // +0x74
	SLOT_0074A470(78) SLOT_0074A470(7c) SLOT4_0074A470(8) SLOT4_0074A470(9)
	virtual void DoPostCityInit_0074A470();                      // +0xa0
	SLOT_0074A470(a4) SLOT_0074A470(a8) SLOT_0074A470(ac) SLOT_0074A470(b0)
	virtual bool SetSeaLevel_0074A470(float altitude);           // +0xb4
	SLOT_0074A470(b8) SLOT_0074A470(bc) SLOT_0074A470(c0)
	virtual void vfn_0xc4_0074A470(const cCellRect_0074A470 &span, float altitude, int a, int b);
	SLOT_0074A470(c8)
	virtual void vfn_0xcc_0074A470(int x, int z, float altitude);
	SLOT4_0074A470(d) SLOT_0074A470(e0)
	virtual bool ApplyBrush_0074A470(int brushId, cTerrainBrush_0074A470 *brush);   // +0xe4
	SLOT_0074A470(e8) SLOT_0074A470(ec) SLOT4_0074A470(f) SLOT4_0074A470(10)
	virtual void RedisplayTerrain_0074A470(int a, int b, const cRZRect *area, int flags);   // +0x110
	SLOT_0074A470(114) SLOT_0074A470(118) SLOT_0074A470(11c) SLOT4_0074A470(12) SLOT4_0074A470(13) SLOT4_0074A470(14) SLOT4_0074A470(15) SLOT_0074A470(160)
	virtual void ReconcileEdgesWithNeighboringCities_0074A470(int a, int b, int c);   // +0x164
};
class cSTETerrain_0074A470 : public cISTETerrain_0074A470, public cIGZMessageTarget2_0074A470
{
public:
	virtual bool QueryInterface(unsigned int id, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual bool DoMessage(cIGZMessage2Standard_0074A470 *message);
	void DoErosion_0074A470(int mode, bool interactive);                     // 0x747B20
	void GetCityVertRect_0074A470(cRZRect *area);                            // 0x741660
	bool VertexIsInBounds_0074A470(int x, int z);                            // 0x7404E0
	void AssignSurfaceTexturesAndColors_0074A470(cRZRect *area);             // 0x7490B0
	void DoAnimationTick_0074A470(int tickCount);                            // 0x74A390
private:
	char pad_0x08[0xb4];
	int textureStamp;                                   // +0xbc
};
#pragma code_seg(".text$0074A470")
bool cSTETerrain_0074A470::DoMessage(cIGZMessage2Standard_0074A470 *message)
{
	cRZRect erodedArea;
	cCellRect_0074A470 span;
	unsigned int type = message->GetType();
	switch (type)
	{
	case 0x470bd214:
		DoErosion_0074A470(message->GetData1(), false);
		GetCityVertRect_0074A470(&erodedArea);
		RedisplayTerrain_0074A470(1, 1, &erodedArea, 1);
		return true;
	case 0x2a612643:
	{
		cIGZService000005A4_0074A470 *service = RZGetService000005A4_0074A470();
		if (service)
		{
			if (service->vfn_0xa8())
			{
				PostMessageToTarget_0074A470(0x2a612643, this);
				return true;
			}
			ReconcileEdgesWithNeighboringCities_0074A470(0, 1, 1);
			return true;
		}
		break;
	}
	case 0x26d31ec1:
		DoPostCityInit_0074A470();
		return true;
	default:
		if (type >= 0xc4a6af0)
		{
			cIGZCommandParameters_0074A470 *parameters = message->GetParameters();
			cIGZCommandResult_0074A470 *result = static_cast<cIGZCommandResult_0074A470 *>(message->GetVoid());
			switch (type)
			{
			case 0xc4a6af0:
			{
				float x = parameters->GetParameter(0)->GetValFloat32();
				float z = parameters->GetParameter(1)->GetValFloat32();
				if (LocationIsInBounds_0074A470(x, z))
				{
					float altitude = GetAltitude_0074A470(x, z);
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
				if (LocationIsInBounds_0074A470(x, z))
				{
					float altitude = parameters->GetParameter(2)->GetValFloat32();
					int vertex = static_cast<int>(x * 0.0625f);    // the binary converts x once and passes it as x and as z
					vfn_0xcc_0074A470(vertex, vertex, altitude);
					return true;
				}
				result->SetStatus(2);
				return true;
			}
			case 0xc4a6af2:
			{
				int x = parameters->GetParameter(0)->GetValSint32();
				int z = parameters->GetParameter(1)->GetValSint32();
				if (VertexIsInBounds_0074A470(x, z))
				{
					float altitude = GetAltitudeAtVertex_0074A470(x, z);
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
				if (VertexIsInBounds_0074A470(x1, z1) && VertexIsInBounds_0074A470(x2, z2))
				{
					float altitude = parameters->GetParameter(altitudeIndex)->GetValFloat32();
					span.x1 = x1;
					span.z1 = z1;
					span.x2 = x2;
					span.z2 = z2;
					vfn_0xc4_0074A470(span, altitude, 1, 2);
					return true;
				}
				result->SetStatus(2);
				return true;
			}
			case 0xc4a6af4:
			{
				float altitude = GetSeaLevel_0074A470();
				result->SetValue(0, cRZVariant(altitude));
				return true;
			}
			case 0xc4a6af5:
			{
				float altitude = parameters->GetParameter(0)->GetValFloat32();
				if (!SetSeaLevel_0074A470(altitude))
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
					cVec2_0074A470 from(parameters->GetParameter(1)->GetValFloat32(), z1);
					float z2 = parameters->GetParameter(4)->GetValFloat32();
					cVec2_0074A470 to(parameters->GetParameter(3)->GetValFloat32(), z2);
					if (LocationIsInBounds_0074A470(from.x, from.z) && LocationIsInBounds_0074A470(to.x, to.z))
					{
						int brushId = parameters->GetParameter(0)->GetValSint32();
						cTerrainBrush_0074A470 brush;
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
						brush.altitude = GetAltitude_0074A470(to.x, to.z);
						if (ApplyBrush_0074A470(brushId, &brush))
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
			GetCityVertRect_0074A470(&area);
			AssignSurfaceTexturesAndColors_0074A470(&area);
			return true;
		}
		break;
	}
	case 0x86ad10ee:
		DoAnimationTick_0074A470(message->GetTickCount());
		break;
	case 0x66956816:
	case 0x6716a4e6:
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
