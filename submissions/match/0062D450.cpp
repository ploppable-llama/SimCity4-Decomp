// cSC4NetworkTool: completes the intersections under the dragged cells. The first rule
// that fits a cell is shown with its preview effect and built if the player agrees.
#include <math.h>
#include <hash_map>
#include <vector>
#include "cRZAutoRefCount.h"
#include <string.h>
#include <string>
#define GZ_UNKNOWN_NOVTABLE   // codegen-only, as below
#include "gzcom.h"
// cRZString.h of the repository with the default constructor inline: it is expanded here.
// codegen-only: novtable, the binary stores only the cRZString vtable (plain form tested: a second store).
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

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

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

#pragma intrinsic(sin, cos, fabs)

// default fill value of an unset vector component
extern float gUnsetComponent_00B452AC;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B452AC), y(gUnsetComponent_00B452AC), z(gUnsetComponent_00B452AC) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
};

// codegen-only: __forceinline on three members below; with plain inline (tested, 0.512) cl leaves calls, the original
// expands them here.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	cS3DMatrix3 &operator=(const cS3DMatrix3 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; return *this; }
	cS3DVector3 GetColumn(int i) const { return cS3DVector3((&rows[0].x)[i], (&rows[1].x)[i], (&rows[2].x)[i]); }
	void SetColumn(int i, const cS3DVector3 &column) { (&rows[0].x)[i] = column.x; (&rows[1].x)[i] = column.y; (&rows[2].x)[i] = column.z; }
	inline void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = GetColumn(0);
		cS3DVector3 front = GetColumn(2);
		SetColumn(0, side * c - front * s);
		SetColumn(2, side * s + front * c);
	}
};

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;     // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	inline void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		changeCount++;
	}
	inline void SetRotation(const cS3DMatrix3 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= 4;
		changeCount++;
	}
};

class cISC4Effect
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int transition);                                // +0x0c
	virtual void Stop(int transition);                                 // +0x10
	virtual bool IsRunning();                                          // +0x14
	virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform &transform);         // +0x1c
	virtual void SetMarkerTransform(const cS3DTransform &transform);   // +0x20
};

class cISC4EffectsManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool GetEffect(const char *name, void **effect);           // +0x1c
};

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);                       // +0x34
};
class cSC4NetworkWorldCache
{
public:
	void Clear();                                                      // 0x00647B20
private:
	char pad_0x00[0x28];
};
struct tToolCell { int x, z; int field_0x08; };

class cSC4NetworkTool
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Init();                                               // +0x0c
	virtual void Shutdown();                                           // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual uint32_t GetCost();                                        // +0x50
	bool PlaceIntersection(int cellX, int cellZ, uint32_t ruleID, bool build);   // 0x0062CD50
	void CompleteIntersections();

private:
	int pad_0x04;
	std::vector<tToolCell> mToolCells;                                 // +0x08
	char pad_0x14[8];
	cSC4NetworkWorldCache mWorldCache;                                 // +0x1c
	cISTETerrain *mTerrain;                                            // +0x44
};

class cISC4NetworkManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cSC4NetworkTool *GetNetworkTool(int type, bool flag);      // +0x14
};
cISC4NetworkManager *GetNetworkManager();                              // 0x00602680

struct cIntRuleModel
{
	uint32_t id;
	uint8_t rotation;
	bool flipped;
	float x;
	float z;
};
class cIntRule
{
public:
	int CheckFit(int cellX, int cellZ, cSC4NetworkTool *tool);         // 0x00609A00, 0: the rule fits

	uint32_t id;
	std::vector<cIntRuleModel> models;     // +0x04
	char pad_0x10[0x78 - 0x10];
	uint32_t queryTextID;                  // +0x78
	uint32_t textID;                       // +0x7c
	cRZString effectName;                  // +0x80
	char pad_0x94[0xf4 - 0x94];
};
typedef std::hash_map<uint32_t, cIntRule> tIntRuleMap;
extern tIntRuleMap gIntRules_00B452B0;

