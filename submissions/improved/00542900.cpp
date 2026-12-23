// cSC4PathInfoFactory: reads the paths and stops of a network tile from its text resource.
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // inline: expanded in this function
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src);   // 0x00408480, called here
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	cRZString SplitToken(const char *delimiter);   // 0x0090E98C

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

#include <vector>
#include <math.h>

bool operator!=(const cRZString &a, const cRZString &b);   // 0x00454BB0
double RZStringToDouble(const char *text);                 // 0x00910991
int RZStringToInt(const char *text);                       // 0x0090FE93
extern const char *kPathFileHeader;                        // 0x00B09FE0
extern float kInvalidCoordinate;                           // 0x00B228C4

struct cS3DVector3
{
	float x, y, z;
};

class cISC4Preferences
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual char GetDriveSide();   // +0x64
};
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual cISC4Preferences *GetPreferences(int create);   // +0x98
};
cISC4App *RZGetApp();                                      // 0x00913D7A

class cIGZPersistDBSerialRecord
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual int GetSize();   // +0xd0
};
class cIGZPersistResource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual uint32_t GetType();   // +0x14
};
class cISC4PathInfo
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void SetFlag(bool on);   // +0x44
};

// One path of a tile: its points, its length and the edge it leads to.
struct cSC4Path
{
	std::vector<cS3DVector3> points;   // reserve 0x0053DC50, push_back 0x0050DA30
	float length;                      // +0x0c
	char direction;                    // +0x10
};

class cSC4PathInfo : public cISC4PathInfo, public cIGZPersistResource
{
public:
	cSC4Path *AddPath(uint32_t type, uint8_t from, uint8_t to, uint8_t id);                                        // 0x00542880
	void AddStop(const cS3DVector3 *position, uint32_t type, uint8_t from, uint8_t to, uint8_t id, bool flipped);   // 0x005428B0
	void Finish();                                                                                              // 0x005423D0
};

class cSC4PathInfoFactory
{
public:
	bool ReadString(cIGZPersistDBSerialRecord &record, cRZString *line, int *bytesLeft);      // 0x0053DEB0
	bool ReadUint(cIGZPersistDBSerialRecord &record, uint32_t *value, int *bytesLeft);        // 0x0053F8A0
	bool ReadVector3(cIGZPersistDBSerialRecord &record, cS3DVector3 *vector, int *bytesLeft); // 0x00540610
	bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
};

// Visible, as in the original translation unit, so cl knows that "value" does not escape.
#pragma code_seg(".text$0053F8A0")
bool cSC4PathInfoFactory::ReadUint(cIGZPersistDBSerialRecord &record, uint32_t *value, int *bytesLeft)
{
	cRZString line;
	*value = 0;
	bool read = ReadString(record, &line, bytesLeft);
	if (read)
		*value = RZStringToInt(line.ToChar());
	return read;
}
#pragma code_seg()

#pragma code_seg(".text$00542900")
bool cSC4PathInfoFactory::SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	if (resource.GetType() == 0x296678f7)
	{
		cSC4PathInfo &info = static_cast<cSC4PathInfo &>(resource);
		cRZString line;
		int bytesLeft = record.GetSize();
		uint32_t pathCount = 0;
		uint32_t stopCount = 0;
		uint32_t hasFlag = 0;
		cS3DVector3 point;
		point.x = kInvalidCoordinate;
		point.y = kInvalidCoordinate;
		point.z = kInvalidCoordinate;
		cS3DVector3 previous = point;
		bool rightHandDrive = true;
		cISC4Preferences *preferences = RZGetApp()->GetPreferences(0);
		if (preferences)
			rightHandDrive = preferences->GetDriveSide() == 1;
		if (!ReadString(record, &line, &bytesLeft) || line != cRZString(kPathFileHeader))
			return false;
		if (!ReadString(record, &line, &bytesLeft))
			return false;
		float version = (float)RZStringToDouble(line.ToChar());
		if (!ReadUint(record, &pathCount, &bytesLeft) || pathCount > 1000)
			return false;
		if (version >= 1.1f)
		{
			if (!ReadUint(record, &stopCount, &bytesLeft) || stopCount > 1000)
				return false;
		}
		if (!ReadUint(record, &hasFlag, &bytesLeft))
			return false;
		info.SetFlag(hasFlag != 0);
		for (uint32_t i = 0; i < pathCount; ++i)
		{
			uint32_t type;
			if (!ReadUint(record, &type, &bytesLeft) || type == 0 || type >= 8)
				return false;
			uint32_t id;
			if (!ReadUint(record, &id, &bytesLeft))
				return false;
			uint32_t from;
			if (!ReadUint(record, &from, &bytesLeft) || (from > 3 && from != 0xff))
				return false;
			uint32_t to;
			if (!ReadUint(record, &to, &bytesLeft) || (to > 3 && to != 0xff))
				return false;
			uint32_t direction = 0;
			if (version >= 1.2f)
			{
				if (!ReadUint(record, &direction, &bytesLeft))
					return false;
			}
			uint32_t count;
			if (!ReadUint(record, &count, &bytesLeft) || count == 0)
				return false;
			cSC4Path *path = info.AddPath(type, from, to, id);
			if (!path)
				return false;
			path->points.reserve(count);
			for (uint32_t j = 0; j < count; ++j)
			{
				if (!ReadVector3(record, &point, &bytesLeft))
					return false;
				if (j > 0)
				{
					float dx = point.x - previous.x;
					float dy = point.y - previous.y;
					float dz = point.z - previous.z;
					float distance = (float)sqrt(dz * dz + dy * dy + dx * dx);
					if (distance > 1e-05f)
					{
						path->points.push_back(point);
						path->length += distance;
					}
				}
				else
				{
					path->points.push_back(point);
				}
				path->direction = (char)direction;
				previous = point;
			}
		}
		for (uint32_t k = 0; k < stopCount; ++k)
		{
			uint32_t kind = 1;
			if (!ReadUint(record, &kind, &bytesLeft) || (kind != 1 && kind != 2))
				return false;
			uint32_t type;
			if (!ReadUint(record, &type, &bytesLeft) || type == 0 || type >= 8)
				return false;
			uint32_t id;
			if (!ReadUint(record, &id, &bytesLeft))
				return false;
			uint32_t from;
			if (!ReadUint(record, &from, &bytesLeft) || (from > 3 && from != 0xff))
				return false;
			uint32_t to;
			if (!ReadUint(record, &to, &bytesLeft) || (to > 3 && to != 0xff))
				return false;
			if (!ReadVector3(record, &point, &bytesLeft))
				return false;
			bool onLeft = kind != 2;   // kept: the original compares two bytes (cmp dl, al); the expression in place compares ints
			info.AddStop(&point, type, from, to, id, onLeft != rightHandDrive);
		}
		info.Finish();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00542900
// needs-merge-with: src/game/cSC4PathInfoFactory/GM399_0053F8A0_M.cpp
