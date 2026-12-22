#include <stddef.h>
#include <vector>
#include <map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// Command line; built by 0x914E14, destroyed by 0x419490.
class cRZCmdLine
{
public:
	cRZCmdLine(const char *text);   // 0x914E14
	~cRZCmdLine();                  // 0x419490
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual const cRZString &GetArgument(int index) const;   // +0x40
	int GetArgumentCount() const;   // 0x913E8A
	// The original calls GetArgument through the vtable of its local object, so through an inline wrapper.
	const cRZString &operator[](int index) const { return GetArgument(index); }
private:
	int field_0x04;
	std::vector<cRZString> arguments;   // +0x08
	cRZString field_0x14, field_0x28;
};
class cRZRandom
{
public:
	double RandomDoubleGaussian();   // 0x913777
	double RandomDoubleUniform();    // 0x91372E
};
uint32_t ParseUint32(const char *text);   // 0x90FE93

struct cISCPropertyHolder { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual bool HasProperty(uint32_t id); };                    // +0x0c
struct cISC4Occupant { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual cISCPropertyHolder *AsPropertyHolder(); };               // +0x18
struct cIGZVariant { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual int GetValueInt(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual float GetValueFloat(); };   // +0x60, +0x90
struct cIGZVariantList { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual cIGZVariant *GetAt(int index); };                      // +0x14
struct cIGZMessage2Standard
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetType();       // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual uint32_t GetData1();      // +0x24
	virtual void *GetVoid1();         // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetData2();      // +0x38
	virtual void *GetVoid2();         // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual uint32_t GetData3();      // +0x4c
};
struct cISC4Simulator { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual bool IsRunning(); };   // +0x14
struct cS3DVector3 { float x, y, z; };
struct sCellRect { int left, top, right, bottom; };
struct cFloraInfo;
extern std::vector<uint32_t> gFloraTypes;             // 0xB49044
extern std::map<int, cFloraInfo *> gFloraInfo;        // 0xB49050
extern std::map<int, int> gFloraFamilies;             // 0xB4905C, TODO(layout): element type not known here

