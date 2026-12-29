#include <string>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
	cRZString(const char* s) : std::string(s), refCount(0) {}   // 0x00408480
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
protected:
	uint32_t refCount;
};
struct cS3DVector3_004A34E0
{
	float x, y, z;
	cS3DVector3_004A34E0() {}
	cS3DVector3_004A34E0(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3_004A34E0(const cS3DVector3_004A34E0 &src) : x(src.x), y(src.y), z(src.z) {}
};

// Assignment from another holder, as expanded at 0x004A3720: the source is read again after AddRef.
template <class T> class cRZAutoRefCount
{
public:
	T *p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &src)
	{
		if (src.p != p)
		{
			if (src.p) src.p->AddRef();
			if (p) p->Release();
			p = src.p;
		}
		return *this;
	}
};

class cIGZVariant
{
public:
	virtual void vfn_0x00_004A34E0();
	virtual void vfn_0x04_004A34E0();
	virtual void vfn_0x08_004A34E0();
	virtual void vfn_0x0c_004A34E0();
	virtual void vfn_0x10_004A34E0();
	virtual void vfn_0x14_004A34E0();
	virtual void vfn_0x18_004A34E0();
	virtual void vfn_0x1c_004A34E0();
	virtual void vfn_0x20_004A34E0();
	virtual void vfn_0x24_004A34E0();
	virtual void vfn_0x28_004A34E0();
	virtual void vfn_0x2c_004A34E0();
	virtual void vfn_0x30_004A34E0();
	virtual void vfn_0x34_004A34E0();
	virtual void vfn_0x38_004A34E0();
	virtual void vfn_0x3c_004A34E0();
	virtual void vfn_0x40_004A34E0();
	virtual void vfn_0x44_004A34E0();
	virtual void vfn_0x48_004A34E0();
	virtual void vfn_0x4c_004A34E0();
	virtual void vfn_0x50_004A34E0();
	virtual void vfn_0x54_004A34E0();
	virtual void vfn_0x58_004A34E0();
	virtual void vfn_0x5c_004A34E0();
	virtual void vfn_0x60_004A34E0();
	virtual void vfn_0x64_004A34E0();
	virtual void vfn_0x68_004A34E0();
	virtual void vfn_0x6c_004A34E0();
	virtual void vfn_0x70_004A34E0();
	virtual void vfn_0x74_004A34E0();
	virtual void vfn_0x78_004A34E0();
	virtual void vfn_0x7c_004A34E0();
	virtual void vfn_0x80_004A34E0();
	virtual void vfn_0x84_004A34E0();
	virtual void vfn_0x88_004A34E0();
	virtual void vfn_0x8c_004A34E0();
	virtual float GetFloat();   // 0x90
	virtual void vfn_0x94_004A34E0();
	virtual void vfn_0x98_004A34E0();
	virtual void vfn_0x9c_004A34E0();
	virtual void vfn_0xa0_004A34E0();
	virtual void vfn_0xa4_004A34E0();
	virtual void vfn_0xa8_004A34E0();
	virtual void vfn_0xac_004A34E0();
	virtual void vfn_0xb0_004A34E0();
	virtual void vfn_0xb4_004A34E0();
	virtual void vfn_0xb8_004A34E0();
	virtual void vfn_0xbc_004A34E0();
	virtual void vfn_0xc0_004A34E0();
	virtual void vfn_0xc4_004A34E0();
	virtual void vfn_0xc8_004A34E0();
	virtual void vfn_0xcc_004A34E0();
	virtual void vfn_0xd0_004A34E0();
	virtual void vfn_0xd4_004A34E0();
	virtual void vfn_0xd8_004A34E0();
	virtual void GetString(cRZString &value);   // 0xdc
};
class cIGZScriptArguments_004A34E0
{
public:
	virtual void vfn_0x00_004A34E0();
	virtual void vfn_0x04_004A34E0();
	virtual void vfn_0x08_004A34E0();
	virtual int GetCount();   // 0x0c
	virtual void vfn_0x10_004A34E0();
	virtual cIGZVariant *GetArgument(int index);   // 0x14
};
class cIGZScriptMessage_004A34E0
{
public:
	virtual void vfn_0x00_004A34E0();
	virtual void vfn_0x04_004A34E0();
	virtual void vfn_0x08_004A34E0();
	virtual void vfn_0x0c_004A34E0();
	virtual uint32_t GetType();   // 0x10
	virtual void vfn_0x14_004A34E0();
	virtual void vfn_0x18_004A34E0();
	virtual void vfn_0x1c_004A34E0();
	virtual void vfn_0x20_004A34E0();
	virtual void vfn_0x24_004A34E0();
	virtual cIGZScriptArguments_004A34E0 *GetArguments();   // 0x28
	virtual void vfn_0x2c_004A34E0();
	virtual void vfn_0x30_004A34E0();
	virtual void vfn_0x34_004A34E0();
	virtual void vfn_0x38_004A34E0();
	virtual cRZAutoRefCount<cIGZUnknown> &GetSource();   // 0x3c
};
class cISC4Terrain_004A34E0
{
public:
	virtual void vfn_0x00_004A34E0();
	virtual void vfn_0x04_004A34E0();
	virtual void vfn_0x08_004A34E0();
	virtual void vfn_0x0c_004A34E0();
	virtual void vfn_0x10_004A34E0();
	virtual void vfn_0x14_004A34E0();
	virtual void vfn_0x18_004A34E0();
	virtual void vfn_0x1c_004A34E0();
	virtual void vfn_0x20_004A34E0();
	virtual void vfn_0x24_004A34E0();
	virtual void vfn_0x28_004A34E0();
	virtual void vfn_0x2c_004A34E0();
	virtual void vfn_0x30_004A34E0();
	virtual float GetAltitude(float x, float z);   // 0x34
};
extern cISC4Terrain_004A34E0 *gTerrain_004A34E0;   // 0x00B43CF4
void *GZNewObject_004A34E0(unsigned int size);   // 0x005F7D80

