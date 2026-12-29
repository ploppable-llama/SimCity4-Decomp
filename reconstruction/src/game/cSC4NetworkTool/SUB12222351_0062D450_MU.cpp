// cSC4NetworkTool_0062D450: completes the intersections under the dragged cells. The first rule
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
extern float gUnsetComponent_00B452AC_0062D450;

struct cS3DVector3_0062D450
{
	float x, y, z;
	cS3DVector3_0062D450() : x(gUnsetComponent_00B452AC_0062D450), y(gUnsetComponent_00B452AC_0062D450), z(gUnsetComponent_00B452AC_0062D450) {}
	cS3DVector3_0062D450(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0062D450(const cS3DVector3_0062D450 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_0062D450 &operator=(const cS3DVector3_0062D450 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_0062D450 operator+(const cS3DVector3_0062D450 &other) const { return cS3DVector3_0062D450(x + other.x, y + other.y, z + other.z); }
	cS3DVector3_0062D450 operator-(const cS3DVector3_0062D450 &other) const { return cS3DVector3_0062D450(x - other.x, y - other.y, z - other.z); }
	cS3DVector3_0062D450 operator*(float factor) const { return cS3DVector3_0062D450(x * factor, y * factor, z * factor); }
};

// codegen-only: __forceinline on three members below; with plain inline (tested, 0.512) cl leaves calls, the original
// expands them here.
struct cS3DMatrix3_0062D450
{
	cS3DVector3_0062D450 rows[3];
	__forceinline cS3DMatrix3_0062D450() {}
	cS3DMatrix3_0062D450 &operator=(const cS3DMatrix3_0062D450 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; return *this; }
	cS3DVector3_0062D450 GetColumn_0062D450(int i) const { return cS3DVector3_0062D450((&rows[0].x)[i], (&rows[1].x)[i], (&rows[2].x)[i]); }
	void SetColumn_0062D450(int i, const cS3DVector3_0062D450 &column) { (&rows[0].x)[i] = column.x; (&rows[1].x)[i] = column.y; (&rows[2].x)[i] = column.z; }
	inline void SetIdentity()
	{
		SetColumn_0062D450(0, cS3DVector3_0062D450(1.0f, 0.0f, 0.0f));
		SetColumn_0062D450(1, cS3DVector3_0062D450(0.0f, 1.0f, 0.0f));
		SetColumn_0062D450(2, cS3DVector3_0062D450(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3_0062D450 side = GetColumn_0062D450(0);
		cS3DVector3_0062D450 front = GetColumn_0062D450(2);
		SetColumn_0062D450(0, side * c - front * s);
		SetColumn_0062D450(2, side * s + front * c);
	}
};

struct cS3DTransform_0062D450
{
	uint8_t changeCount;
	uint8_t changeFlags;     // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3_0062D450 rotation;    // +0x04
	cS3DVector3_0062D450 position;    // +0x28
	float scale;             // +0x34
	__forceinline cS3DTransform_0062D450()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_0062D450(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	inline void SetPosition(const cS3DVector3_0062D450 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		changeCount++;
	}
	inline void SetRotation(const cS3DMatrix3_0062D450 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= 4;
		changeCount++;
	}
};

class cISC4Effect_0062D450
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int transition);                                // +0x0c
	virtual void Stop(int transition);                                 // +0x10
	virtual bool IsRunning_0062D450();                                          // +0x14
	virtual void vfn_0x18_0062D450();
	virtual void SetTransform(const cS3DTransform_0062D450 &transform);         // +0x1c
	virtual void SetMarkerTransform_0062D450(const cS3DTransform_0062D450 &transform);   // +0x20
};

class cISC4EffectsManager_0062D450
{
public:
	virtual void vfn_0x00_0062D450(); virtual void vfn_0x04_0062D450(); virtual void vfn_0x08_0062D450(); virtual void vfn_0x0c_0062D450(); virtual void vfn_0x10_0062D450(); virtual void vfn_0x14_0062D450();
	virtual void vfn_0x18_0062D450();
	virtual bool CreateVisualEffect(const char *name, void **effect);           // +0x1c
};

class cISTETerrain_0062D450
{
public:
	virtual void vfn_0x00_0062D450(); virtual void vfn_0x04_0062D450(); virtual void vfn_0x08_0062D450(); virtual void vfn_0x0c_0062D450(); virtual void vfn_0x10_0062D450(); virtual void vfn_0x14_0062D450();
	virtual void vfn_0x18_0062D450(); virtual void vfn_0x1c_0062D450(); virtual void vfn_0x20_0062D450(); virtual void vfn_0x24_0062D450(); virtual void vfn_0x28_0062D450(); virtual void vfn_0x2c_0062D450();
	virtual void vfn_0x30_0062D450();
	virtual float GetAltitude(float x, float z);                       // +0x34
};
class cSC4NetworkWorldCache_0062D450
{
public:
	void Clear();                                                      // 0x00647B20
private:
	char pad_0x00[0x28];
};
struct tToolCell_0062D450 { int x, z; int field_0x08; };

class cSC4NetworkTool_0062D450
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Init();                                               // +0x0c
	virtual void Shutdown();                                           // +0x10
	virtual void vfn_0x14_0062D450(); virtual void vfn_0x18_0062D450(); virtual void vfn_0x1c_0062D450(); virtual void vfn_0x20_0062D450(); virtual void vfn_0x24_0062D450(); virtual void vfn_0x28_0062D450();
	virtual void vfn_0x2c_0062D450(); virtual void vfn_0x30_0062D450(); virtual void vfn_0x34_0062D450(); virtual void vfn_0x38_0062D450(); virtual void vfn_0x3c_0062D450(); virtual void vfn_0x40_0062D450();
	virtual void vfn_0x44_0062D450(); virtual void vfn_0x48_0062D450(); virtual void vfn_0x4c_0062D450();
	virtual uint32_t GetCostOfSolution();                                        // +0x50
	bool PlaceIntersection(int cellX, int cellZ, uint32_t ruleID, bool build);   // 0x0062CD50
	void QueryUserForPotentialIntersections();

private:
	int pad_0x04;
	std::vector<tToolCell_0062D450> mToolCells;                                 // +0x08
	char pad_0x14[8];
	cSC4NetworkWorldCache_0062D450 mWorldCache;                                 // +0x1c
	cISTETerrain_0062D450 *mTerrain;                                            // +0x44
};

class cISC4NetworkManager_0062D450
{
public:
	virtual void vfn_0x00_0062D450(); virtual void vfn_0x04_0062D450(); virtual void vfn_0x08_0062D450(); virtual void vfn_0x0c_0062D450(); virtual void vfn_0x10_0062D450();
	virtual cSC4NetworkTool_0062D450 *GetNetworkTool(int type, bool flag);      // +0x14
};
cISC4NetworkManager_0062D450 *GetNetworkManager_0062D450();                              // 0x00602680

struct cIntRuleModel_0062D450
{
	uint32_t id;
	uint8_t rotation;
	bool flipped;
	float x;
	float z;
};
class cIntRule_0062D450
{
public:
	int CheckFit(int cellX, int cellZ, cSC4NetworkTool_0062D450 *tool_0062D450);         // 0x00609A00, 0: the rule fits

	uint32_t id;
	std::vector<cIntRuleModel_0062D450> models;     // +0x04
	char pad_0x10[0x78 - 0x10];
	uint32_t queryTextID;                  // +0x78
	uint32_t textID;                       // +0x7c
	cRZString effectName;                  // +0x80
	char pad_0x94[0xf4 - 0x94];
};
typedef std::hash_map<uint32_t, cIntRule_0062D450> tIntRuleMap_0062D450;
extern tIntRuleMap_0062D450 gIntRules_00B452B0_0062D450;

class cISC4BudgetSimulator_0062D450
{
public:
	virtual void vfn_0x00_0062D450(); virtual void vfn_0x04_0062D450(); virtual void vfn_0x08_0062D450(); virtual void vfn_0x0c_0062D450(); virtual void vfn_0x10_0062D450(); virtual void vfn_0x14_0062D450();
	virtual __int64 GetTotalFunds();                                   // +0x18
	virtual void vfn_0x1c_0062D450();
	virtual void WithdrawFunds(__int64 amount);                                // +0x20
};
class cISC4City_0062D450
{
public:
	virtual void vfn_0x00_0062D450(); virtual void vfn_0x04_0062D450(); virtual void vfn_0x08_0062D450(); virtual void vfn_0x0c_0062D450(); virtual void vfn_0x10_0062D450(); virtual void vfn_0x14_0062D450();
	virtual void vfn_0x18_0062D450(); virtual void vfn_0x1c_0062D450(); virtual void vfn_0x20_0062D450(); virtual void vfn_0x24_0062D450(); virtual void vfn_0x28_0062D450(); virtual void vfn_0x2c_0062D450();
	virtual void vfn_0x30_0062D450(); virtual void vfn_0x34_0062D450(); virtual void vfn_0x38_0062D450(); virtual void vfn_0x3c_0062D450(); virtual void vfn_0x40_0062D450(); virtual void vfn_0x44_0062D450();
	virtual void vfn_0x48_0062D450(); virtual void vfn_0x4c_0062D450(); virtual void vfn_0x50_0062D450(); virtual void vfn_0x54_0062D450(); virtual void vfn_0x58_0062D450(); virtual void vfn_0x5c_0062D450();
	virtual void vfn_0x60_0062D450(); virtual void vfn_0x64_0062D450(); virtual void vfn_0x68_0062D450(); virtual void vfn_0x6c_0062D450(); virtual void vfn_0x70_0062D450(); virtual void vfn_0x74_0062D450();
	virtual void vfn_0x78_0062D450(); virtual void vfn_0x7c_0062D450(); virtual void vfn_0x80_0062D450(); virtual void vfn_0x84_0062D450(); virtual void vfn_0x88_0062D450(); virtual void vfn_0x8c_0062D450();
	virtual void vfn_0x90_0062D450(); virtual void vfn_0x94_0062D450(); virtual void vfn_0x98_0062D450(); virtual void vfn_0x9c_0062D450(); virtual void vfn_0xa0_0062D450(); virtual void vfn_0xa4_0062D450();
	virtual void vfn_0xa8_0062D450(); virtual void vfn_0xac_0062D450(); virtual void vfn_0xb0_0062D450(); virtual void vfn_0xb4_0062D450(); virtual void vfn_0xb8_0062D450(); virtual void vfn_0xbc_0062D450();
	virtual void vfn_0xc0_0062D450(); virtual void vfn_0xc4_0062D450(); virtual void vfn_0xc8_0062D450(); virtual void vfn_0xcc_0062D450();
	virtual cISC4BudgetSimulator_0062D450 *GetBudgetSimulator();                // +0xd0
};
class cISC4AudioManager_0062D450                                                // class name from its use, not known
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0062D450(); virtual void vfn_0x10_0062D450(); virtual void vfn_0x14_0062D450(); virtual void vfn_0x18_0062D450(); virtual void vfn_0x1c_0062D450(); virtual void vfn_0x20_0062D450();
	virtual void vfn_0x24_0062D450(); virtual void vfn_0x28_0062D450();
	virtual void PlaySound(int unknown, uint32_t soundID, int, int, int);   // +0x2c
};
extern cISC4City_0062D450 *DAT_00b43cec_0062D450;
extern cISC4AudioManager_0062D450 *DAT_00b43cb8_0062D450;
extern cISC4EffectsManager_0062D450 *DAT_00b43d1c_0062D450;

bool GetLocalizedText_0062D450(cRZString *text, uint32_t group, uint32_t id, int flags);   // 0x00603040
bool AskPlayer_0062D450(const cRZString &title, const cRZString &text, int, int);          // 0x0078DFF0

#pragma code_seg(".text$0062D450")
void cSC4NetworkTool_0062D450::QueryUserForPotentialIntersections()
{
	std::vector<tToolCell_0062D450>::iterator cell = mToolCells.begin(), end = mToolCells.end();
	mWorldCache.Clear();
	for (; cell != end; ++cell)
	{
		// Both are assigned after their declaration: the binary keeps the end iterator as a two-word object in memory
		// and reads the table through the iterator, a direct initialisation (tested) folds both to constants.
		tIntRuleMap_0062D450::iterator it, last;
		it = gIntRules_00B452B0_0062D450.begin();
		last = gIntRules_00B452B0_0062D450.end();
		cRZAutoRefCount<cSC4NetworkTool_0062D450> tool_0062D450(GetNetworkManager_0062D450()->GetNetworkTool(2, true));
		tool_0062D450->Init();
		for (; it != last; ++it)
		{
			cIntRule_0062D450 &rule = (*it).second;
			if (rule.queryTextID == 0)
				continue;
			int cellX = cell->x;
			int cellZ = cell->z;
			if (rule.CheckFit(cellX, cellZ, tool_0062D450) != 0)
				continue;
			if (tool_0062D450->PlaceIntersection(cellX, cellZ, rule.id, false))
			{
				__int64 cost = tool_0062D450->GetCostOfSolution();
				cISC4BudgetSimulator_0062D450 *budget = DAT_00b43cec_0062D450->GetBudgetSimulator();
				if (budget->GetTotalFunds() >= cost)
				{
					cRZAutoRefCount<cISC4Effect_0062D450> effect;
					if (!rule.effectName.empty())
					{
						DAT_00b43d1c_0062D450->CreateVisualEffect(rule.effectName.c_str(), effect.AsPPVoid());
						if (effect)
						{
							cS3DTransform_0062D450 transform;
							const cIntRuleModel_0062D450 &model = rule.models[0];
							cS3DVector3_0062D450 position;
							position.x = ((float)cellX + 0.5f) * 16.0f + model.x;
							position.z = ((float)cellZ + 0.5f) * 16.0f + model.z;
							position.y = mTerrain->GetAltitude((float)cellX, (float)cellZ);
							transform.SetPosition(position);
							cS3DMatrix3_0062D450 rotation;
							rotation.SetIdentity();
							rotation.RotateY(model.rotation * -1.5707964f);
							if (model.flipped)
								rotation.rows[0] = cS3DVector3_0062D450(-rotation.rows[0].x, rotation.rows[0].y, -rotation.rows[0].z);
							transform.SetRotation(rotation);
							effect->SetTransform(transform);
							effect->Start(0);
						}
					}
					cRZString title;
					cRZString text;
					if (!GetLocalizedText_0062D450(&text, 0x2a592fd1, rule.queryTextID, 0))
						text = "## Intersection query string missing ##";
					if (AskPlayer_0062D450(title, text, 0, 0))
					{
						tool_0062D450->PlaceIntersection(cellX, cellZ, rule.id, true);
						budget->WithdrawFunds(cost);
						cRZAutoRefCount<cISC4AudioManager_0062D450> audio_0062D450(DAT_00b43cb8_0062D450);
						if (audio_0062D450)
							audio_0062D450->PlaySound(1, 0xea5ec59f, 0, 0, 0);
					}
					if (effect)
						effect->Stop(0);
				}
			}
			break;
		}
		tool_0062D450->Shutdown();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