struct cISC4FloraSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cFloraInfo *GetStaticFloraData(uint32_t type);                            // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual uint32_t GetBestFloraTypeForLocation(float x, float z, int *score);       // +0x40
	virtual bool AddNewFloraOccupant(uint32_t type, cS3DVector3 *position, bool a);   // +0x44
};
struct cIGZMessageTarget2
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool DoMessage(cIGZMessage2Standard *message);   // +0x0c
};
struct cSC4FloraSimulator : cISC4FloraSimulator, cIGZMessageTarget2
{
	char pad_0x08[0x18];           // TODO(layout): only the members used here are named
	cISC4Simulator *simulator;     // +0x20
	char pad_0x24[8];
	bool floraEnabled;             // +0x2c
	bool simulationEnabled;        // +0x2d
	bool propagationEnabled;       // +0x2e
	bool preserveFlora;            // +0x2f
	float cityWidth, cityDepth;    // +0x30
	int cellCountX, cellCountZ;    // +0x38
	uint32_t currentDate;          // +0x40
	char pad_0x44[0x44];
	cRZRandom random;              // +0x88
	void EnableFlora(bool enable);                                // 0x6B19E0
	bool DropSeed(uint32_t type, float x, float z);               // 0x6B0980
	void DoDailySimulation();                                     // 0x6B16D0
	void DoMonthlySimulation();                                   // 0x6B2CB0
	void TerrainChanged(sCellRect *cells);                        // 0x6B1AB0
	void OccupantRemoved(cISC4Occupant *occupant, uint32_t a);    // 0x6B1190
	void OccupantInserted(cISC4Occupant *occupant, uint32_t a);   // 0x6B04F0
	void LoadFloraData();                                         // 0x6B0760
	void LoadTuningParameters();                                  // 0x6B00F0
	virtual bool DoMessage(cIGZMessage2Standard *message);
};
#pragma code_seg(".text$006B2F70")
bool cSC4FloraSimulator::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
	case 0x26d31ec4:
		simulationEnabled = false;
		if (!propagationEnabled)
			break;
	case 0x26d31ec5:
		simulationEnabled = true;
		break;
	case 0x230e27ac:
		if (message->GetData1() == 0x95bdc9c)
		{
			cRZCmdLine command(static_cast<cIGZString *>(message->GetVoid2())->ToChar());
			if (command.GetArgumentCount() >= 2)
			{
				cRZString action(command[1]);
				action.MakeLower();
				if (action == "on")
				{
					if (floraEnabled != true)
						floraEnabled = true;
				}
				else if (action == "off")
					EnableFlora(false);
				else if (action == "preserve")
				{
					preserveFlora = true;
					if (command.GetArgumentCount() >= 3)
					{
						cRZString option(command[2]);
						option.MakeLower();
						if (option == "off")
							preserveFlora = false;
					}
				}
				else if (action == "propogation")
				{
					propagationEnabled = true;
					simulationEnabled = true;
					if (command.GetArgumentCount() >= 3)
					{
						cRZString option(command[2]);
						option.MakeLower();
						if (option == "off")
						{
							propagationEnabled = false;
							simulationEnabled = false;
						}
					}
				}
				else if (action == "blast")
				{
					uint32_t blastCount = ParseUint32(command[2].c_str());
					uint32_t seedCount = ParseUint32(command[3].c_str());
					uint32_t radius = ParseUint32(command[4].c_str());
					for (uint32_t i = 0; i < blastCount; ++i)
					{
						float centerX = random.RandomDoubleUniform() * cityWidth;
						float centerZ = random.RandomDoubleUniform() * cityDepth;
						for (uint32_t j = 0; j < seedCount; ++j)
						{
							float x = (float)(random.RandomDoubleGaussian() * radius + centerX);
							float z = (float)(random.RandomDoubleGaussian() * radius + centerZ);
							if (x >= 0.0 && z >= 0.0 && x < cityWidth && z <= cityDepth)
							{
								int score;
								DropSeed(GetBestFloraTypeForLocation(x, z, &score), x, z);
							}
						}
					}
				}
				return true;
			}
		}
	case 0xc53d10aa:
	{
		message->GetData1();
		uint32_t instance = message->GetData2();
		if (GetStaticFloraData(instance))
		{
			gFloraTypes.clear();
			gFloraInfo.clear();
			gFloraFamilies.clear();
			LoadFloraData();
		}
		if (instance == 0x1a2fdb6a)
			LoadTuningParameters();
		break;
	}
	case 0x66956814:
		DoDailySimulation();
		break;
	case 0x278e6003:
		if (simulator && simulator->IsRunning())
		{
			uint32_t cornerX = message->GetData1();
			uint32_t cornerZ = message->GetData2();
			sCellRect cells;
			cells.left = (int)(cornerX >> 16) - 1;
			cells.top = (int)(cornerZ >> 16) - 1;
			cells.right = (unsigned short)cornerX;
			cells.bottom = (unsigned short)cornerZ;
			if (cells.left < 0)
				cells.left = 0;
			if (cells.right >= cellCountX)
				cells.right = cellCountX - 1;
			if (cells.top < 0)
				cells.top = 0;
			if (cells.bottom >= cellCountZ)
				cells.bottom = cellCountZ - 1;
			TerrainChanged(&cells);
		}
		break;
	case 0x66956816:
		currentDate = message->GetData1();
		DoMonthlySimulation();
		break;
	case 0x99ef1143:
	{
		cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
		if (!occupant->AsPropertyHolder()->HasProperty(0x29244db))
			OccupantRemoved(occupant, message->GetData3());
		break;
	}
	case 0x99ef1142:
	{
		cISC4Occupant *occupant = static_cast<cISC4Occupant *>(message->GetVoid1());
		if (!occupant->AsPropertyHolder()->HasProperty(0x29244db))
			OccupantInserted(occupant, message->GetData3());
		break;
	}
	case 0xab99a64b:
	{
		cIGZVariantList *arguments = static_cast<cIGZVariantList *>(message->GetVoid1());
		uint32_t type = arguments->GetAt(0)->GetValueInt();
		cS3DVector3 position;
		position.x = arguments->GetAt(1)->GetValueFloat();
		position.y = arguments->GetAt(2)->GetValueFloat();
		position.z = -1.0f;
		AddNewFloraOccupant(type, &position, false);
		break;
	}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