class cISC4TextDecal_004A34E0
{
public:
	virtual void vfn_0x00_004A34E0();
	virtual uint32_t AddRef();   // 0x04
	virtual void vfn_0x08_004A34E0();
	virtual uint32_t GetID();   // 0x0c
	virtual void SetText(const cRZString &text);   // 0x10
	virtual void vfn_0x14_004A34E0();
	virtual void SetTextHeight(float opacity);   // 0x18
	virtual void vfn_0x1c_004A34E0();
	virtual void SetTextColor(cS3DVector3_004A34E0 color);   // 0x20
	virtual void vfn_0x24_004A34E0();
	virtual void SetAlpha(float alpha);   // 0x28
};
class cTextDecalBase1_004A34E0 { public: virtual void vfn_base1_0x00_004A34E0(); };
class cTextDecalBase2_004A34E0 { public: virtual void vfn_base2_0x00_004A34E0(); };
class cISC4Occupant_004A34E0
{
public:
	virtual void vfn_0x00_004A34E0();
	virtual void vfn_0x04_004A34E0();
	virtual void vfn_0x08_004A34E0();
	virtual void vfn_0x0c_004A34E0();
	virtual void vfn_0x10_004A34E0();
	virtual void vfn_0x14_004A34E0();
	virtual void vfn_0x18_004A34E0();
	virtual void vfn_0x1c_004A34E0();
	virtual void vfn_0x20_004A34E0();
	virtual bool SetPosition(const cS3DVector3_004A34E0 &position);   // 0x24
};
class cSC4TextDecalOccupant_004A34E0 : public cISC4TextDecal_004A34E0, public cTextDecalBase1_004A34E0, public cTextDecalBase2_004A34E0, public cISC4Occupant_004A34E0
{
public:
	cSC4TextDecalOccupant_004A34E0();   // 0x005F8300
	static void *operator new(unsigned int size) { return GZNewObject_004A34E0(size); }
private:
	char pad_0x10[0xac];
};

class cDecalScriptOwner_004A34E0
{
public:
	virtual void vfn_0x00_004A34E0();
	virtual void vfn_0x04_004A34E0();
	virtual void vfn_0x08_004A34E0();
	virtual void vfn_0x0c_004A34E0();
	virtual void vfn_0x10_004A34E0();
	virtual void vfn_0x14_004A34E0();
	virtual void vfn_0x18_004A34E0();
	virtual void vfn_0x1c_004A34E0();
	virtual void vfn_0x20_004A34E0();
	virtual void vfn_0x24_004A34E0();
	virtual void vfn_0x28_004A34E0();
	virtual void vfn_0x2c_004A34E0();
	virtual void vfn_0x30_004A34E0();
	virtual void vfn_0x34_004A34E0();
	virtual void vfn_0x38_004A34E0();
	virtual void vfn_0x3c_004A34E0();
	virtual void vfn_0x40_004A34E0();
	virtual void vfn_0x44_004A34E0();
	virtual void vfn_0x48_004A34E0();
	virtual void SetDecalID_004A34E0(uint32_t id);   // 0x4c
};
class cDecalMessageTarget_004A34E0 { public: virtual bool DoMessage(cIGZScriptMessage_004A34E0 *message); };
// The message target is the second base: this points at +4 and the primary object at this - 4.
class cDecalScriptHandler_004A34E0 : public cDecalScriptOwner_004A34E0, public cDecalMessageTarget_004A34E0
{
public:
	virtual bool DoMessage(cIGZScriptMessage_004A34E0 *message);
private:
	char pad_0x08[0x1c];
	cRZAutoRefCount<cIGZUnknown> mSource;   // 0x24
};

#pragma code_seg(".text$004A34E0")
bool cDecalScriptHandler_004A34E0::DoMessage(cIGZScriptMessage_004A34E0 *message)
{
	switch (message->GetType())
	{
	case 0xa6b79602:
		message->GetArguments();
		message->GetSource();
		break;

	case 0x0beaf1a2:
	{
		cIGZScriptArguments_004A34E0 *arguments = message->GetArguments();
		int count = arguments->GetCount();
		if (count > 2)
		{
			cRZString text;
			arguments->GetArgument(0)->GetString(text);
			float x = arguments->GetArgument(1)->GetFloat();
			float z = arguments->GetArgument(2)->GetFloat();
			float opacity;
			if (count > 3)
				opacity = arguments->GetArgument(3)->GetFloat();
			else
				opacity = 1.0f;
			float red = 1.0f;
			float green = 1.0f;
			float blue = 1.0f;
			float alpha = 1.0f;
			if (count > 7)
			{
				red = arguments->GetArgument(4)->GetFloat();
				green = arguments->GetArgument(5)->GetFloat();
				blue = arguments->GetArgument(6)->GetFloat();
				alpha = arguments->GetArgument(7)->GetFloat();
			}
			cSC4TextDecalOccupant_004A34E0 *decal = new cSC4TextDecalOccupant_004A34E0;
			decal->AddRef();
			SetDecalID_004A34E0(decal->GetID());
			decal->SetPosition(cS3DVector3_004A34E0(x, gTerrain_004A34E0->GetAltitude(x, z), z));
			decal->SetText(text);
			decal->SetTextColor(cS3DVector3_004A34E0(red, green, blue));
			decal->SetAlpha(alpha);
			decal->SetTextHeight(opacity);
		}
		break;
	}

	case 0x06cdb65b:
		message->GetArguments();
		mSource = message->GetSource();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
