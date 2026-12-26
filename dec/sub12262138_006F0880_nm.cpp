// cSC4PowerSimulator::Read: restores the power simulator from a savegame stream.
#include <list>
#include <vector>
#include "gzcom.h"

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef int int32_t;
typedef __int64 int64_t;

class cIGZIStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool GetSint8(char &value);         // +0x10
	virtual bool GetUint8(uint8_t &value);      // +0x14
	virtual bool GetSint16(short &value);       // +0x18
	virtual bool GetUint16(uint16_t &value);    // +0x1c
	virtual bool GetSint32(int32_t &value);     // +0x20
	virtual bool GetUint32(uint32_t &value);    // +0x24
	virtual bool GetSint64(int64_t &value);     // +0x28
	virtual bool GetUint64(unsigned __int64 &value);   // +0x2c
	virtual bool GetFloat32(float &value);      // +0x30
};
class cIGZOStream;
class cISC4DepartmentBudget;
class cISC4SimGrid;
class cISC4PowerPlant;
class cISC4PowerLineOccupant;

class cISC4PowerSimulator : public cIGZUnknown
{
public:
	virtual bool Init();
};
class cIGZMessage2;
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);   // +0x0c
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &stream);
	virtual bool Read(cIGZIStream &stream);   // +0x10
};

bool ReadGZSerializable(cIGZIStream &stream, uint32_t iid, void **object, int flags);   // 0x005D9730

// a map of rows; the game's resize takes the new row by reference. Its body is visible (from the asm at
// 0x004623F0, not byte-verified): the original does not destroy the empty row after the call.
class cConsumptionMap : public std::vector<std::vector<short> >
{
public:
	void resize(size_type count, const std::vector<short> &row)   // 0x004623F0
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), row);
	}
};

// the game's percentage type, as in the integrated 0x005FDAC0

struct PowerPlantEntry
{
	uint32_t id;
	cISC4PowerPlant *plant;
};

class cSC4PowerSimulator : public cISC4PowerSimulator, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool DoMessage(cIGZMessage2 *message);
	virtual bool Write(cIGZOStream &stream);
	virtual bool Read(cIGZIStream &stream);

private:
	bool isActive;                       // +0x0c
	bool isInitialized;                  // +0x0d
	char pad_0x0e[0x20 - 0x0e];
	cISC4DepartmentBudget *department;   // +0x20
	char pad_0x24[0x38 - 0x24];
	int32_t field_0x38, field_0x3c, field_0x40;
	char pad_0x44[0x50 - 0x44];
	int32_t field_0x50, field_0x54, field_0x58, field_0x5c, field_0x60;
	float field_0x64;           // whole percent in old savegames
	int32_t field_0x68, field_0x6c, field_0x70, field_0x74;
	int64_t field_0x78;
	cISC4SimGrid *powerGrid;             // +0x80
	cConsumptionMap consumption;         // +0x84
	int32_t monthlyByType[12][10];       // +0x90
	int32_t monthlyTotal[10];            // +0x270
	std::list<PowerPlantEntry> plants;   // +0x298
	std::vector<cISC4PowerLineOccupant *> powerLines;   // +0x29c
	char pad_0x2a8[0x2b8 - 0x2a8];
	uint32_t powerLineCount;             // +0x2b8
	uint32_t field_0x2bc;
	char pad_0x2c0[4];
	uint32_t *table_0x2c4, *table_0x2c8;
	uint32_t tableSize;                  // +0x2cc
	uint32_t *table_0x2d0, *table_0x2d4;
	uint8_t field_0x2d8;
	char pad_0x2d9[3];
	int32_t plantCount;                  // +0x2dc
	int32_t field_0x2e0[10];
	char pad_0x308[0x330 - 0x308];
	uint8_t field_0x330;
	char pad_0x331[3];
	int32_t field_0x334;
	uint8_t isDirty;                     // +0x338
	uint8_t field_0x339;
	char pad_0x33a[0x34c - 0x33a];
	int updateStep;                      // +0x34c
};