class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual __int64 GetTotalFunds();                                   // +0x18
	virtual void vfn_0x1c();
	virtual void Spend(__int64 amount);                                // +0x20
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual cISC4BudgetSimulator *GetBudgetSimulator();                // +0xd0
};
class cISC4AudioManager                                                // class name from its use, not known
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void PlaySound(int unknown, uint32_t soundID, int, int, int);   // +0x2c
};
extern cISC4City *DAT_00b43cec;
extern cISC4AudioManager *DAT_00b43cb8;
extern cISC4EffectsManager *DAT_00b43d1c;

bool GetLocalizedText(cRZString *text, uint32_t group, uint32_t id, int flags);   // 0x00603040
bool AskPlayer(const cRZString &title, const cRZString &text, int, int);          // 0x0078DFF0

#pragma code_seg(".text$0062D450")
void cSC4NetworkTool::CompleteIntersections()
{
	std::vector<tToolCell>::iterator cell = mToolCells.begin(), end = mToolCells.end();
	mWorldCache.Clear();
	for (; cell != end; ++cell)
	{
		// Both are assigned after their declaration: the binary keeps the end iterator as a two-word object in memory
		// and reads the table through the iterator, a direct initialisation (tested) folds both to constants.
		tIntRuleMap::iterator it, last;
		it = gIntRules_00B452B0.begin();
		last = gIntRules_00B452B0.end();
		cRZAutoRefCount<cSC4NetworkTool> tool(GetNetworkManager()->GetNetworkTool(2, true));
		tool->Init();
		for (; it != last; ++it)
		{
			cIntRule &rule = (*it).second;
			if (rule.queryTextID == 0)
				continue;
			int cellX = cell->x;
			int cellZ = cell->z;
			if (rule.CheckFit(cellX, cellZ, tool) != 0)
				continue;
			if (tool->PlaceIntersection(cellX, cellZ, rule.id, false))
			{
				__int64 cost = tool->GetCost();
				cISC4BudgetSimulator *budget = DAT_00b43cec->GetBudgetSimulator();
				if (budget->GetTotalFunds() >= cost)
				{
					cRZAutoRefCount<cISC4Effect> effect;
					if (!rule.effectName.empty())
					{
						DAT_00b43d1c->GetEffect(rule.effectName.c_str(), effect.AsPPVoid());
						if (effect)
						{
							cS3DTransform transform;
							const cIntRuleModel &model = rule.models[0];
							cS3DVector3 position;
							position.x = ((float)cellX + 0.5f) * 16.0f + model.x;
							position.z = ((float)cellZ + 0.5f) * 16.0f + model.z;
							position.y = mTerrain->GetAltitude((float)cellX, (float)cellZ);
							transform.SetPosition(position);
							cS3DMatrix3 rotation;
							rotation.SetIdentity();
							rotation.RotateY(model.rotation * -1.5707964f);
							if (model.flipped)
								rotation.rows[0] = cS3DVector3(-rotation.rows[0].x, rotation.rows[0].y, -rotation.rows[0].z);
							transform.SetRotation(rotation);
							effect->SetTransform(transform);
							effect->Start(0);
						}
					}
					cRZString title;
					cRZString text;
					if (!GetLocalizedText(&text, 0x2a592fd1, rule.queryTextID, 0))
						text = "## Intersection query string missing ##";
					if (AskPlayer(title, text, 0, 0))
					{
						tool->PlaceIntersection(cellX, cellZ, rule.id, true);
						budget->Spend(cost);
						cRZAutoRefCount<cISC4AudioManager> audio(DAT_00b43cb8);
						if (audio)
							audio->PlaySound(1, 0xea5ec59f, 0, 0, 0);
					}
					if (effect)
						effect->Stop(0);
				}
			}
			break;
		}
		tool->Shutdown();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
