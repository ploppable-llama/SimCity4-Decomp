#include <hash_map>
#include <string>
#include <vector>
#include "gzcom.h"
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3();                                    // 0x00409670
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cS3DMatrix3
{
	float m[3][3];
	void SetIdentity()
	{
		m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
		m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
		m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
	}
};
struct cS3DTransform
{
	uint8_t serial;                                   // +0x00, change counter
	bool valid;                                       // +0x01
	cS3DMatrix3 rotation;                             // +0x04
	struct { float x, y, z; } position;               // +0x28
	float scale;                                      // +0x34
	cS3DTransform() : serial(0)
	{
		rotation.SetIdentity();
		scale = 1.0f;
	}
	void SetPosition(float x, float y, float z)
	{
		position.x = x;
		position.y = y;
		position.z = z;
		valid = true;
		++serial;
	}
};
class cISC4VisualEffect : public cIGZUnknown
{
public:
	virtual void Start(int transition);               // +0x0c
	SLOT4(0x1)
	virtual void SetTransform(const cS3DTransform &transform);   // +0x20
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	T *object;
};
class cISC4EffectsManager
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect **effect);   // +0x1c
};
extern cISC4EffectsManager *g_b43d1c;
class cISC4App
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50)
	virtual bool vfn_0x54();
};
extern cISC4App *g_b43c94;
class cISC4EventScheduler                             // the name is a guess
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT(0xb0)
	virtual void Add(void (*callback)(void *), void *owner, int, int, int);   // +0xb4
};
extern cISC4EventScheduler *g_b43d0c;
struct cViewRenderer { void GetPickRay(int x, int y, cS3DVector3 &origin, cS3DVector3 &direction); };   // 0x007F9080
extern cViewRenderer *g_b43dd8;
void EffectsUpdateCallback(void *owner);              // 0x0058F140
class cIGZString : public cIGZUnknown { public: SLOT(0x0c) SLOT(0x10) virtual const char *ToChar() const; };   // +0x14
class cIGZMessage2 : public cIGZUnknown
{
public:
	SLOT(0x0c)
	virtual uint32_t GetType();                       // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual uint32_t GetData1();                      // +0x24
	virtual void *GetVoid1();                         // +0x28
	SLOT(0x2c) SLOT(0x30) SLOT(0x34)
	virtual uint32_t GetData2();                      // +0x38
	virtual void *GetVoid2();                         // +0x3c
};
class cRZCmdLine
{
public:
	cRZCmdLine(const char *text);                     // 0x00914E14
	~cRZCmdLine();                                    // 0x00419490
	bool EraseArgument(int index);                    // 0x00914C25
	char pad_0x00[0x3c];
};
class cSLString { public: virtual ~cSLString(); std::string text; };
class cEffectTimer { public: SLOT4(0x0) SLOT(0x10) virtual void Start(int milliseconds, void *owner); };   // +0x14
class cEffectSelector                                 // the name is a guess
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual bool IsActive();                          // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual void Pick(int flags, const cS3DVector3 *ray, int count);   // +0x2c
};
struct cSimDate { int day, year; };                   // two values of the date message, the names are guesses
struct cCellPoint { int x, z; };
class cEffectsBase0 { public: SLOT(0x00) };
class cEffectsBase4 { public: SLOT(0x00) };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2 *message) = 0; };
class cSC4EffectsManager : public cEffectsBase0, public cEffectsBase4, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);
	cS3DVector3 GetGroundPosition(const cCellPoint &point);   // 0x0058DE30
	bool PlayEffectCommand(cRZCmdLine &arguments);    // 0x00592A10
	bool StopEffectCommand(cRZCmdLine &arguments);    // 0x0058F160
	void DoRenderPropertiesChanged();                 // 0x00593E10
	void Update();                                    // 0x00593D00
	void UpdateDetail();                              // 0x00593B90
	void SetDay(int day);                             // 0x00593BE0
	void DoYearChanged();                             // 0x0058E4A0
	void StopAll();                                   // 0x0058DD30, the name is a guess
	void Tick(uint32_t time);                         // 0x0058E580
	void DoOccupantInserted(void *occupant);          // 0x00590380
	void DoOccupantRemoved(void *occupant);           // 0x0058E720

	char pad_0x00c[0x190 - 0x0c];
	std::vector<cSLString> effectNames;               // +0x190
	char pad_0x19c[0x1ad - 0x19c];
	bool field_0x1ad, field_0x1ae;
	char pad_0x1af[0xb94 - 0x1af];
	std::vector<cEffectSelector *> selectors;         // +0xb94
	char pad_0xba0[0xbac - 0xba0];
	std::vector<uint32_t> activeSelectors;            // +0xbac
	char pad_0xbb8[0xcd8 - 0xbb8];
	cEffectTimer timer;                               // +0xcd8
	char pad_0xcdc[0xd14 - 0xcdc];
	std::hash_map<uint32_t, uint32_t> messageEffects; // +0xd14
	char pad_0xd28[0xddc - 0xd28];
	bool field_0xddc;
	char pad_0xddd[0xde4 - 0xddd];
	cCellPoint messagePosition;                       // +0xde4
};
#pragma code_seg(".text$00594120")
bool cSC4EffectsManager::DoMessage(cIGZMessage2 *message)
{
	uint32_t type = message->GetType();
	if (!messageEffects.empty())
	{
		std::hash_map<uint32_t, uint32_t>::iterator it = messageEffects.find(type);
		if (it != messageEffects.end())
		{
			cRZAutoRefCount<cISC4VisualEffect> effect;
			if (g_b43d1c->CreateVisualEffect(effectNames[it->second].text.c_str(), &effect.object))
			{
				cS3DVector3 position = GetGroundPosition(messagePosition);
				cS3DTransform transform;
				transform.SetPosition(position.x, position.y + 4.0f, position.z);
				effect->SetTransform(transform);
				effect->Start(0);
			}
		}
	}
	switch (type)
	{
	case 0x26d31ec2:
		field_0x1ae = true;
		return true;
	case 0x26d31ec1:
		timer.Start(1000, this);
		g_b43d0c->Add(EffectsUpdateCallback, this, 0, 0, 0);
		return true;
	case 0x230e27ac:
		if (g_b43c94->vfn_0x54())
		{
			cRZCmdLine arguments(static_cast<cIGZString *>(message->GetVoid2())->ToChar());
			switch (message->GetData1())
			{
			case 0x4921ff8e:
				arguments.EraseArgument(0);
				return PlayEffectCommand(arguments);
			case 0x4921ff8f:
				field_0xddc = !field_0xddc;
				break;
			case 0x4921ff8d:
				arguments.EraseArgument(0);
				return StopEffectCommand(arguments);
			}
			return true;
		}
		break;
	case 0x2acd2cf3:
	{
		int x = message->GetData1();
		int y = message->GetData2();
		cS3DVector3 ray[2];
		g_b43dd8->GetPickRay(x, y, ray[0], ray[1]);
		for (uint32_t i = 0; i < activeSelectors.size(); ++i)
		{
			uint32_t index = activeSelectors[i];
			if (selectors[index]->IsActive())
				selectors[index]->Pick(14, ray, 2);
		}
		return true;
	}
	case 0x697d01ed:
		Update();
		return true;
	case 0x66956814:
		StopAll();
		return true;
	case 0x86ad10ee:
		Tick(message->GetData2());
		return true;
	case 0xa6b79602:
	case 0xa6b79620:
	{
		cSimDate *previous = static_cast<cSimDate *>(message->GetVoid1());
		cSimDate *current = static_cast<cSimDate *>(message->GetVoid2());
		if (type == 0xa6b79620 || previous->day != current->day)
			SetDay(current->day);
		if (previous->year != current->year)
			DoYearChanged();
		return true;
	}
	case 0x99ef1143:
		DoOccupantInserted(message->GetVoid1());
		return true;
	case 0x99ef1142:
		DoOccupantRemoved(message->GetVoid1());
		return true;
	case 0xc9f775bb:
		DoRenderPropertiesChanged();
		return true;
	case 0xab96b05f:
		field_0x1ad = true;
		UpdateDetail();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00594120