#pragma code_seg(".text$006F0880")
bool cSC4PowerSimulator::Read(cIGZIStream &stream)
{
	isInitialized = true;
	uint16_t version;
	stream.GetUint16(version);
	if (version > 6)
		return false;
	ReadGZSerializable(stream, 0x223e2b67, reinterpret_cast<void **>(&department), 0);
	stream.GetSint32(field_0x38);
	stream.GetSint32(field_0x3c);
	stream.GetSint32(field_0x40);
	if (version >= 6)
	{
		float value;
		stream.GetFloat32(value);
		field_0x64 = value;
	}
	else
	{
		int32_t percent;
		stream.GetSint32(percent);
		field_0x64 = percent * 0.01f;
	}
	stream.GetSint32(field_0x68);
	stream.GetSint32(field_0x6c);
	stream.GetSint32(field_0x70);
	stream.GetSint32(field_0x74);
	stream.GetSint64(field_0x78);
	stream.GetSint32(field_0x50);
	stream.GetSint32(field_0x54);
	stream.GetSint32(field_0x58);
	stream.GetSint32(field_0x5c);
	stream.GetSint32(field_0x60);
	ReadGZSerializable(stream, 0xc9bd939a, reinterpret_cast<void **>(&powerGrid), 0);
	uint32_t width, height;
	stream.GetUint32(width);
	stream.GetUint32(height);
	consumption.resize(width, std::vector<short>());
	for (uint32_t x = 0; x < width; x++)
	{
		consumption[x].resize(height, 0);
		for (uint32_t z = 0; z < height; z++)
			stream.GetSint16(consumption[x][z]);
	}
	for (int type = 0; type < 12; type++)
		for (int month = 0; month < 10; month++)
			stream.GetSint32(monthlyByType[type][month]);
	for (int month = 0; month < 10; month++)
		stream.GetSint32(monthlyTotal[month]);
	stream.GetSint32(plantCount);
	for (int i = 0; i < 10; i++)
		stream.GetSint32(field_0x2e0[i]);
	for (int plant = 0; plant < plantCount; plant++)
	{
		uint32_t id;
		stream.GetUint32(id);
		PowerPlantEntry entry;
		entry.id = id;
		entry.plant = 0;
		ReadGZSerializable(stream, 0x26bb767e, reinterpret_cast<void **>(&entry.plant), 0);
		plants.push_back(entry);
	}
	stream.GetUint32(powerLineCount);
	stream.GetUint32(field_0x2bc);
	powerLines.resize(powerLineCount, 0);
	for (uint32_t line = 0; line < powerLineCount; line++)
		ReadGZSerializable(stream, 0xa8c86142, reinterpret_cast<void **>(&powerLines[line]), 0);
	stream.GetUint32(tableSize);
	uint32_t i;
	table_0x2c4 = new uint32_t[tableSize];
	for (i = 0; i < tableSize; i++)
		stream.GetUint32(table_0x2c4[i]);
	table_0x2c8 = new uint32_t[tableSize];
	for (i = 0; i < tableSize; i++)
		stream.GetUint32(table_0x2c8[i]);
	table_0x2d4 = new uint32_t[tableSize];
	for (i = 0; i < tableSize; i++)
		stream.GetUint32(table_0x2d4[i]);
	table_0x2d0 = new uint32_t[tableSize];
	for (i = 0; i < tableSize; i++)
		stream.GetUint32(table_0x2d0[i]);
	stream.GetUint8(field_0x2d8);
	stream.GetUint8(field_0x330);
	stream.GetSint32(field_0x334);
	stream.GetUint8(isDirty);
	stream.GetUint8(field_0x339);
	field_0x330 = 0;
	uint32_t step;
	stream.GetUint32(step);
	updateStep = step;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006F0880
// cleaner: real class with two bases, real list, map and vector rows and named interfaces instead of placeholder structs and hand-written vectors
